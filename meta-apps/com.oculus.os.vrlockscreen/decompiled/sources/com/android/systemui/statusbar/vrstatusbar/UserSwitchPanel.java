package com.android.systemui.statusbar.vrstatusbar;

import android.app.ActivityManager;
import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import com.android.systemui.statusbar.vrstatusbar.VrLockscreen;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;

/* loaded from: classes.dex */
public final class UserSwitchPanel extends LinearLayout implements View.OnClickListener {
    private static final String TAG = "UserSwitchPanel";
    private ListView list;
    private ActivityManager mActivityManager;
    private UserListAdapter mAdapter;
    private VrLockscreen.BackToCurrentUserListener mBackToCurrentUserListener;
    private boolean mClickEnabled;
    private int mCurrentUnlockUser;
    private LayoutInflater mInflater;
    private VrLockscreenLogger mLockscreenLogger;

    public UserSwitchPanel(Context context) {
        this(context, null);
    }

    public UserSwitchPanel(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mActivityManager = (ActivityManager) getContext().getSystemService(ActivityManager.class);
        this.mInflater = (LayoutInflater) getContext().getSystemService("layout_inflater");
        this.mInflater.inflate(R$layout.user_switch_panel, (ViewGroup) this, true);
    }

    public void setLockscreenLogger(VrLockscreenLogger vrLockscreenLogger) {
        this.mLockscreenLogger = vrLockscreenLogger;
    }

    @Override // android.view.View
    protected void onFinishInflate() {
        this.list = (ListView) findViewById(R$id.user_list);
    }

    public void populateUsers(VrLockscreen.BackToCurrentUserListener backToCurrentUserListener, List<OculusUser> list, UserIconFetcher userIconFetcher) {
        Log.d(TAG, "populateUsers()");
        this.mCurrentUnlockUser = ActivityManager.getCurrentUser();
        this.mAdapter = new UserListAdapter(list, this.mCurrentUnlockUser, userIconFetcher, this.mInflater, this);
        this.list.setAdapter((ListAdapter) this.mAdapter);
        this.mBackToCurrentUserListener = backToCurrentUserListener;
        this.mClickEnabled = true;
    }

    private void switchToUser(int i) {
        Log.d(TAG, "switchToUser(" + i + ")");
        this.mActivityManager.switchUser(i);
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        Log.d(TAG, "onClick()");
        if ((view instanceof UserListItem) && this.mClickEnabled) {
            UserListItem userListItem = (UserListItem) view;
            if (this.mCurrentUnlockUser != userListItem.getUser().getUserId()) {
                VrLockscreenLogger vrLockscreenLogger = this.mLockscreenLogger;
                if (vrLockscreenLogger != null) {
                    vrLockscreenLogger.logUserSwitcherUserSelected();
                }
                this.mClickEnabled = false;
                switchToUser(userListItem.getUser().getUserId());
                return;
            }
            this.mBackToCurrentUserListener.goToLockscreen();
        }
    }
}
