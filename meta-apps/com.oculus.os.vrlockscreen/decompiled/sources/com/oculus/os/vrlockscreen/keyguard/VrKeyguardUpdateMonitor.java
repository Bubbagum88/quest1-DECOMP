package com.oculus.os.vrlockscreen.keyguard;

import android.app.ActivityManager;
import android.app.UserSwitchObserver;
import android.app.admin.DevicePolicyManager;
import android.app.trust.TrustManager;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.IPackageManager;
import android.database.ContentObserver;
import android.os.Bundle;
import android.os.Handler;
import android.os.IRemoteCallback;
import android.os.Looper;
import android.os.Message;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.UserManager;
import android.provider.Settings;
import android.service.dreams.IDreamManager;
import android.telephony.SubscriptionInfo;
import android.telephony.SubscriptionManager;
import android.util.Log;
import android.util.SparseBooleanArray;
import com.android.internal.annotations.VisibleForTesting;
import com.android.internal.telephony.IccCardConstants;
import com.android.internal.widget.LockPatternUtils;
import com.google.android.collect.Lists;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.function.Consumer;

/* loaded from: classes.dex */
public class VrKeyguardUpdateMonitor implements TrustManager.TrustListener {
    public static final boolean CORE_APPS_ONLY;
    private static final boolean DEBUG = true;
    private static final boolean DEBUG_SIM_STATES = true;
    private static final int DEFAULT_CHARGING_VOLTAGE_MICRO_VOLT = 5000000;
    private static final ComponentName FALLBACK_HOME_COMPONENT = new ComponentName("com.android.settings", "com.android.settings.FallbackHome");
    private static final int MSG_AIRPLANE_MODE_CHANGED = 329;
    private static final int MSG_ASSISTANT_STACK_CHANGED = 335;
    private static final int MSG_BOOT_COMPLETED = 313;
    private static final int MSG_DEVICE_POLICY_MANAGER_STATE_CHANGED = 337;
    private static final int MSG_DEVICE_PROVISIONED = 308;
    private static final int MSG_DREAMING_STATE_CHANGED = 333;
    private static final int MSG_FACE_UNLOCK_STATE_CHANGED = 327;
    private static final int MSG_FINISHED_GOING_TO_SLEEP = 320;
    private static final int MSG_KEYGUARD_BOUNCER_CHANGED = 322;
    private static final int MSG_SCREEN_TURNED_OFF = 332;
    private static final int MSG_SCREEN_TURNED_ON = 331;
    private static final int MSG_SERVICE_STATE_CHANGE = 330;
    private static final int MSG_SIM_SUBSCRIPTION_INFO_CHANGED = 328;
    private static final int MSG_STARTED_GOING_TO_SLEEP = 321;
    private static final int MSG_STARTED_WAKING_UP = 319;
    private static final int MSG_TELEPHONY_CAPABLE = 338;
    private static final int MSG_TIMEZONE_UPDATE = 339;
    private static final int MSG_USER_INFO_CHANGED = 317;
    private static final int MSG_USER_SWITCHING = 310;
    private static final int MSG_USER_SWITCH_COMPLETE = 314;
    private static final int MSG_USER_UNLOCKED = 334;
    private static final String TAG = "VrKeyguardUpdateMonitor";
    private static int sCurrentUser;
    private static VrKeyguardUpdateMonitor sInstance;
    private boolean mBootCompleted;
    private final Context mContext;
    private final DevicePolicyManager mDevicePolicyManager;
    private ContentObserver mDeviceProvisionedObserver;
    private final IDreamManager mDreamManager;
    private final boolean mIsPrimaryUser;
    private boolean mKeyguardGoingAway;
    private LockPatternUtils mLockPatternUtils;
    private boolean mLogoutEnabled;
    private boolean mScreenOn;

