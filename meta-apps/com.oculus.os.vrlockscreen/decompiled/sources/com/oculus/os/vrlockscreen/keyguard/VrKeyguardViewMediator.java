package com.oculus.os.vrlockscreen.keyguard;

import android.app.ActivityManager;
import android.app.ActivityTaskManager;
import android.app.AlarmManager;
import android.app.PendingIntent;
import android.app.trust.TrustManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.UserInfo;
import android.os.Bundle;
import android.os.DeadObjectException;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.SystemClock;
import android.os.SystemProperties;
import android.os.Trace;
import android.os.UserHandle;
import android.os.UserManager;
import android.provider.Settings;
import android.telephony.SubscriptionManager;
import android.util.Log;
import android.util.Slog;
import com.android.internal.policy.IKeyguardDismissCallback;
import com.android.internal.policy.IKeyguardDrawnCallback;
import com.android.internal.policy.IKeyguardExitCallback;
import com.android.internal.policy.IKeyguardStateCallback;
import com.android.internal.telephony.IccCardConstants;
import com.android.internal.widget.LockPatternUtils;
import com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class VrKeyguardViewMediator {
    private static final boolean DEBUG = false;
    private static final String DELAYED_KEYGUARD_ACTION = "com.android.internal.policy.impl.PhoneWindowManager.DELAYED_KEYGUARD";
    private static final String DELAYED_LOCK_PROFILE_ACTION = "com.android.internal.policy.impl.PhoneWindowManager.DELAYED_LOCK";
    private static final int DISMISS = 17;
    private static final int HIDE = 3;
    private static final int KEYGUARD_DISPLAY_TIMEOUT_DELAY_DEFAULT = 6000;
    private static final int KEYGUARD_DONE = 9;
    private static final int KEYGUARD_DONE_DRAWING = 10;
    private static final int KEYGUARD_DONE_DRAWING_TIMEOUT_MS = 2000;
    private static final int KEYGUARD_DONE_PENDING_TIMEOUT = 20;
    private static final long KEYGUARD_DONE_PENDING_TIMEOUT_MS = 3000;
    private static final int KEYGUARD_LOCK_AFTER_DELAY_DEFAULT = 60000;
    private static final int KEYGUARD_TIMEOUT = 13;
    private static final int NOTIFY_FINISHED_GOING_TO_SLEEP = 6;
    private static final int NOTIFY_SCREEN_TURNED_OFF = 23;
    private static final int NOTIFY_SCREEN_TURNED_ON = 22;
    private static final int NOTIFY_SCREEN_TURNING_ON = 7;
    private static final int NOTIFY_STARTED_GOING_TO_SLEEP = 24;
    private static final int NOTIFY_STARTED_WAKING_UP = 21;
    private static final int ON_ACTIVITY_DRAWN = 19;
    private static final int RESET = 4;
    private static final int SET_OCCLUDED = 12;
    private static final int SHOW = 2;
    public static final String SHOW_TOO_MANY_DEVICES_SCREEN = "SHOW_TOO_MANY_DEVICES_SCREEN";
    public static final String SHOW_USER_SWITCHER = "SHOW_USER_SWITCHER";
    private static final String TAG = "VrKeyguardViewMediator";
    private static final Intent USER_PRESENT_INTENT = new Intent("android.intent.action.USER_PRESENT").addFlags(603979776);
    private static final int VERIFY_UNLOCK = 5;
    private AlarmManager mAlarmManager;
    private boolean mBootCompleted;
    private boolean mBootSendUserPresent;
    private Context mContext;
    private int mDelayedProfileShowingSequence;
    private int mDelayedShowingSequence;
    private boolean mDeviceInteractive;
    private IKeyguardDrawnCallback mDrawnCallback;
    private IKeyguardExitCallback mExitSecureCallback;
    private boolean mGoingToSleep;
    private boolean mHiding;
    private boolean mInputRestricted;
    private boolean mLockLater;
    protected LockPatternUtils mLockPatternUtils;
    private PowerManager mPM;
    private boolean mPendingLock;
    private boolean mPendingReset;
    private PowerManager.WakeLock mShowKeyguardWakeLock;
    private boolean mShowing;
    private boolean mSystemReady;
    private TrustManager mTrustManager;
    protected VrKeyguardUpdateMonitor mUpdateMonitor;
    private VrLockscreenHost mVrLockscreenHost;
    private boolean mWakeAndUnlocking;
    private boolean mGoingToShow = true;
    private boolean mWaitingUntilKeyguardVisible = false;
    private boolean mOccluded = false;
    private boolean mKeyguardDonePending = false;
    private boolean mExternallyEnabled = true;
    private boolean mNeedToReshowWhenReenabled = false;
    private final VrUiOffloadThread mUiOffloadThread = new VrUiOffloadThread();
    private final ArrayList<IKeyguardStateCallback> mKeyguardStateCallbacks = new ArrayList<>();
    private VrKeyguardUpdateMonitorCallback mUpdateCallback = new VrKeyguardUpdateMonitorCallback() { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardViewMediator.1
        @Override // com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitorCallback
        public void onUserSwitching(int i) {
            synchronized (VrKeyguardViewMediator.this) {
                VrKeyguardViewMediator.this.resetKeyguardDonePendingLocked();
                VrKeyguardViewMediator.this.resetStateLocked();
            }
        }

        @Override // com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitorCallback
        public void onUserSwitchComplete(int i) {
            UserInfo userInfo;
            if (i == 0 || (userInfo = UserManager.get(VrKeyguardViewMediator.this.mContext).getUserInfo(i)) == null) {
                return;
            }
            if (userInfo.isGuest() || userInfo.isDemo()) {
                VrKeyguardViewMediator.this.dismiss(false);
            }
        }

        @Override // com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitorCallback
        public void onPhoneStateChanged(int i) {
            synchronized (VrKeyguardViewMediator.this) {
                if (i == 0) {
                    if (!VrKeyguardViewMediator.this.mDeviceInteractive && VrKeyguardViewMediator.this.mExternallyEnabled) {
                        VrKeyguardViewMediator.this.doKeyguardLocked(null);
                    }
                }
            }
        }

        @Override // com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitorCallback
        public void onDeviceProvisioned() {
            VrKeyguardViewMediator.this.sendUserPresentBroadcast();
            synchronized (VrKeyguardViewMediator.this) {
                if (VrKeyguardViewMediator.this.mustNotUnlockCurrentUser()) {
                    VrKeyguardViewMediator.this.doKeyguardLocked(null);
                }
            }
        }

        @Override // com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitorCallback
        public void onTrustChanged(int i) {
            if (i == VrKeyguardUpdateMonitor.getCurrentUser()) {
                synchronized (VrKeyguardViewMediator.this) {
                    VrKeyguardViewMediator.this.notifyTrustedChangedLocked(VrKeyguardViewMediator.this.mUpdateMonitor.getUserHasTrust(i));
                }
            }
        }
    };
    VrLockscreenHost.IViewMediator mLockscreenViewMediator = new VrLockscreenHost.IViewMediator() { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardViewMediator.2
        @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost.IViewMediator
        public void keyguardDone() {
            if (VrKeyguardViewMediator.this.mKeyguardDonePending) {
                return;
            }
            VrKeyguardViewMediator.this.keyguardDone(true);
        }

        @Override // com.android.systemui.statusbar.vrstatusbar.VrLockscreenHost.IViewMediator
        public boolean shouldShowLockscreen(int i, Bundle bundle) {
            return VrKeyguardViewMediator.this.shouldShowLockscreen(i, bundle);
        }
    };
    private final BroadcastReceiver mBroadcastReceiver = new BroadcastReceiver() { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardViewMediator.3
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            int intExtra;
            int intExtra2 = intent.getIntExtra("seq", 0);
            if (VrKeyguardViewMediator.DELAYED_KEYGUARD_ACTION.equals(intent.getAction())) {
                synchronized (VrKeyguardViewMediator.this) {
                    if (VrKeyguardViewMediator.this.mDelayedShowingSequence == intExtra2) {
                        VrKeyguardViewMediator.this.mGoingToShow = true;
                        VrKeyguardViewMediator.this.doKeyguardLocked(null);
                    }
                }
                return;
            }
            if (!VrKeyguardViewMediator.DELAYED_LOCK_PROFILE_ACTION.equals(intent.getAction()) || (intExtra = intent.getIntExtra("android.intent.extra.USER_ID", 0)) == 0) {
                return;
            }
            synchronized (VrKeyguardViewMediator.this) {
                if (VrKeyguardViewMediator.this.mDelayedProfileShowingSequence == intExtra2) {
                    VrKeyguardViewMediator.this.lockProfile(intExtra);
                }
            }
        }
    };
    private Handler mHandler = new Handler(Looper.myLooper(), null, true) { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardViewMediator.4
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            switch (message.what) {
                case 2:
                    VrKeyguardViewMediator.this.handleShow((Bundle) message.obj);
                    return;
                case 3:
                    VrKeyguardViewMediator.this.handleHide();
                    return;
                case 4:
                    VrKeyguardViewMediator.this.handleReset();
                    return;
                case 5:
                    VrKeyguardViewMediator.this.handleVerifyUnlock();
                    return;
                case 6:
                    VrKeyguardViewMediator.this.handleNotifyFinishedGoingToSleep();
                    return;
                case 7:
                    VrKeyguardViewMediator.this.handleNotifyScreenTurningOn((IKeyguardDrawnCallback) message.obj);
                    return;
                case 8:
                case 11:
                case 14:
                case 15:
                case 16:
                case 18:
                default:
                    super.handleMessage(message);
                    return;
                case 9:
                    VrKeyguardViewMediator.this.handleKeyguardDone(message.arg1 != 0);
                    return;
                case 10:
                    VrKeyguardViewMediator.this.handleKeyguardDoneDrawing();
                    return;
                case 12:
                    VrKeyguardViewMediator.this.handleSetOccluded(message.arg1 != 0, message.arg2 != 0);
                    return;
                case 13:
                    synchronized (VrKeyguardViewMediator.this) {
                        VrKeyguardViewMediator.this.doKeyguardLocked((Bundle) message.obj);
                    }
                    return;
                case 17:
                    VrKeyguardViewMediator.this.handleDismiss(message.arg1 == 1);
                    return;
                case 19:
                case 20:
                    VrKeyguardViewMediator.this.handleOnActivityDrawn();
                    return;
                case 21:
                    VrKeyguardViewMediator.this.handleNotifyStartedWakingUp();
                    return;
                case 22:
                    VrKeyguardViewMediator.this.handleNotifyScreenTurnedOn();
                    return;
                case 23:
                    VrKeyguardViewMediator.this.handleNotifyScreenTurnedOff();
                    return;
                case 24:
                    VrKeyguardViewMediator.this.handleNotifyStartedGoingToSleep();
                    return;
            }
        }
    };

    /* JADX INFO: Access modifiers changed from: private */
    public void handleOnActivityDrawn() {
    }

    private boolean shouldLockImmediately() {
        return false;
    }

    public void onShortPowerPressedGoHome() {
    }

    public void verifyUnlock(IKeyguardExitCallback iKeyguardExitCallback) {
    }

    public VrKeyguardViewMediator(Context context) {
        this.mContext = context;
    }

    private void userActivity() {
        this.mPM.userActivity(SystemClock.uptimeMillis(), false);
    }

    boolean mustNotUnlockCurrentUser() {
        return (UserManager.isSplitSystemUser() || UserManager.isDeviceInDemoMode(this.mContext)) && VrKeyguardUpdateMonitor.getCurrentUser() == 0;
    }

    private void setupLocked() {
        this.mPM = (PowerManager) this.mContext.getSystemService("power");
        this.mTrustManager = (TrustManager) this.mContext.getSystemService("trust");
        this.mShowKeyguardWakeLock = this.mPM.newWakeLock(1, "show vr keyguard");
        this.mShowKeyguardWakeLock.setReferenceCounted(false);
        this.mContext.registerReceiver(this.mBroadcastReceiver, new IntentFilter(DELAYED_KEYGUARD_ACTION));
        this.mContext.registerReceiver(this.mBroadcastReceiver, new IntentFilter(DELAYED_LOCK_PROFILE_ACTION));
        this.mLockPatternUtils = new LockPatternUtils(this.mContext);
        this.mAlarmManager = (AlarmManager) this.mContext.getSystemService("alarm");
        this.mUpdateMonitor = VrKeyguardUpdateMonitor.getInstance(this.mContext);
        VrKeyguardUpdateMonitor.setCurrentUser(ActivityManager.getCurrentUser());
        this.mVrLockscreenHost = new VrLockscreenHost(this.mContext, this.mLockscreenViewMediator, this.mLockPatternUtils);
        this.mVrLockscreenHost.setCurrentUser(ActivityManager.getCurrentUser());
        this.mVrLockscreenHost.start();
        forceLockScreenDisabledSettingTrue();
        setShowingLocked(!this.mLockPatternUtils.isLockScreenDisabled(VrKeyguardUpdateMonitor.getCurrentUser()), true);
        this.mDeviceInteractive = this.mPM.isInteractive();
    }

    private void forceLockScreenDisabledSettingTrue() {
        this.mLockPatternUtils.setLockScreenDisabled(true, 0);
    }

    public void start() {
        synchronized (this) {
            setupLocked();
        }
    }

    public void onSystemReady() {
        synchronized (this) {
            this.mSystemReady = true;
            doKeyguardLocked(null);
            this.mUpdateMonitor.registerCallback(this.mUpdateCallback);
        }
        maybeSendUserPresentBroadcast();
    }

    public void onStartedGoingToSleep(int i) {
        synchronized (this) {
            this.mDeviceInteractive = false;
            this.mGoingToSleep = true;
            long lockTimeout = getLockTimeout(VrKeyguardUpdateMonitor.getCurrentUser());
            this.mLockLater = false;
            if (this.mExitSecureCallback != null) {
                try {
                    this.mExitSecureCallback.onKeyguardExitResult(false);
                } catch (RemoteException e) {
                    Slog.w(TAG, "Failed to call onKeyguardExitResult(false)", e);
                }
                this.mExitSecureCallback = null;
                if (!this.mExternallyEnabled) {
                    hideLocked();
                }
            } else if (this.mShowing) {
                this.mPendingReset = true;
                this.mGoingToShow = true;
            } else if ((i == 3 && lockTimeout > 0) || (i == 2 && shouldShowLockscreen() && !shouldLockImmediately())) {
                this.mGoingToShow = false;
                doKeyguardLaterLocked(lockTimeout);
                this.mLockLater = true;
            } else if (shouldShowLockscreen()) {
                this.mPendingLock = true;
                this.mGoingToShow = true;
            }
            VrKeyguardUpdateMonitor.getInstance(this.mContext).dispatchStartedGoingToSleep(i);
            notifyStartedGoingToSleep();
        }
    }

    private boolean isDeviceLockEnabled() {
        return !this.mLockPatternUtils.isLockScreenDisabled(VrKeyguardUpdateMonitor.getCurrentUser());
    }

    public void onFinishedGoingToSleep(int i, boolean z) {
        synchronized (this) {
            this.mDeviceInteractive = false;
            this.mGoingToSleep = false;
            resetKeyguardDonePendingLocked();
            notifyFinishedGoingToSleep();
            if (this.mPendingReset) {
                resetStateLocked();
                this.mPendingReset = false;
            }
            if (this.mPendingLock) {
                doKeyguardLocked(null);
                this.mPendingLock = false;
            }
            if (!this.mLockLater) {
                doKeyguardLaterForChildProfilesLocked();
            }
            VrKeyguardUpdateMonitor.getInstance(this.mContext).dispatchFinishedGoingToSleep(i);
        }
    }

    private long getLockTimeout(int i) {
        long j = Settings.Secure.getInt(this.mContext.getContentResolver(), "lock_screen_lock_after_timeout", KEYGUARD_LOCK_AFTER_DELAY_DEFAULT);
        long maximumTimeToLock = this.mLockPatternUtils.getDevicePolicyManager().getMaximumTimeToLock(null, i);
        return maximumTimeToLock <= 0 ? j : Math.max(Math.min(maximumTimeToLock - Math.max(Settings.System.getInt(r0, "screen_off_timeout", KEYGUARD_DISPLAY_TIMEOUT_DELAY_DEFAULT), 0L), j), 0L);
    }

    private void doKeyguardLaterLocked() {
        long lockTimeout = getLockTimeout(VrKeyguardUpdateMonitor.getCurrentUser());
        if (lockTimeout == 0) {
            doKeyguardLocked(null);
        } else {
            doKeyguardLaterLocked(lockTimeout);
        }
    }

    private void doKeyguardLaterLocked(long j) {
        long elapsedRealtime = SystemClock.elapsedRealtime() + j;
        Intent intent = new Intent(DELAYED_KEYGUARD_ACTION);
        intent.putExtra("seq", this.mDelayedShowingSequence);
        intent.addFlags(268435456);
        this.mAlarmManager.setExactAndAllowWhileIdle(2, elapsedRealtime, PendingIntent.getBroadcast(this.mContext, 0, intent, 335544320));
        doKeyguardLaterForChildProfilesLocked();
    }

    private void doKeyguardLaterForChildProfilesLocked() {
        for (int i : UserManager.get(this.mContext).getEnabledProfileIds(UserHandle.myUserId())) {
            if (this.mLockPatternUtils.isSeparateProfileChallengeEnabled(i)) {
                long lockTimeout = getLockTimeout(i);
                if (lockTimeout == 0) {
                    doKeyguardForChildProfilesLocked();
                } else {
                    long elapsedRealtime = SystemClock.elapsedRealtime() + lockTimeout;
                    Intent intent = new Intent(DELAYED_LOCK_PROFILE_ACTION);
                    intent.putExtra("seq", this.mDelayedProfileShowingSequence);
                    intent.putExtra("android.intent.extra.USER_ID", i);
                    intent.addFlags(268435456);
                    this.mAlarmManager.setExactAndAllowWhileIdle(2, elapsedRealtime, PendingIntent.getBroadcast(this.mContext, 0, intent, 335544320));
                }
            }
        }
    }

    private void doKeyguardForChildProfilesLocked() {
        for (int i : UserManager.get(this.mContext).getEnabledProfileIds(UserHandle.myUserId())) {
            if (this.mLockPatternUtils.isSeparateProfileChallengeEnabled(i)) {
                lockProfile(i);
            }
        }
    }

    private void cancelDoKeyguardLaterLocked() {
        this.mDelayedShowingSequence++;
    }

    private void cancelDoKeyguardForChildProfilesLocked() {
        this.mDelayedProfileShowingSequence++;
    }

    public void onStartedWakingUp() {
        synchronized (this) {
            this.mDeviceInteractive = true;
            cancelDoKeyguardLaterLocked();
            cancelDoKeyguardForChildProfilesLocked();
            notifyStartedWakingUp();
        }
        VrKeyguardUpdateMonitor.getInstance(this.mContext).dispatchStartedWakingUp();
        maybeSendUserPresentBroadcast();
    }

    public void onScreenTurningOn(IKeyguardDrawnCallback iKeyguardDrawnCallback) {
        notifyScreenOn(iKeyguardDrawnCallback);
    }

    public void onScreenTurnedOn() {
        notifyScreenTurnedOn();
        this.mUpdateMonitor.dispatchScreenTurnedOn();
    }

    public void onScreenTurnedOff() {
        notifyScreenTurnedOff();
        this.mUpdateMonitor.dispatchScreenTurnedOff();
    }

    private void maybeSendUserPresentBroadcast() {
        if (this.mSystemReady && !this.mLockPatternUtils.isLockScreenDisabled(VrKeyguardUpdateMonitor.getCurrentUser())) {
            sendUserPresentBroadcast();
        } else {
            this.mLockPatternUtils.userPresent(VrKeyguardUpdateMonitor.getCurrentUser());
        }
    }

    public void onDreamingStarted() {
        VrKeyguardUpdateMonitor.getInstance(this.mContext).dispatchDreamingStarted();
        synchronized (this) {
            if (this.mDeviceInteractive && this.mLockPatternUtils.isSecure(VrKeyguardUpdateMonitor.getCurrentUser())) {
                doKeyguardLaterLocked();
            }
        }
    }

    public void onDreamingStopped() {
        VrKeyguardUpdateMonitor.getInstance(this.mContext).dispatchDreamingStopped();
        synchronized (this) {
            if (this.mDeviceInteractive) {
                cancelDoKeyguardLaterLocked();
            }
        }
    }

    public void setKeyguardEnabled(boolean z) {
        synchronized (this) {
            this.mExternallyEnabled = z;
            if (!z && this.mShowing) {
                if (this.mExitSecureCallback != null) {
                    return;
                }
                this.mNeedToReshowWhenReenabled = true;
                updateInputRestrictedLocked();
                hideLocked();
            } else if (z && this.mNeedToReshowWhenReenabled) {
                this.mNeedToReshowWhenReenabled = false;
                updateInputRestrictedLocked();
                if (this.mExitSecureCallback != null) {
                    try {
                        this.mExitSecureCallback.onKeyguardExitResult(false);
                    } catch (RemoteException e) {
                        Slog.w(TAG, "Failed to call onKeyguardExitResult(false)", e);
                    }
                    this.mExitSecureCallback = null;
                    resetStateLocked();
                } else {
                    showLocked(null);
                    this.mWaitingUntilKeyguardVisible = true;
                    this.mHandler.sendEmptyMessageDelayed(10, 2000L);
                    while (this.mWaitingUntilKeyguardVisible) {
                        try {
                            wait();
                        } catch (InterruptedException unused) {
                            Thread.currentThread().interrupt();
                        }
                    }
                }
            }
        }
    }

    public boolean isShowingAndNotOccluded() {
        return this.mShowing && !this.mOccluded;
    }

    public void setOccluded(boolean z, boolean z2) {
        Trace.beginSection("KeyguardViewMediator#setOccluded");
        this.mHandler.removeMessages(12);
        this.mHandler.sendMessage(this.mHandler.obtainMessage(12, z ? 1 : 0, z2 ? 1 : 0));
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleSetOccluded(boolean z, boolean z2) {
        synchronized (this) {
            if (this.mHiding && z) {
                startKeyguardExitAnimation(0L, 0L);
            }
            if (this.mOccluded != z) {
                this.mOccluded = z;
            }
        }
    }

    public void doKeyguardTimeout(Bundle bundle) {
        this.mHandler.removeMessages(13);
        this.mHandler.sendMessageAtFrontOfQueue(this.mHandler.obtainMessage(13, bundle));
    }

    public boolean isInputRestricted() {
        return this.mShowing || this.mNeedToReshowWhenReenabled;
    }

    private void updateInputRestricted() {
        synchronized (this) {
            updateInputRestrictedLocked();
        }
    }

    private void updateInputRestrictedLocked() {
        boolean isInputRestricted = isInputRestricted();
        if (this.mInputRestricted != isInputRestricted) {
            this.mInputRestricted = isInputRestricted;
            for (int size = this.mKeyguardStateCallbacks.size() - 1; size >= 0; size--) {
                try {
                    this.mKeyguardStateCallbacks.get(size).onInputRestrictedStateChanged(isInputRestricted);
                } catch (RemoteException e) {
                    Slog.w(TAG, "Failed to call onDeviceProvisioned", e);
                    if (e instanceof DeadObjectException) {
                        this.mKeyguardStateCallbacks.remove(size);
                    }
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void doKeyguardLocked(Bundle bundle) {
        if (this.mExternallyEnabled && UserManager.get(this.mContext).getUserInfo(VrKeyguardUpdateMonitor.getCurrentUser()).isInitialized()) {
            if (!mustNotUnlockCurrentUser() || !this.mUpdateMonitor.isDeviceProvisioned()) {
                boolean z = true;
                boolean z2 = !SystemProperties.getBoolean("keyguard.no_require_sim", false);
                boolean isValidSubscriptionId = SubscriptionManager.isValidSubscriptionId(this.mUpdateMonitor.getNextSubIdForState(IccCardConstants.State.ABSENT));
                boolean isValidSubscriptionId2 = SubscriptionManager.isValidSubscriptionId(this.mUpdateMonitor.getNextSubIdForState(IccCardConstants.State.PERM_DISABLED));
                if (!this.mUpdateMonitor.isSimPinSecure() && ((!isValidSubscriptionId && !isValidSubscriptionId2) || !z2)) {
                    z = false;
                }
                if ((!z && shouldWaitForProvisioning()) || !shouldShowLockscreen(VrKeyguardUpdateMonitor.getCurrentUser(), bundle)) {
                    return;
                }
                if (this.mLockPatternUtils.checkVoldPassword(VrKeyguardUpdateMonitor.getCurrentUser())) {
                    setShowingLocked(false);
                    hideLocked();
                    return;
                }
            }
            Log.d(TAG, "Showing locking screen");
            showLocked(bundle);
        }
    }

    public boolean shouldShowLockscreen() {
        return shouldShowLockscreen(VrKeyguardUpdateMonitor.getCurrentUser(), null);
    }

    public boolean shouldShowLockscreen(int i, Bundle bundle) {
        if ((bundle == null || !bundle.getBoolean(SHOW_TOO_MANY_DEVICES_SCREEN)) && UserManager.get(this.mContext).getUserCount() <= 1) {
            return !this.mLockPatternUtils.isLockScreenDisabled(i);
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void lockProfile(int i) {
        this.mTrustManager.setDeviceLockedForUser(i, true);
    }

    private boolean shouldWaitForProvisioning() {
        return (this.mUpdateMonitor.isDeviceProvisioned() || isSecure()) ? false : true;
    }

    public void handleDismiss(boolean z) {
        if (this.mShowing) {
            if (z || !this.mOccluded) {
                handleHide();
            }
        }
    }

    public void dismiss(boolean z) {
        this.mHandler.obtainMessage(17, Integer.valueOf(z ? 1 : 0)).sendToTarget();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetStateLocked() {
        this.mHandler.sendMessage(this.mHandler.obtainMessage(4));
    }

    private void notifyStartedGoingToSleep() {
        this.mHandler.sendEmptyMessage(24);
    }

    private void notifyFinishedGoingToSleep() {
        this.mHandler.sendEmptyMessage(6);
    }

    private void notifyStartedWakingUp() {
        this.mHandler.sendEmptyMessage(21);
    }

    private void notifyScreenOn(IKeyguardDrawnCallback iKeyguardDrawnCallback) {
        this.mHandler.sendMessage(this.mHandler.obtainMessage(7, iKeyguardDrawnCallback));
    }

    private void notifyScreenTurnedOn() {
        this.mHandler.sendMessage(this.mHandler.obtainMessage(22));
    }

    private void notifyScreenTurnedOff() {
        this.mHandler.sendMessage(this.mHandler.obtainMessage(23));
    }

    private void showLocked(Bundle bundle) {
        Trace.beginSection("VrKeyguardViewMediator#showLocked acquiring mShowKeyguardWakeLock");
        this.mShowKeyguardWakeLock.acquire();
        this.mHandler.sendMessageAtFrontOfQueue(this.mHandler.obtainMessage(2, bundle));
        Trace.endSection();
    }

    private void hideLocked() {
        Trace.beginSection("VrKeyguardViewMediator#hideLocked");
        this.mHandler.sendMessage(this.mHandler.obtainMessage(3));
        Trace.endSection();
    }

    public boolean isSecure() {
        return this.mLockPatternUtils.isSecure(VrKeyguardUpdateMonitor.getCurrentUser()) || VrKeyguardUpdateMonitor.getInstance(this.mContext).isSimPinSecure();
    }

    public void setCurrentUser(int i) {
        VrKeyguardUpdateMonitor.setCurrentUser(i);
        this.mVrLockscreenHost.setCurrentUser(i);
        synchronized (this) {
            notifyTrustedChangedLocked(this.mUpdateMonitor.getUserHasTrust(i));
        }
    }

    public void keyguardDone(boolean z) {
        Trace.beginSection("VrKeyguardViewMediator#keyguardDone");
        userActivity();
        this.mHandler.sendMessage(this.mHandler.obtainMessage(9, Integer.valueOf(z ? 1 : 0)));
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleKeyguardDone(boolean z) {
        Trace.beginSection("VrKeyguardViewMediator#handkeKeyguardDone");
        final int currentUser = VrKeyguardUpdateMonitor.getCurrentUser();
        this.mUiOffloadThread.submit(new Runnable() { // from class: com.oculus.os.vrlockscreen.keyguard.-$$Lambda$VrKeyguardViewMediator$nPLMj8j-ZGGp6mWdNqRRjKBZtZU
            @Override // java.lang.Runnable
            public final void run() {
                VrKeyguardViewMediator.this.lambda$handleKeyguardDone$0$VrKeyguardViewMediator(currentUser);
            }
        });
        synchronized (this) {
            resetKeyguardDonePendingLocked();
        }
        if (this.mGoingToSleep) {
            Log.i(TAG, "Device is going to sleep, aborting keyguardDone()");
            return;
        }
        IKeyguardExitCallback iKeyguardExitCallback = this.mExitSecureCallback;
        if (iKeyguardExitCallback != null) {
            try {
                iKeyguardExitCallback.onKeyguardExitResult(z);
            } catch (RemoteException e) {
                Slog.w(TAG, "Failed to call onKeyguardExitResult(" + z + ")", e);
            }
            this.mExitSecureCallback = null;
            if (z) {
                this.mExternallyEnabled = true;
                this.mNeedToReshowWhenReenabled = false;
                updateInputRestricted();
            }
        }
        handleHide();
        Trace.endSection();
    }

    public /* synthetic */ void lambda$handleKeyguardDone$0$VrKeyguardViewMediator(int i) {
        if (this.mLockPatternUtils.isSecure(i)) {
            this.mLockPatternUtils.getDevicePolicyManager().reportKeyguardDismissed(i);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendUserPresentBroadcast() {
        synchronized (this) {
            if (this.mBootCompleted) {
                int currentUser = VrKeyguardUpdateMonitor.getCurrentUser();
                for (int i : ((UserManager) this.mContext.getSystemService("user")).getProfileIdsWithDisabled(new UserHandle(currentUser).getIdentifier())) {
                    this.mContext.sendBroadcastAsUser(USER_PRESENT_INTENT, UserHandle.of(i));
                }
                getLockPatternUtils().userPresent(currentUser);
            } else {
                this.mBootSendUserPresent = true;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleKeyguardDoneDrawing() {
        Trace.beginSection("KeyguardViewMediator#handleKeyguardDoneDrawing");
        synchronized (this) {
            if (this.mWaitingUntilKeyguardVisible) {
                this.mWaitingUntilKeyguardVisible = false;
                this.mHandler.removeMessages(10);
            }
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleShow(Bundle bundle) {
        Trace.beginSection("KeyguardViewMediator#handleShow");
        int currentUser = VrKeyguardUpdateMonitor.getCurrentUser();
        if (this.mLockPatternUtils.isSecure(currentUser)) {
            this.mLockPatternUtils.getDevicePolicyManager().reportKeyguardSecured(currentUser);
        }
        synchronized (this) {
            if (!this.mSystemReady) {
                Log.d(TAG, "ignoring handleShow request, since system is not ready yet");
                return;
            }
            this.mVrLockscreenHost.ensureVrLockscreenInitialized();
            this.mVrLockscreenHost.showKeyguard(bundle);
            setShowingLocked(true);
            if (this.mDeviceInteractive) {
                if (bundle != null && bundle.getBoolean(SHOW_USER_SWITCHER)) {
                    this.mVrLockscreenHost.showUserSwitcher();
                } else if (bundle != null && bundle.getBoolean(SHOW_TOO_MANY_DEVICES_SCREEN)) {
                    this.mVrLockscreenHost.showTooManyDevicesScreen();
                } else {
                    this.mVrLockscreenHost.showLockscreen();
                }
            }
            this.mHiding = false;
            this.mWakeAndUnlocking = false;
            resetKeyguardDonePendingLocked();
            this.mUpdateMonitor.setKeyguardGoingAway(false);
            userActivity();
            this.mShowKeyguardWakeLock.release();
            Trace.endSection();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleHide() {
        Trace.beginSection("VrKeyguardViewMediator#hadnleHide");
        synchronized (this) {
            if (mustNotUnlockCurrentUser()) {
                return;
            }
            this.mHiding = true;
            handleStartKeyguardExit();
            Trace.endSection();
        }
    }

    private void handleStartKeyguardExit() {
        Trace.beginSection("VrKeyguardViewMediator#handleStartKeyguardExit");
        synchronized (this) {
            if (this.mHiding) {
                this.mHiding = false;
                if (this.mWakeAndUnlocking && this.mDrawnCallback != null) {
                    notifyDrawn(this.mDrawnCallback);
                    this.mDrawnCallback = null;
                }
                this.mWakeAndUnlocking = false;
                setShowingLocked(false);
                this.mVrLockscreenHost.hideKeyguard();
                resetKeyguardDonePendingLocked();
                sendUserPresentBroadcast();
                Trace.endSection();
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleReset() {
        synchronized (this) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleVerifyUnlock() {
        Trace.beginSection("KeyguardViewMediator#handleVerifyUnlock");
        synchronized (this) {
            Log.d(TAG, "handleVerifyUnlock");
            setShowingLocked(true);
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyStartedGoingToSleep() {
        synchronized (this) {
            this.mVrLockscreenHost.onStartedGoingToSleep();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyFinishedGoingToSleep() {
        synchronized (this) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyStartedWakingUp() {
        Trace.beginSection("VrKeyguardViewMediator#handleMotifyStartedWakingUp");
        synchronized (this) {
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyScreenTurningOn(IKeyguardDrawnCallback iKeyguardDrawnCallback) {
        Trace.beginSection("VrKeyguardViewMediator#handleNotifyScreenTurningOn");
        synchronized (this) {
            if (iKeyguardDrawnCallback != null) {
                if (this.mWakeAndUnlocking) {
                    this.mDrawnCallback = iKeyguardDrawnCallback;
                } else {
                    notifyDrawn(iKeyguardDrawnCallback);
                }
            }
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyScreenTurnedOn() {
        Trace.beginSection("VrKeyguardViewMediator#handleNotifyScreenTurnedOn");
        synchronized (this) {
            if ((isDeviceLockEnabled() && this.mGoingToShow) || this.mShowing) {
                this.mVrLockscreenHost.showLockscreen();
                this.mGoingToShow = false;
            }
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleNotifyScreenTurnedOff() {
        synchronized (this) {
            this.mDrawnCallback = null;
            this.mWakeAndUnlocking = false;
        }
    }

    private void notifyDrawn(IKeyguardDrawnCallback iKeyguardDrawnCallback) {
        Trace.beginSection("VrKeyguardViewMediator#notifyDrawn");
        try {
            iKeyguardDrawnCallback.onDrawn();
        } catch (RemoteException e) {
            Slog.w(TAG, "Exception calling onDrawm():", e);
        }
        Trace.endSection();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetKeyguardDonePendingLocked() {
        this.mKeyguardDonePending = false;
        this.mHandler.removeMessages(20);
    }

    public void onBootCompleted() {
        this.mUpdateMonitor.dispatchBootCompleted();
        synchronized (this) {
            this.mBootCompleted = true;
            if (this.mBootSendUserPresent) {
                sendUserPresentBroadcast();
            }
        }
    }

    public void onWakeAndUnlocking() {
        Trace.beginSection("VrKeyguardViewMediator#onWakeAndUnlocking");
        this.mWakeAndUnlocking = true;
        keyguardDone(true);
        Trace.endSection();
    }

    public void startKeyguardExitAnimation(long j, long j2) {
        handleStartKeyguardExit();
    }

    public void onActivityDrawn() {
        this.mHandler.sendEmptyMessage(19);
    }

    public LockPatternUtils getLockPatternUtils() {
        return this.mLockPatternUtils;
    }

    public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        printWriter.print("  mSystemReady: ");
        printWriter.println(this.mSystemReady);
        printWriter.print("  mBootCompleted: ");
        printWriter.println(this.mBootCompleted);
        printWriter.print("  mBootSendUserPresent: ");
        printWriter.println(this.mBootSendUserPresent);
        printWriter.print("  mExternallyEnabled: ");
        printWriter.println(this.mExternallyEnabled);
        printWriter.print("  mNeedToReshowWhenReenabled: ");
        printWriter.println(this.mNeedToReshowWhenReenabled);
        printWriter.print("  mShowing: ");
        printWriter.println(this.mShowing);
        printWriter.print("  mInputRestricted: ");
        printWriter.println(this.mInputRestricted);
        printWriter.print("  mOccluded: ");
        printWriter.println(this.mOccluded);
        printWriter.print("  mDelayedShowingSequence: ");
        printWriter.println(this.mDelayedShowingSequence);
        printWriter.print("  mExitSecureCallback: ");
        printWriter.println(this.mExitSecureCallback);
        printWriter.print("  mDeviceInteractive: ");
        printWriter.println(this.mDeviceInteractive);
        printWriter.print("  mGoingToSleep: ");
        printWriter.println(this.mGoingToSleep);
        printWriter.print("  mHiding: ");
        printWriter.println(this.mHiding);
        printWriter.print("  mWaitingUntilKeyguardVisible: ");
        printWriter.println(this.mWaitingUntilKeyguardVisible);
        printWriter.print("  mKeyguardDonePending: ");
        printWriter.println(this.mKeyguardDonePending);
        printWriter.print("  mPendingReset: ");
        printWriter.println(this.mPendingReset);
        printWriter.print("  mPendingLock: ");
        printWriter.println(this.mPendingLock);
        printWriter.print("  mWakeAndUnlocking: ");
        printWriter.println(this.mWakeAndUnlocking);
        printWriter.print("  mDrawnCallback: ");
        printWriter.println(this.mDrawnCallback);
    }

    private void setShowingLocked(boolean z, boolean z2) {
        if (z != this.mShowing || z2) {
            this.mShowing = z;
            for (int size = this.mKeyguardStateCallbacks.size() - 1; size >= 0; size--) {
                try {
                    this.mKeyguardStateCallbacks.get(size).onShowingStateChanged(z, VrKeyguardUpdateMonitor.getCurrentUser());
                } catch (RemoteException e) {
                    if (e instanceof DeadObjectException) {
                        Slog.w(TAG, "Failed to call onShowingStateChanged", e);
                        this.mKeyguardStateCallbacks.remove(size);
                    }
                }
            }
            updateInputRestrictedLocked();
            this.mTrustManager.reportKeyguardShowingChanged();
            updateActivityLockScreenState(z, false);
        }
    }

    private void setShowingLocked(boolean z) {
        setShowingLocked(z, false);
    }

    private void updateActivityLockScreenState(final boolean z, final boolean z2) {
        this.mUiOffloadThread.submit(new Runnable() { // from class: com.oculus.os.vrlockscreen.keyguard.-$$Lambda$VrKeyguardViewMediator$fScCQ-6lMLMXXhPSUNhseboIOiU
            @Override // java.lang.Runnable
            public final void run() {
                ActivityTaskManager.getService().setLockScreenShown(z, z2);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyTrustedChangedLocked(boolean z) {
        for (int size = this.mKeyguardStateCallbacks.size() - 1; size >= 0; size--) {
            try {
                this.mKeyguardStateCallbacks.get(size).onTrustedChanged(z);
            } catch (RemoteException e) {
                Slog.w(TAG, "Failed to call notifyTrustedChangedLocked", e);
                if (e instanceof DeadObjectException) {
                    this.mKeyguardStateCallbacks.remove(size);
                }
            }
        }
    }

    public void addStateMonitorCallback(IKeyguardStateCallback iKeyguardStateCallback) {
        synchronized (this) {
            this.mKeyguardStateCallbacks.add(iKeyguardStateCallback);
            sendKeyguardState(iKeyguardStateCallback);
        }
    }

    private void sendKeyguardState(IKeyguardStateCallback iKeyguardStateCallback) {
        try {
            iKeyguardStateCallback.onSimSecureStateChanged(this.mUpdateMonitor.isSimPinSecure());
            iKeyguardStateCallback.onShowingStateChanged(false, VrKeyguardUpdateMonitor.getCurrentUser());
            iKeyguardStateCallback.onInputRestrictedStateChanged(this.mInputRestricted);
            iKeyguardStateCallback.onTrustedChanged(this.mUpdateMonitor.getUserHasTrust(VrKeyguardUpdateMonitor.getCurrentUser()));
        } catch (RemoteException e) {
            Slog.w(TAG, "Failed to call to IKeyguardStateCallback", e);
        }
    }

    public void dismiss(IKeyguardDismissCallback iKeyguardDismissCallback, CharSequence charSequence) {
        this.mHandler.obtainMessage(17, new DismissMessage(iKeyguardDismissCallback, charSequence)).sendToTarget();
    }

    public void setSwitchingUser(boolean z) {
        VrKeyguardUpdateMonitor.getInstance(this.mContext).setSwitchingUser(z);
    }

    private static class DismissMessage {
        private final IKeyguardDismissCallback mCallback;
        private final CharSequence mMessage;

        DismissMessage(IKeyguardDismissCallback iKeyguardDismissCallback, CharSequence charSequence) {
            this.mCallback = iKeyguardDismissCallback;
            this.mMessage = charSequence;
        }

        public IKeyguardDismissCallback getCallback() {
            return this.mCallback;
        }

        public CharSequence getMessage() {
            return this.mMessage;
        }
    }
}
