package com.android.systemui.statusbar.vrstatusbar;

import android.R;
import android.content.Context;
import android.os.Handler;
import android.os.RemoteException;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.widget.Button;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;
import oculus.internal.ui.VrUiWrapper;

/* loaded from: classes.dex */
public abstract class VrLockscreen {
    protected static final String TAG = "VrLockscreen";
    protected AccountInUserHelper mAccountInUserHelper;
    protected Context mContext;
    protected Integer mFocusedUserId;
    protected Handler mHandler;
    private VrLockscreenLogger mLockscreenLogger;
    protected View mRootView;
    protected UserIconFetcher mUserIconFetcher;
    private UserSwitchHelper mUserSwitchHelper;
    protected List<OculusUser> mUsers;
    protected VrCommandCallback mVrCommandCallback;
    protected VrUiWrapper mVrLifecycle;

    public interface BackToCurrentUserListener {
        void goToLockscreen();
    }

    protected abstract void closeLockscreen();

    protected abstract void hideLockView();

    protected abstract View inflateRootView(ContextThemeWrapper contextThemeWrapper);

    protected abstract void showLockView();

    protected abstract void updateViewIncorrect(int i);

    public void onWindowFocusChanged(boolean z) {
        debugLog("onWindowFocusChanged() called: " + z);
        VrUiWrapper vrUiWrapper = this.mVrLifecycle;
        if (vrUiWrapper != null) {
            vrUiWrapper.onWindowFocusChanged(z);
        }
    }

    public void setLockscreenLogger(VrLockscreenLogger vrLockscreenLogger) {
        this.mLockscreenLogger = vrLockscreenLogger;
    }

    public void onStart(VrCommandCallback vrCommandCallback, Handler handler) {
        debugLog("onStart() called");
        this.mVrCommandCallback = vrCommandCallback;
        this.mHandler = handler;
    }

    public boolean hasMultipleUsers() {
        List<OculusUser> list = this.mUsers;
        return list != null && list.size() > 1;
    }

    public void setup(Window window, VrUiWrapper vrUiWrapper, Context context, UserIconFetcher userIconFetcher) {
        debugLog("setup() called");
        this.mVrLifecycle = vrUiWrapper;
        this.mContext = context;
        this.mUserIconFetcher = userIconFetcher;
        this.mAccountInUserHelper = new AccountInUserHelper(this);
        ContextThemeWrapper contextThemeWrapper = new ContextThemeWrapper(context, R.style.Theme.Material.SearchBar);
        this.mRootView = inflateRootView(contextThemeWrapper);
        ViewGroup viewGroup = (ViewGroup) View.inflate(contextThemeWrapper, R$layout.vr_lockscreen_window, null);
        ViewGroup viewGroup2 = (ViewGroup) viewGroup.findViewById(R$id.lockscreen_content);
        window.setBackgroundDrawableResource(R$drawable.lockscreen_window_background);
        viewGroup2.addView(this.mRootView);
        window.setContentView(viewGroup);
        if (OculusUserManager.isMultiUserEnabled()) {
            this.mRootView.setBackgroundResource(R$drawable.multi_user_panel_background);
        } else {
            this.mRootView.setBackgroundResource(R$drawable.lockscreen_background_panel);
        }
        this.mUserSwitchHelper = new UserSwitchHelper(this.mContext);
        this.mUserSwitchHelper.hide();
        this.mAccountInUserHelper.setup();
    }

    public void setupForUser(int i) {
        debugLog("setupForUser(" + i + ")");
        this.mFocusedUserId = Integer.valueOf(i);
        maybeUpdateFocusedUser();
    }

    public void populateUsers(List<OculusUser> list) {
        debugLog("populateUsers()");
        this.mUsers = list;
        this.mUserSwitchHelper.populateUsers(list);
        maybeUpdateFocusedUser();
    }

    private void maybeUpdateFocusedUser() {
        List<OculusUser> list = this.mUsers;
        if (list == null || this.mFocusedUserId == null) {
            return;
        }
        OculusUser oculusUser = null;
        for (OculusUser oculusUser2 : list) {
            if (oculusUser2.getUserId() == this.mFocusedUserId.intValue()) {
                oculusUser = oculusUser2;
            }
        }
        if (oculusUser != null) {
            updateFocusedUser(oculusUser);
        } else {
            removeUnclaimedUser();
        }
    }

