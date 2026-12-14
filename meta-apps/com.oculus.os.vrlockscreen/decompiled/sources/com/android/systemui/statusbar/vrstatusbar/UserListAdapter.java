package com.android.systemui.statusbar.vrstatusbar;

import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;

/* loaded from: classes.dex */
class UserListAdapter extends BaseAdapter {
    private int mCurrentUnlockUser;
    private final UserIconFetcher mIconFetcher;
    private LayoutInflater mInflater;
    private View.OnClickListener mItemClickListener;
    private final List<OculusUser> mUsers;

    @Override // android.widget.Adapter
    public long getItemId(int i) {
        return i;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public int getItemViewType(int i) {
        return 0;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public int getViewTypeCount() {
        return 1;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public boolean hasStableIds() {
        return true;
    }

    UserListAdapter(List<OculusUser> list, int i, UserIconFetcher userIconFetcher, LayoutInflater layoutInflater, View.OnClickListener onClickListener) {
        this.mUsers = list;
        this.mInflater = layoutInflater;
        this.mItemClickListener = onClickListener;
        this.mCurrentUnlockUser = i;
        this.mIconFetcher = userIconFetcher;
    }

    @Override // android.widget.Adapter
    public int getCount() {
        return this.mUsers.size();
    }

    @Override // android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null || !(view instanceof UserListItem)) {
            view = this.mInflater.inflate(R$layout.user_switch_list_item, viewGroup, false);
            view.setOnClickListener(this.mItemClickListener);
        }
        UserListItem userListItem = (UserListItem) view;
        userListItem.populate(this.mUsers.get(i), this.mCurrentUnlockUser, this.mIconFetcher);
        return userListItem;
    }

    @Override // android.widget.Adapter
    public Object getItem(int i) {
        return this.mUsers.get(i);
    }
}
