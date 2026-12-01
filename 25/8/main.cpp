#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <numeric>
#define sqr(x) (x)*(x)
using namespace std;

struct point {
   long long x, y, z;
   point(int x, int y, int z): x(x), y(y), z(z) {}
};

int find(vector<int>& v, int n) {
   if(v[n] == n) return n;
   else return v[n] = find(v, v[n]);
}

int main() {
   vector<point> ps;
   fstream f("in.txt");
   int a;
   while(f >> a) {
      f.ignore(1);
      ps.push_back(point(0,0,0));
      ps.back().x = a;
      f >> a; f.ignore(1);
      ps.back().y = a;
      f >> a; f.ignore(1);
      ps.back().z = a;
   }
   vector<pair<long long, pair<int, int>>> cs;
   for(int i = 0; i < ps.size(); ++i) {
      for(int j = i+1; j < ps.size(); ++j) {
         cs.push_back({
            sqr(ps[i].x-ps[j].x)+
            sqr(ps[i].y-ps[j].y)+
            sqr(ps[i].z-ps[j].z),
            {i, j}
         });
      }
   }
   sort(cs.begin(), cs.end());
   // cout << cs[0].first << "\n";
   int m = 1000;
   // int m = 20;
   vector<int> head(ps.size());
   iota(head.begin(), head.end(), 0);
   for(int i = 0; m > 1; ++i) {
      int a = cs[i].second.first, b = cs[i].second.second;
      int ha = find(head, a);
      int hb = find(head, b);
      if(ha != hb) {
         // cout << a << "+" << b << "\n";
         --m;
         // cout << ha << "/" << hb << "\n";
         head[ha] = min(ha, hb);
         head[hb] = min(ha, hb);
      }
      if(m == 1) cout << ps[a].x * ps[b].x;
   }
   // for(int i = 0; i < ps.size(); ++i) {
   //    int j = i;
   //    while(j != head[j]) {
   //       j = head[j];
   //    }
   //    head[i] = j;
   // }
   // vector<int> count(ps.size(), 0);
   // for(int h : head) {
   //    count[find(head, h)]++;
   // }
   // sort(count.begin(), count.end());
   // reverse(count.begin(), count.end());
   // cout << count[0] << " " << count[1] << " " << count[2] << "\n";
   // cout << count[0]*count[1]*count[2];
   // cout << "\n";
}