
class Solution {
public:
    vector<vector<int>> intervalIntersection(vector<vector<int>>& firstList, vector<vector<int>>& secondList) {
        vector<vector<int>>arr;
        int i=0;
        int j=0;

        while(i<firstList.size() && j<secondList.size())
        {
            int s1=firstList[i][0];
            int e1=firstList[i][1];
            int s2=secondList[j][0];
            int e2=secondList[j][1];

            //part one
            if(s1<=s2)
            {
                if(e1>=s2)
                {
                    arr.push_back({max(s1,s2),min(e1,e2)});
                }
            }
            else //part two
            {
                if(e2>=s1)
                {
                    arr.push_back({max(s1,s2),min(e1,e2)});
                }
            }
           //part three
            if(e1<e2)
            {
                i++;
            }
            else
            {
                j++;
            }
        }

        return arr;
    }
};
