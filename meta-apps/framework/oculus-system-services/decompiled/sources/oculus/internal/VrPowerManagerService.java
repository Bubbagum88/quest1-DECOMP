package oculus.internal;

import android.app.ActivityManager;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.IntentFilter;
import android.hardware.display.DisplayManager;
import android.os.Binder;
import android.os.Build;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.PowerManager;
import android.os.RemoteException;
import android.os.SystemClock;
import android.os.SystemProperties;
import android.os.UserHandle;
import android.provider.Settings;
import android.util.Log;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Objects;
import java.util.concurrent.TimeUnit;
import oculus.internal.IDockstateNotifier;
import oculus.internal.IPowerstateEventNotifier;
import oculus.internal.power.IVrPowerManager;
import oculus.internal.power.IVrPowerManagerClient;
import oculus.internal.telemetry.TelemetryServiceNotifier;
import oculus.internal.vrpowermanager.HeadsetSfx;

/* loaded from: classes.dex */
public class VrPowerManagerService extends OculusSystemService implements IPowerstateEventNotifier.Listener, IDockstateNotifier.Listener {
    private static final String ACTION_HMT_CONNECTED = "com.samsung.intent.action.HMT_CONNECTED";
    private static final String ACTION_MOUNT_STATE_CHANGED = "com.oculus.intent.action.MOUNT_STATE_CHANGED";
    private static final String BOOT_REASON_UPGRADE = "upgrade";
    private static final boolean DEBUG = false;
    private static final String INTENT_SERVICE_AUTOMATION_DISABLE = "com.oculus.vrpowermanager.automation_disable";
    private static final String INTENT_SERVICE_AUTOMATION_PROX_CLOSE = "com.oculus.vrpowermanager.prox_close";
    private static final String INTENT_SERVICE_AUTOMATION_PROX_FAR = "com.oculus.vrpowermanager.prox_far";
    private static final String INTENT_SERVICE_UNMOUNTED_WAKE = "com.oculus.vrpowermanager.unmounted_wake";
    private static final String INTENT_SERVICE_WAKE = "com.oculus.vrpowermanager.wake";
    private static final int MSG_AUTOSLEEP_TIMER_EXPIRED = 4;
    private static final int MSG_DEVICE_IDLING = 6;
    private static final int MSG_MOUNT_WAKE_LOCKS_CHANGED = 7;
    private static final int MSG_PREPARE_SERVICE = 0;
    private static final int MSG_RELEASE_BROADCAST_UNMOUNTED_WAKELOCK = 10;
    private static final int MSG_RELEASE_BROADCAST_WAKELOCK = 8;
    private static final int MSG_SENSOR_CHANGED = 1;
    private static final int MSG_SYSTEM_SLEEP = 2;
    private static final int MSG_SYSTEM_WAKEUP = 3;
    private static final int MSG_UNMOUNTED_WAKE_LOCKS_CHANGED = 9;
    private static final String PERMISSION_MOUNT_WAKE_LOCK = "com.oculus.permission.MOUNT_WAKE_LOCK";
    private static final String PROPERTY_MOUNTED = "sys.hmt.mounted";
    public static final String SERVICE_NAME = "vrpowermanager";
    private int mAutosleepTimeMsec;
    private final SettingsObserverCallback mAutosleepTimeObserver;
    private boolean mAutowakeEnabled;
    private final SettingsObserverCallback mAutowakeObserver;
    private boolean mBootCompleted;
    private List<IVrPowerManagerClientProxy> mClients;
    private int mCurrentState;
    private DisplayManager mDisplayManager;
    private boolean mDocked;
    private DockstateNotifier mDockstateNotifier;
    private HandlerThread mHandlerThread;
    private IPowerstateEventNotifier.WakeupEvent mLastEvent;
    private IPowerstateEventNotifier.WakeupEvent mLastProxEvent;
    private Handler mMainHandler;
    private MountEventNotifier mMountNotifier;
    private PowerManager mPowerManager;
    private HashMap<PowerStateLockType, HashMap<IBinder, PowerStateLock>> mPowerStateLocks;
    private ServiceInterface mServiceInterface;
    private SettingsManager mSettingsManager;
    private HeadsetSfx mSfx;
    private VirtualProxState mVirtualProxState;
    public static final String TAG = VrPowerManagerService.class.getSimpleName();
    private static final Gatekeeper mGatekeeperBroadcastWakelock = new Gatekeeper(Gatekeeper.ENABLE_BROADCAST_WAKELOCK);
    private static final long WAITING_FOR_SLEEP_MSG_TO_STANDBY_TIMEOUT = TimeUnit.SECONDS.toMillis(5);

    private enum PowerStateLockType {
        MOUNTED,
        UNMOUNTED
    }

