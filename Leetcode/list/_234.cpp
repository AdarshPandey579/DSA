#include<iostream>
#include<vector>
using namespace std;

struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
};

int main() {
    ListNode* head = new ListNode(1);
    ListNode* l2 = new ListNode(2);
    ListNode* l3 = new ListNode(2);
    ListNode* l4 = new ListNode(1);

    head->next=l2;
    l2->next=l3;
    l3->next=l4;
    l4->next=NULL;

    vector<int> arr;
    ListNode* node = head;
    while(node != NULL){
        arr.push_back(node->val);
        node = node->next;
    }
    int i = 0;
    int j = arr.size()-1;
    while(i<=j){
        if(arr[i] != arr[j]) {
            cout << false << endl;
            return 0;
        }
        i++;
        j--;
    }
    cout << true << endl;
    return 0;
}