    @VisibleForTesting
    protected StrongAuthTracker mStrongAuthTracker;
    private List<SubscriptionInfo> mSubscriptionInfo;
    private SubscriptionManager mSubscriptionManager;
    private boolean mSwitchingUser;
    private TrustManager mTrustManager;
    private UserManager mUserManager;
    HashMap<Integer, SimData> mSimDatas = new HashMap<>();
    private final ArrayList<WeakReference<VrKeyguardUpdateMonitorCallback>> mCallbacks = Lists.newArrayList();
    private SparseBooleanArray mUserHasTrust = new SparseBooleanArray();
    private SparseBooleanArray mUserTrustIsManaged = new SparseBooleanArray();
    private final Handler mHandler = new Handler(Looper.getMainLooper()) { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitor.1
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            int i = message.what;
            if (i == VrKeyguardUpdateMonitor.MSG_DEVICE_PROVISIONED) {
                VrKeyguardUpdateMonitor.this.handleDeviceProvisioned();
                return;
            }
            if (i == VrKeyguardUpdateMonitor.MSG_USER_SWITCHING) {
                VrKeyguardUpdateMonitor.this.handleUserSwitching(message.arg1, (IRemoteCallback) message.obj);
            } else if (i == VrKeyguardUpdateMonitor.MSG_USER_SWITCH_COMPLETE) {
                VrKeyguardUpdateMonitor.this.handleUserSwitchComplete(message.arg1);
            } else {
                super.handleMessage(message);
            }
        }
    };
    private SubscriptionManager.OnSubscriptionsChangedListener mSubscriptionListener = new SubscriptionManager.OnSubscriptionsChangedListener() { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitor.2
        @Override // android.telephony.SubscriptionManager.OnSubscriptionsChangedListener
        public void onSubscriptionsChanged() {
            VrKeyguardUpdateMonitor.this.mHandler.sendEmptyMessage(VrKeyguardUpdateMonitor.MSG_SIM_SUBSCRIPTION_INFO_CHANGED);
        }
    };
    private boolean mDeviceProvisioned = isDeviceProvisionedInSettingsDb();

    static {
        try {
            CORE_APPS_ONLY = IPackageManager.Stub.asInterface(ServiceManager.getService("package")).isOnlyCoreApps();
        } catch (RemoteException e) {
            throw e.rethrowFromSystemServer();
        }
    }

    public static VrKeyguardUpdateMonitor getInstance(Context context) {
        if (sInstance == null) {
            sInstance = new VrKeyguardUpdateMonitor(context);
        }
        return sInstance;
    }

    @VisibleForTesting
    protected VrKeyguardUpdateMonitor(Context context) {
        this.mContext = context;
        this.mSubscriptionManager = SubscriptionManager.from(context);
        this.mStrongAuthTracker = new StrongAuthTracker(context, new Consumer() { // from class: com.oculus.os.vrlockscreen.keyguard.-$$Lambda$VrKeyguardUpdateMonitor$Cn1yftam0yX1G6tgyWNU_kvHM9A
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                VrKeyguardUpdateMonitor.this.notifyStrongAuthStateChanged(((Integer) obj).intValue());
            }
        });
        if (!this.mDeviceProvisioned) {
            watchForDeviceProvisioning();
        }
        this.mSubscriptionManager.addOnSubscriptionsChangedListener(this.mSubscriptionListener);
        try {
            ActivityManager.getService().registerUserSwitchObserver(new UserSwitchObserver() { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitor.3
                public void onUserSwitching(int i, IRemoteCallback iRemoteCallback) {
                    VrKeyguardUpdateMonitor.this.mHandler.sendMessage(VrKeyguardUpdateMonitor.this.mHandler.obtainMessage(VrKeyguardUpdateMonitor.MSG_USER_SWITCHING, i, 0, iRemoteCallback));
                }

                public void onUserSwitchComplete(int i) throws RemoteException {
                    VrKeyguardUpdateMonitor.this.mHandler.sendMessage(VrKeyguardUpdateMonitor.this.mHandler.obtainMessage(VrKeyguardUpdateMonitor.MSG_USER_SWITCH_COMPLETE, i, 0));
                }
            }, TAG);
        } catch (RemoteException e) {
            e.rethrowAsRuntimeException();
        }
        this.mTrustManager = (TrustManager) context.getSystemService("trust");
        this.mTrustManager.registerTrustListener(this);
        this.mLockPatternUtils = new LockPatternUtils(context);
        this.mLockPatternUtils.registerStrongAuthTracker(this.mStrongAuthTracker);
        this.mDreamManager = IDreamManager.Stub.asInterface(ServiceManager.getService("dreams"));
        this.mUserManager = (UserManager) context.getSystemService(UserManager.class);
        this.mIsPrimaryUser = this.mUserManager.isPrimaryUser();
        this.mDevicePolicyManager = (DevicePolicyManager) context.getSystemService(DevicePolicyManager.class);
        this.mLogoutEnabled = this.mDevicePolicyManager.isLogoutEnabled();
    }

    private void watchForDeviceProvisioning() {
        this.mDeviceProvisionedObserver = new ContentObserver(this.mHandler) { // from class: com.oculus.os.vrlockscreen.keyguard.VrKeyguardUpdateMonitor.4
            @Override // android.database.ContentObserver
            public void onChange(boolean z) {
                super.onChange(z);
                VrKeyguardUpdateMonitor vrKeyguardUpdateMonitor = VrKeyguardUpdateMonitor.this;
                vrKeyguardUpdateMonitor.mDeviceProvisioned = vrKeyguardUpdateMonitor.isDeviceProvisionedInSettingsDb();
                if (VrKeyguardUpdateMonitor.this.mDeviceProvisioned) {
                    VrKeyguardUpdateMonitor.this.mHandler.sendEmptyMessage(VrKeyguardUpdateMonitor.MSG_DEVICE_PROVISIONED);
                }
                Log.d(VrKeyguardUpdateMonitor.TAG, "DEVICE_PROVISIONED state = " + VrKeyguardUpdateMonitor.this.mDeviceProvisioned);
            }
        };
        this.mContext.getContentResolver().registerContentObserver(Settings.Global.getUriFor("device_provisioned"), false, this.mDeviceProvisionedObserver);
        boolean isDeviceProvisionedInSettingsDb = isDeviceProvisionedInSettingsDb();
        if (isDeviceProvisionedInSettingsDb != this.mDeviceProvisioned) {
            this.mDeviceProvisioned = isDeviceProvisionedInSettingsDb;
            if (this.mDeviceProvisioned) {
                this.mHandler.sendEmptyMessage(MSG_DEVICE_PROVISIONED);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDeviceProvisionedInSettingsDb() {
        return Settings.Global.getInt(this.mContext.getContentResolver(), "device_provisioned", 0) != 0;
    }

    public static synchronized void setCurrentUser(int i) {
        synchronized (VrKeyguardUpdateMonitor.class) {
            sCurrentUser = i;
        }
    }

    public static synchronized int getCurrentUser() {
        int i;
        synchronized (VrKeyguardUpdateMonitor.class) {
            i = sCurrentUser;
        }
        return i;
    }

    public void onTrustChanged(boolean z, int i, int i2) {
        checkIsHandlerThread();
        this.mUserHasTrust.put(i, z);
        for (int i3 = 0; i3 < this.mCallbacks.size(); i3++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i3).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onTrustChanged(i);
                if (z && i2 != 0) {
                    vrKeyguardUpdateMonitorCallback.onTrustGrantedWithFlags(i2, i);
                }
            }
        }
    }

    public void onTrustManagedChanged(boolean z, int i) {
        checkIsHandlerThread();
        this.mUserTrustIsManaged.put(i, z);
        for (int i2 = 0; i2 < this.mCallbacks.size(); i2++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i2).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onTrustManagedChanged(i);
            }
        }
    }

    public void onTrustError(CharSequence charSequence) {
        dispatchErrorMessage(charSequence);
    }

    private void dispatchErrorMessage(CharSequence charSequence) {
        for (int i = 0; i < this.mCallbacks.size(); i++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onTrustAgentErrorMessage(charSequence);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyStrongAuthStateChanged(int i) {
        checkIsHandlerThread();
        for (int i2 = 0; i2 < this.mCallbacks.size(); i2++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i2).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onStrongAuthStateChanged(i);
            }
        }
    }

    public boolean getUserHasTrust(int i) {
        return !isTrustDisabled(i) && this.mUserHasTrust.get(i);
    }

    private boolean isTrustDisabled(int i) {
        return isSimPinSecure();
    }

    public boolean getUserTrustIsManaged(int i) {
        return this.mUserTrustIsManaged.get(i) && !isTrustDisabled(i);
    }

    public void setKeyguardGoingAway(boolean z) {
        this.mKeyguardGoingAway = z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleUserSwitching(int i, IRemoteCallback iRemoteCallback) {
        for (int i2 = 0; i2 < this.mCallbacks.size(); i2++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i2).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onUserSwitching(i);
            }
        }
        try {
            iRemoteCallback.sendResult((Bundle) null);
        } catch (RemoteException unused) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleUserSwitchComplete(int i) {
        for (int i2 = 0; i2 < this.mCallbacks.size(); i2++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i2).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onUserSwitchComplete(i);
            }
        }
    }

    public void dispatchBootCompleted() {
        this.mHandler.sendEmptyMessage(MSG_BOOT_COMPLETED);
    }

    public boolean hasBootCompleted() {
        return this.mBootCompleted;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleDeviceProvisioned() {
        for (int i = 0; i < this.mCallbacks.size(); i++) {
            VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback = this.mCallbacks.get(i).get();
            if (vrKeyguardUpdateMonitorCallback != null) {
                vrKeyguardUpdateMonitorCallback.onDeviceProvisioned();
            }
        }
        if (this.mDeviceProvisionedObserver != null) {
            this.mContext.getContentResolver().unregisterContentObserver(this.mDeviceProvisionedObserver);
            this.mDeviceProvisionedObserver = null;
        }
    }

    public void registerCallback(VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback) {
        checkIsHandlerThread();
        Log.v(TAG, "*** register callback for " + vrKeyguardUpdateMonitorCallback);
        for (int i = 0; i < this.mCallbacks.size(); i++) {
            if (this.mCallbacks.get(i).get() == vrKeyguardUpdateMonitorCallback) {
                Log.e(TAG, "Object tried to add another callback", new Exception("Called by"));
                return;
            }
        }
        this.mCallbacks.add(new WeakReference<>(vrKeyguardUpdateMonitorCallback));
        removeCallback(null);
    }

    public void removeCallback(VrKeyguardUpdateMonitorCallback vrKeyguardUpdateMonitorCallback) {
        checkIsHandlerThread();
        Log.v(TAG, "*** unregister callback for " + vrKeyguardUpdateMonitorCallback);
        for (int size = this.mCallbacks.size() + (-1); size >= 0; size--) {
            if (this.mCallbacks.get(size).get() == vrKeyguardUpdateMonitorCallback) {
                this.mCallbacks.remove(size);
            }
        }
    }

    public boolean isSwitchingUser() {
        return this.mSwitchingUser;
    }

    public void setSwitchingUser(boolean z) {
        this.mSwitchingUser = z;
    }

    private void checkIsHandlerThread() {
        if (this.mHandler.getLooper().isCurrentThread()) {
            return;
        }
        Log.wtf(TAG, "must call on mHandler's thread " + this.mHandler.getLooper().getThread() + ", not " + Thread.currentThread());
    }

    public boolean isSimPinSecure() {
        Iterator<SubscriptionInfo> it = getSubscriptionInfo(false).iterator();
        while (it.hasNext()) {
            if (isSimPinSecure(getSimState(it.next().getSubscriptionId()))) {
                return true;
            }
        }
        return false;
    }

    public IccCardConstants.State getSimState(int i) {
        if (this.mSimDatas.containsKey(Integer.valueOf(i))) {
            return this.mSimDatas.get(Integer.valueOf(i)).simState;
        }
        return IccCardConstants.State.UNKNOWN;
    }

    public boolean isDeviceProvisioned() {
        return this.mDeviceProvisioned;
    }

    public static boolean isSimPinSecure(IccCardConstants.State state) {
        return state == IccCardConstants.State.PIN_REQUIRED || state == IccCardConstants.State.PUK_REQUIRED || state == IccCardConstants.State.PERM_DISABLED;
    }

    public void dispatchStartedWakingUp() {
        this.mHandler.sendEmptyMessage(MSG_STARTED_WAKING_UP);
    }

    public void dispatchStartedGoingToSleep(int i) {
        Handler handler = this.mHandler;
        handler.sendMessage(handler.obtainMessage(MSG_STARTED_GOING_TO_SLEEP, i, 0));
    }

    public void dispatchFinishedGoingToSleep(int i) {
        Handler handler = this.mHandler;
        handler.sendMessage(handler.obtainMessage(MSG_FINISHED_GOING_TO_SLEEP, i, 0));
    }

    public void dispatchScreenTurnedOn() {
        synchronized (this) {
            this.mScreenOn = true;
        }
        this.mHandler.sendEmptyMessage(MSG_SCREEN_TURNED_ON);
    }

    public void dispatchScreenTurnedOff() {
        synchronized (this) {
            this.mScreenOn = false;
        }
        this.mHandler.sendEmptyMessage(MSG_SCREEN_TURNED_OFF);
    }

    public void dispatchDreamingStarted() {
        Handler handler = this.mHandler;
        handler.sendMessage(handler.obtainMessage(MSG_DREAMING_STATE_CHANGED, 1, 0));
    }

    public void dispatchDreamingStopped() {
        Handler handler = this.mHandler;
        handler.sendMessage(handler.obtainMessage(MSG_DREAMING_STATE_CHANGED, 0, 0));
    }

    public int getNextSubIdForState(IccCardConstants.State state) {
        List<SubscriptionInfo> subscriptionInfo = getSubscriptionInfo(false);
        int i = -1;
        int i2 = Integer.MAX_VALUE;
        for (int i3 = 0; i3 < subscriptionInfo.size(); i3++) {
            int subscriptionId = subscriptionInfo.get(i3).getSubscriptionId();
            int slotIndex = SubscriptionManager.getSlotIndex(subscriptionId);
            if (state == getSimState(subscriptionId) && i2 > slotIndex) {
                i = subscriptionId;
                i2 = slotIndex;
            }
        }
        return i;
    }

    public List<SubscriptionInfo> getSubscriptionInfo(boolean z) {
        List list = this.mSubscriptionInfo;
        if (list == null || z) {
            list = this.mSubscriptionManager.getActiveSubscriptionInfoList(false);
        }
        if (list == null) {
            this.mSubscriptionInfo = new ArrayList();
        } else {
            this.mSubscriptionInfo = list;
        }
        return new ArrayList(this.mSubscriptionInfo);
    }

    private static class SimData {
        public IccCardConstants.State simState;
        public int slotId;
        public int subId;

        SimData(IccCardConstants.State state, int i, int i2) {
            this.simState = state;
            this.slotId = i;
            this.subId = i2;
        }

        static SimData fromIntent(Intent intent) {
            IccCardConstants.State state;
            if (!"android.intent.action.SIM_STATE_CHANGED".equals(intent.getAction())) {
                throw new IllegalArgumentException("only handles intent ACTION_SIM_STATE_CHANGED");
            }
            String stringExtra = intent.getStringExtra("ss");
            int intExtra = intent.getIntExtra("phone", 0);
            int intExtra2 = intent.getIntExtra("subscription", -1);
            if ("ABSENT".equals(stringExtra)) {
                if ("PERM_DISABLED".equals(intent.getStringExtra("reason"))) {
                    state = IccCardConstants.State.PERM_DISABLED;
                } else {
                    state = IccCardConstants.State.ABSENT;
                }
            } else if ("READY".equals(stringExtra)) {
                state = IccCardConstants.State.READY;
            } else if ("LOCKED".equals(stringExtra)) {
                String stringExtra2 = intent.getStringExtra("reason");
                if ("PIN".equals(stringExtra2)) {
                    state = IccCardConstants.State.PIN_REQUIRED;
                } else if ("PUK".equals(stringExtra2)) {
                    state = IccCardConstants.State.PUK_REQUIRED;
                } else {
                    state = IccCardConstants.State.UNKNOWN;
                }
            } else if ("NETWORK".equals(stringExtra)) {
                state = IccCardConstants.State.NETWORK_LOCKED;
            } else if ("CARD_IO_ERROR".equals(stringExtra)) {
                state = IccCardConstants.State.CARD_IO_ERROR;
            } else if ("LOADED".equals(stringExtra) || "IMSI".equals(stringExtra)) {
                state = IccCardConstants.State.READY;
            } else {
                state = IccCardConstants.State.UNKNOWN;
            }
            return new SimData(state, intExtra, intExtra2);
        }

        public String toString() {
            return "SimData{state=" + this.simState + ",slotId=" + this.slotId + ",subId=" + this.subId + "}";
        }
    }

    public static class StrongAuthTracker extends LockPatternUtils.StrongAuthTracker {
        private final Consumer<Integer> mStrongAuthRequiredChangedCallback;

        public StrongAuthTracker(Context context, Consumer<Integer> consumer) {
            super(context);
            this.mStrongAuthRequiredChangedCallback = consumer;
        }

        public boolean isUnlockingWithBiometricAllowed() {
            return isBiometricAllowedForUser(VrKeyguardUpdateMonitor.getCurrentUser());
        }

        public boolean hasUserAuthenticatedSinceBoot() {
            return (getStrongAuthForUser(VrKeyguardUpdateMonitor.getCurrentUser()) & 1) == 0;
        }

        public void onStrongAuthRequiredChanged(int i) {
            this.mStrongAuthRequiredChangedCallback.accept(Integer.valueOf(i));
        }
    }
}