    private enum VirtualProxState {
        CLOSE,
        FAR,
        DISABLED
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String stateToString(int i) {
        if (i == 1) {
            return "HEADSET_MOUNTED";
        }
        if (i == 2) {
            return "HEADSET_UNMOUNTED";
        }
        if (i == 3) {
            return "STANDBY";
        }
        if (i == 4) {
            return "WAITING_FOR_SLEEP_MSG";
        }
        return "unknown";
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String messageToString(int i) {
        switch (i) {
            case 0:
                return "prepare service";
            case 1:
                return "sensor changed";
            case 2:
                return "system sleep";
            case 3:
                return "system wakeup";
            case 4:
                return "timer expired";
            case 5:
            default:
                return "unknown";
            case 6:
                return "device idling";
            case 7:
                return "MountWakeLocks changed";
            case 8:
                return "broadcast wakelock expiring";
            case 9:
                return "Unmounted wakelock changed";
            case 10:
                return "broadcast UnMounted wakelock expired";
        }
    }

    /* renamed from: oculus.internal.VrPowerManagerService$5, reason: invalid class name */
    static /* synthetic */ class AnonymousClass5 {
        static final /* synthetic */ int[] $SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent = new int[IPowerstateEventNotifier.WakeupEvent.values().length];

        static {
            try {
                $SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[IPowerstateEventNotifier.WakeupEvent.PROX_ON.ordinal()] = 1;
            } catch (NoSuchFieldError e) {
            }
            try {
                $SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[IPowerstateEventNotifier.WakeupEvent.SYSTEM_UP.ordinal()] = 2;
            } catch (NoSuchFieldError e2) {
            }
            try {
                $SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[IPowerstateEventNotifier.WakeupEvent.PROX_OFF.ordinal()] = 3;
            } catch (NoSuchFieldError e3) {
            }
            try {
                $SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[IPowerstateEventNotifier.WakeupEvent.SYSTEM_DOWN.ordinal()] = 4;
            } catch (NoSuchFieldError e4) {
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDonEvent(IPowerstateEventNotifier.WakeupEvent wakeupEvent) {
        int i = AnonymousClass5.$SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[wakeupEvent.ordinal()];
        return i == 1 || i == 2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isDoffEvent(IPowerstateEventNotifier.WakeupEvent wakeupEvent) {
        int i = AnonymousClass5.$SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent[wakeupEvent.ordinal()];
        if (i == 3 || i == 4) {
            return true;
        }
        return false;
    }

    private class PowerStateHandler extends Handler {
        public PowerStateHandler(Looper looper) {
            super(looper);
        }

        @Override // android.os.Handler
        public void handleMessage(Message message) {
            boolean z;
            boolean z2;
            Log.d(VrPowerManagerService.TAG, "processing message: " + VrPowerManagerService.this.messageToString(message.what));
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                z = !((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(PowerStateLockType.MOUNTED)).isEmpty();
            }
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                z2 = ((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(PowerStateLockType.UNMOUNTED)).isEmpty() ? false : true;
            }
            switch (message.what) {
                case 0:
                    VrPowerManagerService.this.prepareService();
                    return;
                case 1:
                case 7:
                    VrPowerManagerService vrPowerManagerService = VrPowerManagerService.this;
                    if (vrPowerManagerService.isDonEvent(vrPowerManagerService.mLastEvent) || z) {
                        if (z2) {
                            Log.d(VrPowerManagerService.TAG, "transition to MOUNTED state will empty all UNMOUNTED wakelocks");
                            VrPowerManagerService.this.mServiceInterface.releaseAllUnMountedWakeLockBeforeMounted();
                        }
                        VrPowerManagerService vrPowerManagerService2 = VrPowerManagerService.this;
                        if (vrPowerManagerService2.isDoffEvent(vrPowerManagerService2.mLastEvent)) {
                            Log.d(VrPowerManagerService.TAG, "ignoring DOF and remaining in mounted state due to MountWakeLock");
                        }
                        if (VrPowerManagerService.this.mCurrentState == 2 || VrPowerManagerService.this.mAutowakeEnabled) {
                            VrPowerManagerService.this.transitionToState(1);
                            return;
                        }
                        return;
                    }
                    VrPowerManagerService vrPowerManagerService3 = VrPowerManagerService.this;
                    if (vrPowerManagerService3.isDoffEvent(vrPowerManagerService3.mLastEvent) && VrPowerManagerService.this.mCurrentState == 1) {
                        VrPowerManagerService.this.transitionToState(2);
                        return;
                    }
                    return;
                case 2:
                    VrPowerManagerService.this.transitionToState(3);
                    return;
                case 3:
                    Log.i("AutomationTest", "ResumeFromSuspendTimeTests: system wakeup");
                    if (VrPowerManagerService.this.mCurrentState == 3) {
                        VrPowerManagerService vrPowerManagerService4 = VrPowerManagerService.this;
                        if (vrPowerManagerService4.isDonEvent(vrPowerManagerService4.mLastProxEvent) || z) {
                            VrPowerManagerService vrPowerManagerService5 = VrPowerManagerService.this;
                            if (!vrPowerManagerService5.isDonEvent(vrPowerManagerService5.mLastProxEvent)) {
                                Log.d(VrPowerManagerService.TAG, "waking to mounted state because of MountWakeLock");
                            }
                            VrPowerManagerService.this.transitionToState(1);
                            return;
                        }
                        VrPowerManagerService vrPowerManagerService6 = VrPowerManagerService.this;
                        if (vrPowerManagerService6.isDoffEvent(vrPowerManagerService6.mLastProxEvent)) {
                            VrPowerManagerService.this.transitionToState(2);
                            return;
                        }
                        return;
                    }
                    return;
                case 4:
                    if (VrPowerManagerService.this.mCurrentState != 2) {
                        if (VrPowerManagerService.this.mCurrentState == 4) {
                            VrPowerManagerService.this.transitionToState(3);
                            return;
                        }
                        return;
                    } else {
                        if (!z2 && VrPowerManagerService.this.mBootCompleted) {
                            VrPowerManagerService.this.transitionToState(4);
                            return;
                        }
                        return;
                    }
                case 5:
                default:
                    return;
                case 6:
                    if (VrPowerManagerService.this.mCurrentState != 3) {
                        VrPowerManagerService.this.transitionToState(4);
                        return;
                    }
                    return;
                case 8:
                    VrPowerManagerService.this.mServiceInterface.releasePowerStateLock(VrPowerManagerService.this.mServiceInterface, PowerStateLockType.MOUNTED);
                    return;
                case 9:
                    if (z2) {
                        if (VrPowerManagerService.this.mCurrentState == 1 || VrPowerManagerService.this.mCurrentState == 2) {
                            if (VrPowerManagerService.this.mCurrentState == 1) {
                                VrPowerManagerService.this.mServiceInterface.releaseAllUnMountedWakeLockBeforeMounted();
                                return;
                            }
                            return;
                        }
                        VrPowerManagerService.this.transitionToState(2);
                        return;
                    }
                    if (!VrPowerManagerService.this.isAutosleepDisabled()) {
                        VrPowerManagerService.this.mMainHandler.sendEmptyMessageDelayed(4, VrPowerManagerService.this.mAutosleepTimeMsec);
                        return;
                    }
                    return;
                case 10:
                    VrPowerManagerService.this.mServiceInterface.releasePowerStateLock(VrPowerManagerService.this.mServiceInterface, PowerStateLockType.UNMOUNTED);
                    return;
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void transitionToState(int i) {
        int i2 = this.mCurrentState;
        if (i == i2) {
            return;
        }
        Log.i(TAG, String.format("transition from %s to %s", stateToString(i2), stateToString(i)));
        onLeaveState(this.mCurrentState);
        synchronized (this.mClients) {
            this.mCurrentState = i;
            this.mServiceInterface.notifyStateChange();
        }
        HeadsetSfx headsetSfx = this.mSfx;
        if (headsetSfx != null) {
            headsetSfx.onStateChange(this.mCurrentState);
        }
        onEnterState(this.mCurrentState);
    }

    private boolean isBootAfterUpgrade() {
        String str;
        if (Build.VERSION.SDK_INT <= 25) {
            str = "ro.boot.bootreason";
        } else {
            str = "sys.boot.reason";
        }
        String str2 = SystemProperties.get(str);
        Log.d(TAG, "SystemProperties: ro.boot.reason = " + str2);
        return BOOT_REASON_UPGRADE.equals(str2);
    }

    private void setInitialState() {
        this.mCurrentState = 2;
        Log.d(TAG, "setInitialState: " + stateToString(this.mCurrentState));
        onMountStateChanged(false);
        setMountNotifierEnabled(true);
        onEnterState(2);
        if (!this.mPowerManager.isInteractive()) {
            transitionToState(3);
            return;
        }
        if (isDonEvent(this.mLastEvent)) {
            transitionToState(1);
        } else if (isBootAfterUpgrade() && isAutosleepDisabled()) {
            transitionToState(4);
        } else {
            transitionToState(2);
        }
    }

    private void onEnterState(int i) {
        if (i == 1) {
            onMountStateChanged(true);
            resetScreenBrightness();
        } else if (i == 2) {
            if (!isAutosleepDisabled()) {
                this.mMainHandler.sendEmptyMessageDelayed(4, this.mAutosleepTimeMsec);
            }
        } else if (i != 3 && i == 4) {
            this.mPowerManager.goToSleep(SystemClock.uptimeMillis());
            this.mMainHandler.sendEmptyMessageDelayed(4, WAITING_FOR_SLEEP_MSG_TO_STANDBY_TIMEOUT);
        }
    }

    private void onLeaveState(int i) {
        if (i == 1) {
            onMountStateChanged(false);
            return;
        }
        if (i != 2) {
            if (i == 3) {
                this.mPowerManager.wakeUp(SystemClock.uptimeMillis(), "VrPwMng:leave-standby");
                setMountNotifierEnabled(true);
                return;
            } else if (i != 4) {
                return;
            }
        }
        this.mMainHandler.removeMessages(4);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public int getAutosleepTimeInMsec() {
        int i = this.mSettingsManager.getInt(SettingsManager.AUTOSLEEP_TIME, 15, ActivityManager.getCurrentUser());
        if (i == -1) {
            return -1;
        }
        return (int) TimeUnit.SECONDS.toMillis(i);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean isAutosleepDisabled() {
        return this.mAutosleepTimeMsec == -1;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean getAutowakeEnabled() {
        return this.mSettingsManager.getBoolean(SettingsManager.AUTOWAKE, true, ActivityManager.getCurrentUser());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setMountNotifierEnabled(boolean z) {
        if (this.mVirtualProxState != VirtualProxState.DISABLED) {
            return;
        }
        try {
            if (z) {
                this.mMountNotifier.startListening();
            } else {
                this.mMountNotifier.stopListening();
            }
            if (!z) {
                this.mMainHandler.removeMessages(1);
            }
        } catch (RuntimeException e) {
            Log.e(TAG, "Failed to change MountEventNotifier listening state");
        }
    }

    public VrPowerManagerService(Context context) {
        super(context);
        this.mVirtualProxState = VirtualProxState.DISABLED;
        this.mAutowakeEnabled = true;
        this.mCurrentState = 2;
        this.mPowerManager = null;
        this.mDisplayManager = null;
        this.mSfx = null;
        this.mMountNotifier = null;
        this.mDockstateNotifier = null;
        this.mDocked = false;
        this.mLastEvent = IPowerstateEventNotifier.WakeupEvent.SYSTEM_DOWN;
        this.mLastProxEvent = IPowerstateEventNotifier.WakeupEvent.PROX_OFF;
        this.mClients = new LinkedList();
        this.mServiceInterface = new ServiceInterface();
        this.mSettingsManager = new SettingsManager();
        this.mPowerStateLocks = new HashMap<>();
        this.mAutowakeObserver = new SettingsObserverCallback() { // from class: oculus.internal.VrPowerManagerService.1
            @Override // com.oculus.os.SettingsObserverCallback
            public void onSettingChange(String str) {
                VrPowerManagerService vrPowerManagerService = VrPowerManagerService.this;
                vrPowerManagerService.mAutowakeEnabled = vrPowerManagerService.getAutowakeEnabled();
            }
        };
        this.mAutosleepTimeObserver = new SettingsObserverCallback() { // from class: oculus.internal.VrPowerManagerService.2
            @Override // com.oculus.os.SettingsObserverCallback
            public void onSettingChange(String str) {
                VrPowerManagerService vrPowerManagerService = VrPowerManagerService.this;
                vrPowerManagerService.mAutosleepTimeMsec = vrPowerManagerService.getAutosleepTimeInMsec();
                if (VrPowerManagerService.this.mCurrentState == 2) {
                    VrPowerManagerService.this.mMainHandler.removeMessages(4);
                    if (!VrPowerManagerService.this.isAutosleepDisabled()) {
                        VrPowerManagerService.this.mMainHandler.sendEmptyMessageDelayed(4, VrPowerManagerService.this.mAutosleepTimeMsec);
                    }
                }
            }
        };
        this.mHandlerThread = new HandlerThread("VrPowerManagerService");
        this.mHandlerThread.start();
        this.mMainHandler = new PowerStateHandler(this.mHandlerThread.getLooper());
        this.mPowerStateLocks.put(PowerStateLockType.MOUNTED, new HashMap<>());
        this.mPowerStateLocks.put(PowerStateLockType.UNMOUNTED, new HashMap<>());
    }

    public void onBootPhase(int i) {
        if (i == 550) {
            this.mMainHandler.sendEmptyMessage(0);
        }
        if (i == 1000) {
            this.mBootCompleted = true;
            if (!isAutosleepDisabled()) {
                this.mMainHandler.sendEmptyMessageDelayed(4, this.mAutosleepTimeMsec);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void prepareService() {
        this.mPowerManager = (PowerManager) getContext().getSystemService("power");
        this.mDisplayManager = (DisplayManager) getContext().getSystemService("display");
        try {
            this.mSfx = new HeadsetSfx(getContext());
        } catch (RemoteException e) {
            Log.d(TAG, "AudioManager not initialized");
        }
        BroadcastReceiver broadcastReceiver = new BroadcastReceiver() { // from class: oculus.internal.VrPowerManagerService.3
            /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, android.content.Intent intent) {
                char c;
                String action = intent.getAction();
                switch (action.hashCode()) {
                    case -2128145023:
                        if (action.equals("android.intent.action.SCREEN_OFF")) {
                            c = 0;
                            break;
                        }
                        c = 65535;
                        break;
                    case -1543010923:
                        if (action.equals(VrPowerManagerService.INTENT_SERVICE_AUTOMATION_PROX_FAR)) {
                            c = 4;
                            break;
                        }
                        c = 65535;
                        break;
                    case -1454123155:
                        if (action.equals("android.intent.action.SCREEN_ON")) {
                            c = 1;
                            break;
                        }
                        c = 65535;
                        break;
                    case -1072221962:
                        if (action.equals(VrPowerManagerService.INTENT_SERVICE_AUTOMATION_PROX_CLOSE)) {
                            c = 3;
                            break;
                        }
                        c = 65535;
                        break;
                    case 1190768274:
                        if (action.equals(VrPowerManagerService.INTENT_SERVICE_AUTOMATION_DISABLE)) {
                            c = 5;
                            break;
                        }
                        c = 65535;
                        break;
                    case 1947666138:
                        if (action.equals("android.intent.action.ACTION_SHUTDOWN")) {
                            c = 2;
                            break;
                        }
                        c = 65535;
                        break;
                    default:
                        c = 65535;
                        break;
                }
                if (c == 0) {
                    VrPowerManagerService.this.mMainHandler.sendEmptyMessage(2);
                    return;
                }
                if (c == 1) {
                    VrPowerManagerService.this.mMainHandler.sendEmptyMessage(3);
                    return;
                }
                if (c == 2) {
                    VrPowerManagerService.this.mMainHandler.sendEmptyMessage(2);
                    VrPowerManagerService.this.setMountNotifierEnabled(false);
                    return;
                }
                if (c == 3) {
                    VrPowerManagerService.this.setMountNotifierEnabled(false);
                    VrPowerManagerService.this.mVirtualProxState = VirtualProxState.CLOSE;
                    VrPowerManagerService.this.onWakeupEvent(IPowerstateEventNotifier.WakeupEvent.PROX_ON);
                    return;
                }
                if (c == 4) {
                    VrPowerManagerService.this.setMountNotifierEnabled(false);
                    VrPowerManagerService.this.mVirtualProxState = VirtualProxState.FAR;
                    VrPowerManagerService.this.onWakeupEvent(IPowerstateEventNotifier.WakeupEvent.PROX_OFF);
                    return;
                }
                if (c == 5) {
                    VrPowerManagerService.this.mVirtualProxState = VirtualProxState.DISABLED;
                    VrPowerManagerService.this.setMountNotifierEnabled(true);
                } else {
                    Log.w(VrPowerManagerService.TAG, "unhandled intent: " + intent.toString());
                }
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.ACTION_SHUTDOWN");
        intentFilter.addAction(INTENT_SERVICE_AUTOMATION_PROX_CLOSE);
        intentFilter.addAction(INTENT_SERVICE_AUTOMATION_PROX_FAR);
        intentFilter.addAction(INTENT_SERVICE_AUTOMATION_DISABLE);
        getContext().registerReceiver(broadcastReceiver, intentFilter, null, this.mMainHandler);
        BroadcastReceiver broadcastReceiver2 = new BroadcastReceiver() { // from class: oculus.internal.VrPowerManagerService.4
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, android.content.Intent intent) {
                if (intent.getAction() == VrPowerManagerService.INTENT_SERVICE_WAKE || intent.getAction() == VrPowerManagerService.INTENT_SERVICE_UNMOUNTED_WAKE) {
                    if (!VrPowerManagerService.mGatekeeperBroadcastWakelock.isEnabled()) {
                        return;
                    }
                    int intExtra = intent.getIntExtra("duration", 60000);
                    if (intExtra < 0) {
                        Log.e(VrPowerManagerService.TAG, "invalid duration for " + intent.getAction() + ": " + intExtra);
                        return;
                    }
                    if (intExtra > 300000) {
                        Log.w(VrPowerManagerService.TAG, "clamping duration for " + intent.getAction() + " to 300s (provided " + intExtra + "ms)");
                        intExtra = 300000;
                    }
                    if (intent.getAction() == VrPowerManagerService.INTENT_SERVICE_WAKE) {
                        VrPowerManagerService.this.mServiceInterface.acquirePowerStateLock(VrPowerManagerService.this.mServiceInterface, PowerStateLockType.MOUNTED);
                        VrPowerManagerService.this.mMainHandler.sendEmptyMessageDelayed(8, intExtra);
                        return;
                    } else {
                        if (intent.getAction() == VrPowerManagerService.INTENT_SERVICE_UNMOUNTED_WAKE) {
                            VrPowerManagerService.this.mServiceInterface.acquirePowerStateLock(VrPowerManagerService.this.mServiceInterface, PowerStateLockType.UNMOUNTED);
                            VrPowerManagerService.this.mMainHandler.sendEmptyMessageDelayed(10, intExtra);
                            return;
                        }
                        return;
                    }
                }
                Log.w(VrPowerManagerService.TAG, "unhandled intent: " + intent.toString());
            }
        };
        IntentFilter intentFilter2 = new IntentFilter();
        intentFilter2.addAction(INTENT_SERVICE_WAKE);
        intentFilter2.addAction(INTENT_SERVICE_UNMOUNTED_WAKE);
        getContext().registerReceiver(broadcastReceiver2, intentFilter2, "com.oculus.permission.MOUNT_WAKE_LOCK", null);
        getContext().sendStickyBroadcastAsUser(new android.content.Intent(ACTION_HMT_CONNECTED), UserHandle.ALL);
        this.mAutowakeEnabled = getAutowakeEnabled();
        this.mAutosleepTimeMsec = getAutosleepTimeInMsec();
        this.mMountNotifier = new MountEventNotifier(getContext());
        try {
            this.mMountNotifier.registerListener(this);
        } catch (RuntimeException e2) {
            Log.w(TAG, "mount sensor missing, will not support mount sensor.");
        }
        this.mDockstateNotifier = new DockstateNotifier();
        try {
            this.mDockstateNotifier.registerListener(this);
            this.mDockstateNotifier.startListening();
        } catch (RuntimeException e3) {
            Log.w(TAG, "dock service missing, will not support detecting dock state.");
        }
        this.mSettingsManager.registerSettingsObserver(SettingsManager.AUTOWAKE, this.mAutowakeObserver, this.mMainHandler);
        this.mSettingsManager.registerSettingsObserver(SettingsManager.AUTOSLEEP_TIME, this.mAutosleepTimeObserver, this.mMainHandler);
        setInitialState();
    }

    public void onStart() {
        publishBinderService(SERVICE_NAME, this.mServiceInterface);
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x001f  */
    /* JADX WARN: Removed duplicated region for block: B:15:? A[RETURN, SYNTHETIC] */
    @Override // oculus.internal.IPowerstateEventNotifier.Listener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onWakeupEvent(oculus.internal.IPowerstateEventNotifier.WakeupEvent r4) {
        /*
            r3 = this;
            int[] r0 = oculus.internal.VrPowerManagerService.AnonymousClass5.$SwitchMap$oculus$internal$IPowerstateEventNotifier$WakeupEvent
            int r1 = r4.ordinal()
            r0 = r0[r1]
            r1 = 1
            if (r0 == r1) goto L15
            r2 = 2
            if (r0 == r2) goto L1b
            r2 = 3
            if (r0 == r2) goto L15
            r2 = 4
            if (r0 == r2) goto L1b
            goto L26
        L15:
            oculus.internal.IPowerstateEventNotifier$WakeupEvent r0 = r3.mLastProxEvent
            if (r4 == r0) goto L1b
            r3.mLastProxEvent = r4
        L1b:
            oculus.internal.IPowerstateEventNotifier$WakeupEvent r0 = r3.mLastEvent
            if (r4 == r0) goto L26
            r3.mLastEvent = r4
            android.os.Handler r4 = r3.mMainHandler
            r4.sendEmptyMessage(r1)
        L26:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: oculus.internal.VrPowerManagerService.onWakeupEvent(oculus.internal.IPowerstateEventNotifier$WakeupEvent):void");
    }

    @Override // oculus.internal.IDockstateNotifier.Listener
    public void onDockstateChanged(IDockstateNotifier.NewDockstate newDockstate, IDockstateNotifier.NewDocktype newDocktype) {
        if (newDockstate == IDockstateNotifier.NewDockstate.DOCKED && newDocktype == IDockstateNotifier.NewDocktype.POGO) {
            setMountNotifierEnabled(false);
            onWakeupEvent(IPowerstateEventNotifier.WakeupEvent.PROX_OFF);
            this.mMainHandler.sendEmptyMessage(4);
            this.mDocked = true;
            return;
        }
        if (newDockstate == IDockstateNotifier.NewDockstate.UNDOCKED && this.mDocked) {
            setMountNotifierEnabled(true);
            this.mDocked = false;
        }
    }

    private void onMountStateChanged(boolean z) {
        SystemProperties.set(PROPERTY_MOUNTED, z ? "1" : "0");
        android.content.Intent intent = new android.content.Intent("com.oculus.intent.action.MOUNT_STATE_CHANGED");
        intent.putExtra(TelemetryServiceNotifier.ACTION_MOUNT_STATE_CHANGED_EXTRA, z);
        getContext().sendStickyBroadcastAsUser(intent, UserHandle.ALL);
    }

    private class IVrPowerManagerClientProxy implements IBinder.DeathRecipient {
        IVrPowerManagerClient mClient;
        int mState = -1;
        String mDescription = buildDesc();

        IVrPowerManagerClientProxy(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
            this.mClient = iVrPowerManagerClient;
            this.mClient.asBinder().linkToDeath(this, 0);
        }

        private String buildDesc() {
            String str;
            int callingPid = Binder.getCallingPid();
            Iterator<ActivityManager.RunningAppProcessInfo> it = ((ActivityManager) VrPowerManagerService.this.getContext().getSystemService("activity")).getRunningAppProcesses().iterator();
            while (true) {
                if (!it.hasNext()) {
                    str = null;
                    break;
                }
                ActivityManager.RunningAppProcessInfo next = it.next();
                if (next.pid == callingPid) {
                    str = next.processName;
                    break;
                }
            }
            if (str == null) {
                str = VrPowerManagerService.this.getContext().getPackageManager().getNameForUid(Binder.getCallingUid());
            }
            return String.format("<Client from %s(%d)>", str, Integer.valueOf(callingPid));
        }

        protected void finalize() {
            unlink();
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            Log.i(VrPowerManagerService.TAG, "Client " + this.mClient.asBinder() + " died, removing");
            VrPowerManagerService.this.mServiceInterface.unregisterClientImpl(this.mClient);
        }

        void unlink() {
            IVrPowerManagerClient iVrPowerManagerClient = this.mClient;
            if (iVrPowerManagerClient != null) {
                iVrPowerManagerClient.asBinder().unlinkToDeath(this, 0);
                this.mClient = null;
            }
        }

        void notifyState() throws RemoteException {
            int i;
            int i2 = VrPowerManagerService.this.mCurrentState;
            if (i2 == 1 || i2 == 2 || i2 == 3) {
                i = VrPowerManagerService.this.mCurrentState;
            } else if (i2 == 4) {
                i = this.mState;
            } else {
                Log.wtf(VrPowerManagerService.TAG, "unhandled state: " + VrPowerManagerService.this.mCurrentState);
                return;
            }
            if (i == this.mState) {
                return;
            }
            this.mState = i;
            this.mClient.onStateChange(i);
        }

        public String toString() {
            return this.mDescription;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void dimScreen() {
        DisplayManagerCompat.setTemporaryBrightness(this.mDisplayManager, Settings.System.getInt(getContext().getContentResolver(), "screen_brightness", 255) / 2);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void resetScreenBrightness() {
        DisplayManagerCompat.setTemporaryBrightness(this.mDisplayManager, Settings.System.getInt(getContext().getContentResolver(), "screen_brightness", 255));
    }

    private class ServiceInterface extends IVrPowerManager.Stub {
        private ServiceInterface() {
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void registerClient(IVrPowerManagerClient iVrPowerManagerClient) {
            synchronized (VrPowerManagerService.this.mClients) {
                try {
                    try {
                        IVrPowerManagerClientProxy iVrPowerManagerClientProxy = VrPowerManagerService.this.new IVrPowerManagerClientProxy(iVrPowerManagerClient);
                        VrPowerManagerService.this.mClients.add(iVrPowerManagerClientProxy);
                        try {
                            iVrPowerManagerClientProxy.notifyState();
                        } catch (RemoteException e) {
                            Log.e(VrPowerManagerService.TAG, "error setting initial state", e);
                            iVrPowerManagerClientProxy.unlink();
                            VrPowerManagerService.this.mClients.remove(iVrPowerManagerClientProxy);
                        }
                    } catch (RemoteException e2) {
                        Log.e(VrPowerManagerService.TAG, "binder error", e2);
                    }
                } catch (Throwable th) {
                    throw th;
                }
            }
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void unregisterClient(IVrPowerManagerClient iVrPowerManagerClient) throws RemoteException {
            unregisterClientImpl(iVrPowerManagerClient);
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceAlmostIdle() {
            if (!VrPowerManagerService.this.isAutosleepDisabled()) {
                VrPowerManagerService.this.dimScreen();
            }
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceIdle() {
            if (!VrPowerManagerService.this.isAutosleepDisabled() && VrPowerManagerService.this.mVirtualProxState != VirtualProxState.CLOSE && VrPowerManagerService.this.mCurrentState == 1) {
                VrPowerManagerService.this.mMainHandler.sendEmptyMessage(6);
            }
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void notifyDeviceNotIdle() {
            if (!VrPowerManagerService.this.isAutosleepDisabled()) {
                VrPowerManagerService.this.resetScreenBrightness();
                VrPowerManagerService.this.mMainHandler.removeMessages(6);
            }
        }

        void unregisterClientImpl(IVrPowerManagerClient iVrPowerManagerClient) {
            synchronized (VrPowerManagerService.this.mClients) {
                IBinder asBinder = iVrPowerManagerClient.asBinder();
                for (IVrPowerManagerClientProxy iVrPowerManagerClientProxy : VrPowerManagerService.this.mClients) {
                    if (asBinder == iVrPowerManagerClientProxy.mClient.asBinder()) {
                        iVrPowerManagerClientProxy.unlink();
                        VrPowerManagerService.this.mClients.remove(iVrPowerManagerClientProxy);
                        return;
                    }
                }
                Log.w(VrPowerManagerService.TAG, "trying to unregister unknown client:" + iVrPowerManagerClient);
            }
        }

        @Override // android.os.Binder
        public void dump(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            StringBuilder sb = new StringBuilder();
            sb.append("State: ");
            VrPowerManagerService vrPowerManagerService = VrPowerManagerService.this;
            sb.append(vrPowerManagerService.stateToString(vrPowerManagerService.mCurrentState));
            printWriter.println(sb.toString());
            printWriter.println("Virtual proximity state: " + VrPowerManagerService.this.mVirtualProxState.name());
            printWriter.println("isAutosleepDisabled: " + VrPowerManagerService.this.isAutosleepDisabled());
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                printWriter.println("MountWakeLock count: " + ((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(PowerStateLockType.MOUNTED)).size());
                printWriter.println("UnmountedWakeLock count: " + ((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(PowerStateLockType.UNMOUNTED)).size());
            }
        }

        void notifyStateChange() {
            synchronized (VrPowerManagerService.this.mClients) {
                Iterator it = VrPowerManagerService.this.mClients.iterator();
                while (it.hasNext()) {
                    try {
                        ((IVrPowerManagerClientProxy) it.next()).notifyState();
                    } catch (RemoteException e) {
                        Log.e(VrPowerManagerService.TAG, "error broadcasting state", e);
                        it.remove();
                    }
                }
            }
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void acquireMountWakeLock(IBinder iBinder) {
            acquirePowerStateLock(iBinder, PowerStateLockType.MOUNTED);
        }

        public void acquirePowerStateLock(IBinder iBinder, PowerStateLockType powerStateLockType) {
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                HashMap hashMap = (HashMap) VrPowerManagerService.this.mPowerStateLocks.get(powerStateLockType);
                if (((PowerStateLock) hashMap.get(iBinder)) != null) {
                    Log.d(VrPowerManagerService.TAG, "acquirePowerStateLock: PowerStateLock already held for token " + Objects.hashCode(iBinder));
                    return;
                }
                PowerStateLock powerStateLock = VrPowerManagerService.this.new PowerStateLock(iBinder, powerStateLockType);
                try {
                    iBinder.linkToDeath(powerStateLock, 0);
                    hashMap.put(iBinder, powerStateLock);
                    if (powerStateLockType == PowerStateLockType.MOUNTED) {
                        VrPowerManagerService.this.mMainHandler.sendEmptyMessage(7);
                    } else if (powerStateLockType == PowerStateLockType.UNMOUNTED) {
                        VrPowerManagerService.this.mMainHandler.sendEmptyMessage(9);
                    }
                } catch (RemoteException e) {
                    throw new IllegalArgumentException("Token already dead");
                }
            }
        }

        @Override // oculus.internal.power.IVrPowerManager
        public void releaseMountWakeLock(IBinder iBinder) {
            releasePowerStateLock(iBinder, PowerStateLockType.UNMOUNTED);
        }

        public void releasePowerStateLock(IBinder iBinder, PowerStateLockType powerStateLockType) {
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                PowerStateLock powerStateLock = (PowerStateLock) ((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(powerStateLockType)).get(iBinder);
                if (powerStateLock == null) {
                    Log.w(VrPowerManagerService.TAG, "releasePowerStateLock: PowerStateLock not found for token " + Objects.hashCode(iBinder));
                    return;
                }
                powerStateLock.mToken.unlinkToDeath(powerStateLock, 0);
                VrPowerManagerService.this.removePowerStateLockLocked(powerStateLock);
            }
        }

        public void releaseAllUnMountedWakeLockBeforeMounted() {
            synchronized (VrPowerManagerService.this.mPowerStateLocks) {
                Iterator it = ((HashMap) VrPowerManagerService.this.mPowerStateLocks.get(PowerStateLockType.UNMOUNTED)).entrySet().iterator();
                while (it.hasNext()) {
                    PowerStateLock powerStateLock = (PowerStateLock) ((Map.Entry) it.next()).getValue();
                    powerStateLock.mToken.unlinkToDeath(powerStateLock, 0);
                    it.remove();
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void removePowerStateLockLocked(PowerStateLock powerStateLock) {
        PowerStateLockType powerStateLockType = powerStateLock.mType;
        if (!this.mPowerStateLocks.get(powerStateLockType).remove(powerStateLock.mToken, powerStateLock)) {
            Log.e(TAG, "removePowerStateLockLocked: Attempted to remove untracked PowerStateLock " + Objects.hashCode(powerStateLock.mToken));
            return;
        }
        if (powerStateLockType == PowerStateLockType.MOUNTED) {
            this.mMainHandler.sendEmptyMessage(7);
        } else if (powerStateLockType == PowerStateLockType.UNMOUNTED) {
            this.mMainHandler.sendEmptyMessage(9);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void handleWakeLockDeath(PowerStateLock powerStateLock) {
        synchronized (this.mPowerStateLocks) {
            if (this.mPowerStateLocks.get(powerStateLock.mType).get(powerStateLock.mToken) != powerStateLock) {
                return;
            }
            removePowerStateLockLocked(powerStateLock);
        }
    }

    private class PowerStateLock implements IBinder.DeathRecipient {
        IBinder mToken;
        public PowerStateLockType mType;

        public PowerStateLock(IBinder iBinder, PowerStateLockType powerStateLockType) {
            this.mToken = null;
            this.mToken = iBinder;
            this.mType = powerStateLockType;
        }

        @Override // android.os.IBinder.DeathRecipient
        public void binderDied() {
            VrPowerManagerService.this.handleWakeLockDeath(this);
        }
    }
}
