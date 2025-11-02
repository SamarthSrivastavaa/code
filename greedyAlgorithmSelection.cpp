#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Activity {
    int start, finish;
};

bool compare(Activity a, Activity b) {
    return a.finish < b.finish;
}

void activitySelection(vector<Activity>& activities) {
    sort(activities.begin(), activities.end(), compare);
    int n = activities.size();
    int i = 0;
    cout << "Selected activities: " << i << " ";
    for (int j = 1; j < n; j++) {
        if (activities[j].start >= activities[i].finish) {
            cout << j << " ";
            i = j;
        }
    }
    cout << endl;
}

int main() {
    vector<Activity> activities = {
        {5, 9}, {1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}
    };
    activitySelection(activities);
    return 0;
}
