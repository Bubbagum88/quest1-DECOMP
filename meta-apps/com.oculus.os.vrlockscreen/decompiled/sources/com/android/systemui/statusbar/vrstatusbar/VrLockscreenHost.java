package com.android.systemui.statusbar.vrstatusbar;

import android.content.Context;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import android.view.View;
import android.view.Window;
import android.view.WindowManager;
import com.android.internal.policy.PhoneWindow;
import com.android.internal.widget.LockPatternChecker;
import com.android.internal.widget.LockPatternUtils;
import com.android.systemui.statusbar.vrstatusbar.OculusUserFetcher;
import com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost;
import com.oculus.userserver.api.user.OculusUser;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import oculus.internal.LockPatternCheckerCompat;
import oculus.internal.ui.VrUiWrapper;

/* loaded from: classes.dex */
public class VrLockscreenHost {
    private Context mContext;
    private int mCurrentUser;
    private View mDecor;
    private LockPatternUtils mLockPatternUtils;
    private VrLockscreenLogger mLockscreenLogger;
    private OculusUserFetcher mOculusUserFetcher;
    private UserIconFetcher mUserIconFetcher;
    private List<OculusUser> mUsers;
    private IViewMediator mViewMediator;
    private VrUiWrapper mVrLifecycle;
    private VrLockscreen mVrLockscreen;
    private Window mWindow;
    private WindowManager mWindowManager;
    private boolean mKeyguardDismissPending = false;
    private WindowCallbackImpl mWindowCallback = new WindowCallbackImpl();
    private boolean mVrUiNeedsOnCreate = true;
    private final Handler mHandler = new Handler();
    private ConcurrentHashMap<Integer, Long> mUserBlockedPatternUntilMs = new ConcurrentHashMap<>();
    private WindowManager.LayoutParams mLp = new WindowManager.LayoutParams(-1, -1, 2009, -2138832824, -1);

    public interface IViewMediator {
        void keyguardDone();

        boolean shouldShowLockscreen(int i, Bundle bundle);
    }

    public VrLockscreenHost(Context context, IViewMediator iViewMediator, LockPatternUtils lockPatternUtils) {
        this.mContext = context;
        this.mViewMediator = iViewMediator;
        this.mLockPatternUtils = lockPatternUtils;
        this.mLockscreenLogger = new VrLockscreenLogger(context);
    }

    public void start() {
        this.mWindowManager = (WindowManager) this.mContext.getSystemService("window");
        this.mUserIconFetcher = new UserIconFetcher(this.mContext);
        this.mOculusUserFetcher = new OculusUserFetcher(this.mContext, new OculusUserFetcher.FetchCallback() { // from class: com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost.1
            @Override // com.android.systemui.statusbar.vrstatusbar.OculusUserFetcher.FetchCallback
            public void onFetchCompleted(List<OculusUser> list) {
                VrLockscreenHost.this.mUsers = list;
                if (VrLockscreenHost.this.mVrLockscreen != null) {
                    VrLockscreenHost.this.mVrLockscreen.populateUsers(list);
                }
            }
        });
    }

