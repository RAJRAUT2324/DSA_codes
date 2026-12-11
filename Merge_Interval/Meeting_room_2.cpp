class Solution {
  public:
    int minMeetingRooms(vector<int> &start, vector<int> &end) {
       sort(start.begin(),start.end());
       sort(end.begin(),end.end());
       int i=0;
       int j=0;
       int ans=0;
       int room=0;
       while(i<start.size() && j<end.size())
       {
           if(start[i]<end[j])
           {
               room++;
               ans=max(ans,room);
               i++;
           }
           else
           {
               j++;
               room=room-1;
           }
       }
       return ans;
    }
};