    private void removeUnclaimedUser() {
        if (this.mUsers.isEmpty()) {
            Log.w(TAG, "User is unknown because failed to fetch users from OculusUserManager");
        } else {
            Log.w(TAG, "User is unknown likely because it is unclaimed. Removing it for security reasons.");
            new Thread(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrLockscreen.1
                @Override // java.lang.Runnable
                public void run() {
                    try {
                        OculusUserManager oculusUserManager = new OculusUserManager(VrLockscreen.this.mContext);
                        try {
                            oculusUserManager.removeUnclaimedUser();
                            oculusUserManager.close();
                        } finally {
                        }
                    } catch (RemoteException e) {
                        Log.e(VrLockscreen.TAG, "oum.removeUnclaimedUser() failed.", e);
                    }
                }
            }).start();
        }
    }

    public void onCredentialChecked(int i, int i2) {
        if (i == 0) {
            closeLockscreen();
        } else {
            updateViewIncorrect(i2);
        }
    }

    public void hideLockscreen() {
        debugLog("hideLockscreen() called");
        VrUiWrapper vrUiWrapper = this.mVrLifecycle;
        if (vrUiWrapper != null) {
            vrUiWrapper.onPause();
        }
    }

    public void showTooManyDevicesScreen() {
        debugLog("showTooManyDevicesScreen() called");
        if (this.mVrLifecycle != null) {
            updateActiveView(2);
        }
    }

    public void showUserSwitcher() {
        debugLog("showUserSwitcher() called");
        if (this.mVrLifecycle != null) {
            updateActiveView(1);
        }
    }

    public void showLockscreen() {
        debugLog("showLockscreen() called");
        if (this.mVrLifecycle != null) {
            updateActiveView(0);
        }
    }

    private void updateActiveView(int i) {
        hideLockView();
        this.mUserSwitchHelper.hide();
        this.mAccountInUserHelper.hide();
        if (i == 0) {
            showLockView();
        } else if (i == 1) {
            this.mUserSwitchHelper.show();
        } else if (i != 2) {
            return;
        } else {
            this.mAccountInUserHelper.show();
        }
        this.mVrLifecycle.onResume();
    }

    protected void debugLog(String str) {
        Log.d(getClass().getSimpleName(), str);
    }

    protected <T extends View> T findView(int i) {
        return (T) this.mRootView.findViewById(i);
    }

    protected void updateFocusedUser(OculusUser oculusUser) {
        debugLog("updateFocusedUser(" + oculusUser.getUserId() + ")");
    }

    class UserSwitchHelper implements View.OnClickListener, BackToCurrentUserListener {
        private final String TAG = UserSwitchHelper.class.getSimpleName();
        protected Button mUserSwitchButton;
        protected UserSwitchPanel mUserSwitchPanel;

        public UserSwitchHelper(Context context) {
            Log.d(this.TAG, "UserSwitchHelper()");
            this.mUserSwitchPanel = (UserSwitchPanel) VrLockscreen.this.findView(R$id.user_switch_panel);
            if (this.mUserSwitchPanel == null) {
                Log.d(this.TAG, "Lockscreen is missing multi-user support.");
                return;
            }
            this.mUserSwitchButton = (Button) VrLockscreen.this.findView(R$id.switch_user_btn);
            this.mUserSwitchButton.setOnClickListener(this);
            this.mUserSwitchButton.setVisibility(8);
            Button button = (Button) VrLockscreen.this.findView(R$id.user_switch_back_btn);
            button.setVisibility(0);
            button.setOnClickListener(this);
        }

        public void populateUsers(List<OculusUser> list) {
            Log.d(this.TAG, "populateUsers()");
            this.mUserSwitchButton.setVisibility(list.size() > 1 ? 0 : 8);
            UserSwitchPanel userSwitchPanel = this.mUserSwitchPanel;
            if (userSwitchPanel != null) {
                userSwitchPanel.setLockscreenLogger(VrLockscreen.this.mLockscreenLogger);
                this.mUserSwitchPanel.populateUsers(this, list, VrLockscreen.this.mUserIconFetcher);
            }
        }

        public void hide() {
            Log.d(this.TAG, "hide()");
            UserSwitchPanel userSwitchPanel = this.mUserSwitchPanel;
            if (userSwitchPanel == null) {
                return;
            }
            userSwitchPanel.setVisibility(8);
        }

        public void show() {
            Log.d(this.TAG, "show()");
            UserSwitchPanel userSwitchPanel = this.mUserSwitchPanel;
            if (userSwitchPanel == null) {
                return;
            }
            userSwitchPanel.setVisibility(0);
            if (VrLockscreen.this.mLockscreenLogger != null) {
                VrLockscreen.this.mLockscreenLogger.logUserSwitcherScreenVisibility();
            }
        }

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            Log.d(this.TAG, "onClick()");
            int id = view.getId();
            if (id == R$id.user_switch_back_btn) {
                goToLockscreen();
            } else if (id == R$id.switch_user_btn) {
                if (VrLockscreen.this.mLockscreenLogger != null) {
                    VrLockscreen.this.mLockscreenLogger.logUserSwitcherButtonClick();
                }
                VrLockscreen.this.hideLockView();
                show();
            }
        }

        @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreen.BackToCurrentUserListener
        public void goToLockscreen() {
            Log.d(this.TAG, "goToLockscreen()");
            hide();
            VrLockscreen.this.showLockView();
        }
    }

    static class AccountInUserHelper implements View.OnClickListener {
        private ViewGroup mAccountInUsePanel;
        private ViewGroup mAccountInUsePanelMU;
        private Button mContinueButton;
        private Button mContinueButtonMultiUser;
        private VrLockscreen mLockscreen;
        private Button mSwitchUserButton;

        public AccountInUserHelper(VrLockscreen vrLockscreen) {
            this.mLockscreen = vrLockscreen;
        }

        public void setup() {
            this.mAccountInUsePanelMU = (ViewGroup) this.mLockscreen.findView(R$id.account_in_use_mu);
            if (this.mAccountInUsePanelMU == null) {
                this.mLockscreen.debugLog("Cannot find account_in_use_mu layout");
                return;
            }
            this.mContinueButtonMultiUser = (Button) this.mLockscreen.findView(R$id.account_in_use_mu_continue_btn);
            this.mContinueButtonMultiUser.setVisibility(0);
            this.mContinueButtonMultiUser.setOnClickListener(this);
            this.mSwitchUserButton = (Button) this.mLockscreen.findView(R$id.account_in_use_switch_users_btn);
            this.mSwitchUserButton.setVisibility(0);
            this.mSwitchUserButton.setOnClickListener(this);
            this.mAccountInUsePanel = (ViewGroup) this.mLockscreen.findView(R$id.account_in_use);
            if (this.mAccountInUsePanel == null) {
                this.mLockscreen.debugLog("Cannot find account_in_use layout");
                return;
            }
            this.mContinueButton = (Button) this.mLockscreen.findView(R$id.account_in_use_continue_btn);
            this.mContinueButton.setVisibility(0);
            this.mContinueButton.setOnClickListener(this);
            hide();
        }

        @Override // android.view.View.OnClickListener
        public void onClick(View view) {
            int id = view.getId();
            hide();
            if (id == R$id.account_in_use_continue_btn || id == R$id.account_in_use_mu_continue_btn) {
                VrLockscreen vrLockscreen = this.mLockscreen;
                if (vrLockscreen instanceof VrEmptyLockscreen) {
                    ((VrEmptyLockscreen) vrLockscreen).onClickUnlock(view);
                    return;
                } else {
                    vrLockscreen.showLockView();
                    return;
                }
            }
            if (id == R$id.account_in_use_switch_users_btn) {
                this.mLockscreen.showUserSwitcher();
            }
        }

        public void hide() {
            ViewGroup viewGroup = this.mAccountInUsePanel;
            if (viewGroup != null) {
                viewGroup.setVisibility(8);
            }
            if (this.mAccountInUsePanel != null) {
                this.mAccountInUsePanelMU.setVisibility(8);
            }
        }

        public void show() {
            ViewGroup viewGroup;
            if (this.mLockscreen.hasMultipleUsers() && (viewGroup = this.mAccountInUsePanelMU) != null) {
                viewGroup.setVisibility(0);
                return;
            }
            ViewGroup viewGroup2 = this.mAccountInUsePanel;
            if (viewGroup2 != null) {
                viewGroup2.setVisibility(0);
            }
        }
    }
}