    public void showKeyguard(Bundle bundle) {
        this.mOculusUserFetcher.refresh();
        if (this.mViewMediator.shouldShowLockscreen(this.mCurrentUser, bundle)) {
            if (this.mLockPatternUtils.isLockPatternEnabled(this.mCurrentUser)) {
                this.mLockscreenLogger.setTelemetryScreen("unlock_pattern");
                if (!(this.mVrLockscreen instanceof VrPatternLockscreen)) {
                    this.mVrLockscreen = new VrPatternLockscreen();
                    ensureVrWindowInitialized();
                }
            } else if (this.mLockPatternUtils.isLockPasswordEnabled(this.mCurrentUser)) {
                this.mLockscreenLogger.setTelemetryScreen("unlock_pin");
                if (!(this.mVrLockscreen instanceof VrPinLockscreen)) {
                    this.mVrLockscreen = new VrPinLockscreen();
                    ensureVrWindowInitialized();
                }
            } else {
                this.mLockscreenLogger.setTelemetryScreen("unlock_none");
                if (!(this.mVrLockscreen instanceof VrEmptyLockscreen)) {
                    this.mVrLockscreen = new VrEmptyLockscreen();
                    ensureVrWindowInitialized();
                }
            }
            if (this.mVrUiNeedsOnCreate) {
                this.mVrLifecycle.recreate(this.mContext, this.mWindow);
                this.mVrUiNeedsOnCreate = false;
            }
            this.mVrLockscreen.setLockscreenLogger(this.mLockscreenLogger);
            this.mVrLockscreen.onStart(new VrLockscreenCallback(), this.mHandler);
            List<OculusUser> list = this.mUsers;
            if (list != null) {
                this.mVrLockscreen.populateUsers(list);
            }
            this.mLockscreenLogger.logLockscreenVisibility();
        }
        VrLockscreen vrLockscreen = this.mVrLockscreen;
        if (vrLockscreen != null) {
            vrLockscreen.setupForUser(this.mCurrentUser);
        }
        this.mDecor.setVisibility(0);
        if (this.mUserBlockedPatternUntilMs.containsKey(Integer.valueOf(this.mCurrentUser))) {
            long longValue = this.mUserBlockedPatternUntilMs.get(Integer.valueOf(this.mCurrentUser)).longValue() - System.currentTimeMillis();
            if (longValue > 0) {
                this.mVrLockscreen.onCredentialChecked(1, longValue < 2147483647L ? (int) longValue : Integer.MAX_VALUE);
            }
        }
    }

    public boolean hideKeyguard() {
        View view = this.mDecor;
        if (view != null) {
            view.setVisibility(8);
        }
        VrUiWrapper vrUiWrapper = this.mVrLifecycle;
        if (vrUiWrapper != null) {
            vrUiWrapper.onDestroy();
            this.mVrUiNeedsOnCreate = true;
        }
        return true;
    }

    public void showLockscreen() {
        VrLockscreen vrLockscreen = this.mVrLockscreen;
        if (vrLockscreen != null) {
            vrLockscreen.showLockscreen();
        }
    }

    public void showUserSwitcher() {
        VrLockscreen vrLockscreen = this.mVrLockscreen;
        if (vrLockscreen != null) {
            vrLockscreen.showUserSwitcher();
        }
    }

    public void showTooManyDevicesScreen() {
        VrLockscreen vrLockscreen = this.mVrLockscreen;
        if (vrLockscreen != null) {
            vrLockscreen.showTooManyDevicesScreen();
        }
    }

    public void onStartedGoingToSleep() {
        VrLockscreen vrLockscreen = this.mVrLockscreen;
        if (vrLockscreen != null) {
            vrLockscreen.hideLockscreen();
        }
    }

    public void setCurrentUser(int i) {
        this.mCurrentUser = i;
    }

    public void ensureVrLockscreenInitialized() {
        if (this.mVrLockscreen == null) {
            this.mVrLockscreen = new VrEmptyLockscreen();
            ensureVrWindowInitialized();
            this.mVrLockscreen.onStart(new VrLockscreenCallback(), this.mHandler);
            this.mVrLockscreen.setupForUser(this.mCurrentUser);
            hideKeyguard();
            this.mVrLockscreen.hideLockscreen();
        }
    }

    private void ensureVrWindowInitialized() {
        if (this.mWindow != null) {
            setupVrRuntime();
        } else {
            createVrWindow();
        }
    }

    private void createVrWindow() {
        if (this.mWindow == null) {
            this.mWindow = new PhoneWindow(this.mContext);
            this.mWindow.setCallback(this.mWindowCallback);
            this.mWindow.setType(2009);
            this.mWindow.requestFeature(1);
            this.mWindow.setWindowManager(this.mWindowManager, null, null);
        }
        setupVrRuntime();
        this.mDecor = this.mWindow.getDecorView();
        Log.d("VrLockscreenHost", "Adding window decor");
        this.mWindowManager.addView(this.mDecor, this.mLp);
    }

