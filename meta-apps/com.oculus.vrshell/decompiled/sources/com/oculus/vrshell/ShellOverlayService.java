package com.oculus.vrshell;

import android.app.NotificationChannel;
import android.app.NotificationManager;
import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.hardware.input.InputManager;
import android.os.Bundle;
import android.os.IBinder;
import android.text.TextUtils;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.widget.FrameLayout;
import androidx.core.app.NotificationCompat;
import com.oculus.common.httpclient.HttpClient;
import com.oculus.common.httpclient.VrShellUserAgentInterceptor;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.NavigationRouter;
import com.oculus.memorypressure.MemoryPressure;
import com.oculus.memorypressure.MemoryPressureCallback;
import com.oculus.memorypressure.MemoryPressureObserver;
import com.oculus.qplclient.QplClient;
import com.oculus.vrshell.ShellApplication;
import com.oculus.vrshell.config.BootConfig;
import com.oculus.vrshell.util.BluetoothInputHelper;
import com.oculus.vrshell.util.OverlayCommand;
import java.util.HashMap;

/* loaded from: classes.dex */
public class ShellOverlayService extends BaseOverlayService implements ShellApplication.IVrClient, BluetoothInputHelper.NativeInputSink {
    static final String TAG = LoggingUtil.tag(ShellOverlayService.class);
    BluetoothInputHelper mBluetoothInputHelper;
    private InputManager.InputDeviceListener mInputDeviceListener;
    private InputManager mInputManager;
    private LowStorageNotificationScheduler mLowStorageNotificationScheduler;
    private MemoryPressureObserver mMemoryPressureObserver;
    private Intent mStartIntent = null;
    long mAppPtr = 0;
    private HttpClient mHttpClient = null;

    private static native void nativeDestroyNativeThread(long j);

    private static native long nativeInit(Service service, Context context, String str, String str2);

    private static native void nativeJoypadAxis(long j, float f, float f2, float f3, float f4);

    private static native void nativeKeyEvent(long j, int i, int i2, int i3, int i4, boolean z, boolean z2);

    static native void nativePTKServiceNotifyDeviceConnectionChanged(long j);

    private static native void nativeSendOverlayCommand(long j, String[] strArr);

    private static native void nativeStartPTKServiceServer(long j);

    private static native void nativeTouch(long j, int i, float f, float f2, int i2, float f3, float f4, String str, int i3);

    private static native void nativeWakeNative(long j);

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final IBinder getWindowToken() {
        return null;
    }

