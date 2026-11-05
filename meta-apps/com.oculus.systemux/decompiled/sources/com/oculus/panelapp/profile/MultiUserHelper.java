package com.oculus.panelapp.profile;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.RemoteException;
import android.util.Log;
import android.view.View;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.switchoff.DefaultSwitchOffs;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.utils.MultiUserManagerHelper;
import com.oculus.os.LockscreenManager;
import com.oculus.systemdialog.DialogDefinitionBase;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.userserver.api.OculusUserManager;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MultiUserHelper {
    public static final String SETTINGS_ACCOUNTS_URI = "/accounts";
    private static final String TAG = LoggingUtil.tag(MultiUserHelper.class);
    private final LockscreenStateChangeReceiver lockscreenStateChangeReceiver = new LockscreenStateChangeReceiver();
    private final Context mContext;
    private View mLockButton;
    private boolean mMultiUserEnabled;
    private final ProfilePanelApp mPanelApp;
    private boolean mShowUserSwitcher;

    public MultiUserHelper(Context context, ProfilePanelApp profilePanelApp) {
        this.mContext = context;
        this.mPanelApp = profilePanelApp;
        this.lockscreenStateChangeReceiver.register(context);
    }

    public void close() {
        this.lockscreenStateChangeReceiver.unregister(this.mContext);
    }

    @Initializer
    public void initSwitchUserButton(View view) {
        initButton(view, true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void initButton(View view, boolean z) {
        this.mLockButton = view;
        this.mShowUserSwitcher = z;
        this.mMultiUserEnabled = MultiUserManagerHelper.isMultiUserEnabled(this.mContext);
        view.setVisibility(8);
        if (OculusUserManager.isMultiUserEnabled(this.mContext)) {
            checkAndMaybeEnableLockScreenButton();
        }
    }

    private void checkAndMaybeEnableLockScreenButton() {
        boolean zCanShowLockscreen;
        LockscreenManager lockscreenManager = new LockscreenManager(this.mContext);
        try {
            if (this.mShowUserSwitcher) {
                zCanShowLockscreen = this.mMultiUserEnabled || lockscreenManager.canShowUserSwitcher();
            } else {
                zCanShowLockscreen = lockscreenManager.canShowLockscreen();
            }
            if (zCanShowLockscreen) {
                this.mLockButton.setVisibility(0);
                this.mLockButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.profile.-$$Lambda$MultiUserHelper$bj617JU4w6vj8qswFeWSnwI-_rg
                    @Override // android.view.View.OnClickListener
                    public final void onClick(View view) {
                        this.f$0.lambda$checkAndMaybeEnableLockScreenButton$0$MultiUserHelper(view);
                    }
                });
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Error invoking LockscreenManager", e);
        }
    }

    public /* synthetic */ void lambda$checkAndMaybeEnableLockScreenButton$0$MultiUserHelper(View view) {
        onLockButtonClicked();
    }

    private void onLockButtonClicked() {
        LockscreenManager lockscreenManager = new LockscreenManager(this.mContext);
        try {
            if (this.mShowUserSwitcher) {
                if (this.mMultiUserEnabled && !lockscreenManager.canShowUserSwitcher()) {
                    DialogDefinitionBase switchAccountDialog = ProfileDialogs.getSwitchAccountDialog(this.mContext.getResources());
                    switchAccountDialog.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.profile.-$$Lambda$MultiUserHelper$WpU5GtEN1941Df0kI-1Kf8XiJe4
                        @Override // com.oculus.systemdialog.DialogResultHandler
                        public final boolean handleDialogResult(DialogResult dialogResult) {
                            return this.f$0.lambda$onLockButtonClicked$1$MultiUserHelper(dialogResult);
                        }
                    });
                    this.mPanelApp.getDialogManager().showDialog(switchAccountDialog);
                } else {
                    this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_PROFILE_SWITCH_USER);
                    lockscreenManager.showUserSwitcher();
                }
            } else {
                lockscreenManager.showLockscreen();
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Error invoking LockscreenManager", e);
        }
    }

    public /* synthetic */ boolean lambda$onLockButtonClicked$1$MultiUserHelper(DialogResult dialogResult) {
        if (!"continue".equals(dialogResult.getDialogAction())) {
            return "cancel".equals(dialogResult.getDialogAction());
        }
        this.mPanelApp.actionNavigate(SystemUXRoute.SETTINGS, "/accounts");
        return true;
    }

    public boolean canShowUserSwitcher() {
        try {
            return new LockscreenManager(this.mContext).canShowUserSwitcher();
        } catch (RemoteException e) {
            Log.e(TAG, "Error invoking LockscreenManager", e);
            return false;
        }
    }

    class LockscreenStateChangeReceiver extends BroadcastReceiver {
        private static final String ACTION_STATE_CHANGED = "oculus.lockscreen.action.STATE_CHANGED";

        LockscreenStateChangeReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (DefaultSwitchOffs.general().check(context, this, intent)) {
                MultiUserHelper multiUserHelper = MultiUserHelper.this;
                multiUserHelper.initButton(multiUserHelper.mLockButton, MultiUserHelper.this.mShowUserSwitcher);
            }
        }

        public void register(Context context) {
            context.registerReceiver(this, new IntentFilter(ACTION_STATE_CHANGED));
        }

        public void unregister(Context context) {
            context.unregisterReceiver(this);
        }
    }
}
