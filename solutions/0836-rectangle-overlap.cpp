// class Solution {
// public:
//     bool isRectangleOverlap(vector<int>& rect1, vector<int>& rect2) {
//         int x1 = rect1[0], x2 = rect1[2];
//         int y1 = rect1[1], y2 = rect1[3];
        
//         bool x_overlap = false;
//         for(int i = x1; i < x2; i++){
//             if(i >= rect2[0] && i < rect2[2]){
//                 x_overlap = true;
//                 break;
//             }
//         }
        
//         bool y_overlap = false;
//         for(int i = y1; i < y2; i++){
//             if(i >= rect2[1] && i < rect2[3]){
//                 y_overlap = true;
//                 break;
//             }
//         }
//         return x_overlap && y_overlap;
//     }
// };

class Solution {
public:
    bool isRectangleOverlap(vector<int>& rect1, vector<int>& rect2) {
        bool x_overlap = max(rect1[0], rect2[0]) < min(rect1[2], rect2[2]);
        bool y_overlap = max(rect1[1], rect2[1]) < min(rect1[3], rect2[3]);
        return x_overlap && y_overlap;
    }
};