    @Override // com.oculus.vrshell.BaseOverlayService, android.app.Service
    public void onCreate() {
        Log.i(TAG, "onCreate()");
        super.onCreate();
        Thread.currentThread().setName("ShellOverlayMain");
        ShellApplication shellApplication = getShellApplication();
        if (shellApplication == null) {
            Log.e(TAG, "onCreate: shellApplication null. Aborting");
            return;
        }
        QplClient qplClient = QplClient.getInstance();
        qplClient.markerStart(128658051);
        BootConfig.BootConfigResult bootConfigResult = shellApplication.mBootConfig;
        NavigationRouter navigationRouter = shellApplication.mNavigationRouter;
        NavigationRouter.nativeInitNavigationContextServer(shellApplication);
        this.mHttpClient = HttpClient.getInstance(new VrShellUserAgentInterceptor(bootConfigResult.versionName, String.valueOf(bootConfigResult.versionCode), "com.oculus.vrshell", getResources().getConfiguration().getLocales().get(0).toString()), HttpClient.getOkHttpCacheDir(getApplicationInfo().dataDir, "ShellOverlay"));
        this.mBluetoothInputHelper = new BluetoothInputHelper(this);
        NotificationChannel notificationChannel = new NotificationChannel("com.oculus.shell.overlay", "OverlayNotifications", 3);
        NotificationManager notificationManager = (NotificationManager) getSystemService("notification");
        if (notificationManager != null) {
            notificationManager.createNotificationChannel(notificationChannel);
        }
        NotificationCompat.Builder builder = new NotificationCompat.Builder(this, notificationChannel.getId());
        builder.mPriority = -1;
        NotificationCompat.Builder smallIcon = builder.setSmallIcon(R.drawable.toast_oculus_link_available_icon);
        smallIcon.setFlag(2, true);
        Bundle bundle = new Bundle();
        bundle.putString("oculus_notification_type", "oculus_mobile_shell_overlay_foreground");
        bundle.putBoolean("vrshell_aui_persist", false);
        smallIcon.mExtras = bundle;
        startForeground(2, smallIcon.build());
        ensureNativeApp();
        shellApplication.setVrClient(this);
        this.mMemoryPressureObserver = new MemoryPressureObserver(new MemoryPressureCallback() { // from class: com.oculus.vrshell.ShellOverlayService.1
            @Override // com.oculus.memorypressure.MemoryPressureCallback
            public final void OnMemoryPressureStateUpdate(MemoryPressure memoryPressure) {
                Log.d(ShellOverlayService.TAG, "OnMemoryPressureStateUpdate: memoryPressure = " + memoryPressure);
                ShellOverlayService.this.sendOverlayCommand("onMemoryPressureUpdate", "level", memoryPressure.stringVal());
            }
        });
        this.mLowStorageNotificationScheduler = new LowStorageNotificationScheduler(bootConfigResult.isAutomationEnabled);
        this.mLowStorageNotificationScheduler.scheduleStorageCheck(5000L, getApplicationContext(), shellApplication.mUnifiedTelemetryLogger);
        qplClient.markerEnd(128658051, (short) 2, 0);
        nativeStartPTKServiceServer(this.mAppPtr);
        this.mInputManager = (InputManager) getSystemService("input");
        this.mInputDeviceListener = new InputManager.InputDeviceListener() { // from class: com.oculus.vrshell.ShellOverlayService.2
            @Override // android.hardware.input.InputManager.InputDeviceListener
            public final void onInputDeviceAdded(int i) {
                ShellOverlayService.nativePTKServiceNotifyDeviceConnectionChanged(ShellOverlayService.this.mAppPtr);
            }

            @Override // android.hardware.input.InputManager.InputDeviceListener
            public final void onInputDeviceRemoved(int i) {
                ShellOverlayService.nativePTKServiceNotifyDeviceConnectionChanged(ShellOverlayService.this.mAppPtr);
            }

            @Override // android.hardware.input.InputManager.InputDeviceListener
            public final void onInputDeviceChanged(int i) {
                ShellOverlayService.nativePTKServiceNotifyDeviceConnectionChanged(ShellOverlayService.this.mAppPtr);
            }
        };
        InputManager inputManager = this.mInputManager;
        if (inputManager != null) {
            inputManager.registerInputDeviceListener(this.mInputDeviceListener, null);
        } else {
            Log.e(TAG, "android.hardware.input.InputManager null: PTKService will not be notified of connection changes");
        }
        Log.i(TAG, "onCreate() Complete");
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    protected final void onPrimaryPackageChanged() {
        if (getShellApplication() == null) {
            Log.d(TAG, "onPrimaryPackageChanged - shellApplication null");
        } else {
            sendOverlayCommand("primaryPackageChanged", new String[0]);
        }
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    protected final void onScreenStateChanged(boolean z) {
        Log.d(TAG, "onScreenStateChanged: " + z);
        String[] strArr = new String[2];
        strArr[0] = "state";
        strArr[1] = z ? "1" : "0";
        sendOverlayCommand("screenStateChanged", strArr);
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    protected final void onMountStateChanged(boolean z) {
        Log.d(TAG, "onMountStateChanged: " + z);
        String[] strArr = new String[2];
        strArr[0] = "state";
        strArr[1] = z ? "1" : "0";
        sendOverlayCommand("mountStateChanged", strArr);
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    protected final void onUserPresent() {
        Log.d(TAG, "onUserPresent");
        if (isDeviceLocked()) {
            return;
        }
        sendOverlayCommand("deviceUnlocked", new String[0]);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.i(TAG, "onStartCommand(): " + intent);
        if (intent != null) {
            this.mStartIntent = intent;
        }
        if (this.mStartIntent != null) {
            ensureNativeApp();
            if (TextUtils.isEmpty(this.mStartIntent.getAction())) {
                return 2;
            }
            ShellApplication.nativeBroadcastIntent(this.mAppPtr, IntentParser.ToEnvironment(this.mStartIntent, new HashMap()));
            wakeNative();
            return 2;
        }
        Log.e(TAG, "onStartCommand called without an intent");
        return 2;
    }

    @Override // com.oculus.vrshell.BaseOverlayService, android.app.Service
    public void onDestroy() {
        Log.i(TAG, "onDestroy()");
        sendOverlayCommand("onDestroy", new String[0]);
        LowStorageNotificationScheduler lowStorageNotificationScheduler = this.mLowStorageNotificationScheduler;
        if (lowStorageNotificationScheduler != null) {
            if (lowStorageNotificationScheduler.mLowStorageHandler != null) {
                lowStorageNotificationScheduler.mLowStorageHandler.removeCallbacksAndMessages(null);
            }
            this.mLowStorageNotificationScheduler = null;
        }
        ShellApplication shellApplication = (ShellApplication) getApplication();
        if (shellApplication != null) {
            shellApplication.setVrClient(null);
        }
        long j = this.mAppPtr;
        if (j != 0) {
            nativeDestroyNativeThread(j);
            this.mAppPtr = 0L;
        }
        HttpClient httpClient = this.mHttpClient;
        if (httpClient != null) {
            httpClient.release();
            this.mHttpClient = null;
        }
        InputManager inputManager = this.mInputManager;
        if (inputManager != null) {
            inputManager.unregisterInputDeviceListener(this.mInputDeviceListener);
        }
        super.onDestroy();
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.i(TAG, "onBind()");
        return null;
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        MemoryPressureObserver memoryPressureObserver = this.mMemoryPressureObserver;
        Log.d(MemoryPressureObserver.TAG, "onTrimMemory:" + i);
        if (i == 5) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_RUNNING_MODERATE");
            memoryPressureObserver.setCurrentMemoryPressure(MemoryPressure.Some);
        } else if (i == 10) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_RUNNING_LOW");
            memoryPressureObserver.setCurrentMemoryPressure(MemoryPressure.Some);
        } else if (i == 15) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_RUNNING_CRITICAL");
            memoryPressureObserver.setCurrentMemoryPressure(MemoryPressure.Critical);
        } else if (i == 20) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_UI_HIDDEN IGNORED");
        } else if (i == 40) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_BACKGROUND IGNORED");
        } else if (i == 60) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_MODERATE IGNORED");
        } else if (i == 80) {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory TRIM_MEMORY_COMPLETE IGNORED");
        } else {
            Log.d(MemoryPressureObserver.TAG, "onTrimMemory default (treated as critical)");
            memoryPressureObserver.setCurrentMemoryPressure(MemoryPressure.Critical);
        }
        super.onTrimMemory(i);
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final long getNativeAppPtr() {
        return this.mAppPtr;
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final HttpClient getHttpClient() {
        return this.mHttpClient;
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final void onTopActivityChanged$1c3f8b04(String str) {
        sendOverlayCommand("topActivityChanged", "topActivity", str);
    }

    private void ensureNativeApp() {
        if (this.mAppPtr == 0) {
            Log.i(TAG, "EnsureNativeApp");
            this.mAppPtr = nativeInit(this, getApplication(), getInternalStorageCacheDir(this), ((ShellApplication) getApplication()).mBootConfig.bootConfiguration);
        }
    }

    final void sendOverlayCommand(String str, String... strArr) {
        OverlayCommand overlayCommand = new OverlayCommand(str, strArr);
        long j = this.mAppPtr;
        if (j != 0) {
            nativeSendOverlayCommand(j, overlayCommand.stringArgs);
        }
        wakeNative();
    }

    final void wakeNative() {
        long j = this.mAppPtr;
        if (j != 0) {
            nativeWakeNative(j);
        }
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    final FrameLayout createEventInterceptLayout() {
        return new FrameLayout(this) { // from class: com.oculus.vrshell.ShellOverlayService.3
            @Override // android.view.View
            public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
                return ShellOverlayService.this.mBluetoothInputHelper.dispatchGenericMotionEvent(motionEvent);
            }

            @Override // android.view.ViewGroup, android.view.View
            public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                if (keyEvent.getSource() == 1698898178) {
                    return true;
                }
                return ShellOverlayService.this.mBluetoothInputHelper.dispatchKeyEvent(keyEvent);
            }

            @Override // android.view.ViewGroup, android.view.View
            public final boolean dispatchTouchEvent(MotionEvent motionEvent) {
                return ShellOverlayService.this.mBluetoothInputHelper.dispatchTouchEvent(motionEvent);
            }
        };
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardKeyEvent(int i, int i2, int i3, int i4, boolean z, boolean z2) {
        nativeKeyEvent(this.mAppPtr, i, i2, i3, i4, z, z2);
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardTouchEvent(int i, float f, float f2, int i2, float f3, float f4, String str, int i3) {
        nativeTouch(this.mAppPtr, i, f, f2, i2, f3, f4, str, i3);
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardJoypadAxisEvent(float f, float f2, float f3, float f4) {
        nativeJoypadAxis(this.mAppPtr, f, f2, f3, f4);
    }
}