    private void setupVrRuntime() {
        if (this.mVrLifecycle == null) {
            this.mVrLifecycle = new VrUiWrapper();
            this.mVrLifecycle.onCreate(this.mContext, this.mWindow);
            this.mVrUiNeedsOnCreate = false;
        }
        this.mVrLockscreen.setup(this.mWindow, this.mVrLifecycle, this.mContext, this.mUserIconFetcher);
    }

    private class WindowCallbackImpl extends WindowCallbackDefaultImpl {
        private WindowCallbackImpl() {
        }

        @Override // android.view.Window.Callback
        public void onWindowAttributesChanged(WindowManager.LayoutParams layoutParams) {
            if (VrLockscreenHost.this.mDecor != null) {
                VrLockscreenHost.this.mWindowManager.updateViewLayout(VrLockscreenHost.this.mDecor, layoutParams);
            }
        }

        @Override // android.view.Window.Callback
        public void onWindowFocusChanged(boolean z) {
            Log.d("VrLockscreenHost", "Window Focus: " + z);
            if (VrLockscreenHost.this.mVrLockscreen != null) {
                VrLockscreenHost.this.mVrLockscreen.onWindowFocusChanged(z);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class VrLockscreenCallback extends VrCommandCallback {
        VrLockscreenCallback() {
            super(null);
        }

        @Override // com.android.systemui.statusbar.vrstatusbar.VrCommandCallback
        public void onCommandUnlock(byte[] bArr) {
            int i = VrLockscreenHost.this.mCurrentUser;
            if (!VrLockscreenHost.this.mLockPatternUtils.isLockPatternEnabled(i)) {
                onPatternChecked(true, 0);
            } else {
                LockPatternCheckerCompat.checkPattern(VrLockscreenHost.this.mLockPatternUtils, LockPatternUtils.byteArrayToPattern(bArr), i, new LockPatternChecker.OnCheckCallback() { // from class: com.android.systemui.statusbar.vrstatusbar.-$$Lambda$VrLockscreenHost$VrLockscreenCallback$7wHCNeJeHwGyBufJN4eYzVqK1VY
                    public final void onChecked(boolean z, int i2) {
                        VrLockscreenHost.VrLockscreenCallback.this.onPatternChecked(z, i2);
                    }
                });
            }
        }

        @Override // com.android.systemui.statusbar.vrstatusbar.VrCommandCallback
        public void onCommandUnlockFinished() {
            if (VrLockscreenHost.this.mKeyguardDismissPending) {
                VrLockscreenHost.this.mKeyguardDismissPending = false;
                VrLockscreenHost.this.mViewMediator.keyguardDone();
            }
        }

        @Override // com.android.systemui.statusbar.vrstatusbar.VrCommandCallback
        public void onPinVerified() {
            VrLockscreenHost.this.mKeyguardDismissPending = true;
            VrLockscreenHost.this.mVrLockscreen.onCredentialChecked(0, 0);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public void onPatternChecked(boolean z, int i) {
            VrLockscreenHost.this.mLockscreenLogger.logUnlockAction(z);
            if (z) {
                VrLockscreenHost.this.mKeyguardDismissPending = true;
                VrLockscreenHost.this.mVrLockscreen.onCredentialChecked(0, 0);
                return;
            }
            VrLockscreenHost.this.mVrLockscreen.onCredentialChecked(1, i);
            if (i > 0) {
                long j = i;
                VrLockscreenHost.this.mUserBlockedPatternUntilMs.putIfAbsent(Integer.valueOf(VrLockscreenHost.this.mCurrentUser), Long.valueOf(System.currentTimeMillis() + j));
                Executors.newSingleThreadScheduledExecutor().schedule(new Runnable() { // from class: com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost.VrLockscreenCallback.1
                    @Override // java.lang.Runnable
                    public void run() {
                        VrLockscreenHost.this.mUserBlockedPatternUntilMs.remove(Integer.valueOf(VrLockscreenHost.this.mCurrentUser));
                    }
                }, j, TimeUnit.MILLISECONDS);
            }
        }
    }
}
