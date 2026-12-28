class Solution {

public:

int minLights(vector<int>& lights) {

int num = 0;
int n = lights.size();
vector<bool> lit(n, false);

for(int i=0; i<n; i++){
if(lights[i] != 0){
int v = lights[i];
int start = max(0, i-v);
int end = min(n-1, i+v);
for(int j=start; j<end+1; j++){
lit[j] = true;
}
}
}

int count = 0;

for(int i=0; i<n; i++){
if(!lit[i]) count++;
if(lit[i]){
if(count % 3 == 0) num += count/3;
else num += count/3 + 1;
count = 0;
}
}

if (count > 0) {
if (count % 3 == 0) num += count / 3;
else num += count / 3 + 1;
}

return num;

}

};