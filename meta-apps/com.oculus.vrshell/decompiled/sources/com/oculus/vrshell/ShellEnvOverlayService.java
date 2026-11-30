package com.oculus.vrshell;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Handler;
import android.os.IBinder;
import android.os.Message;
import android.os.Messenger;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.widget.FrameLayout;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.httpclient.HttpClient;
import com.oculus.common.httpclient.VrShellUserAgentInterceptor;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.navigation.RssdkHelper;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.vrshell.ShellApplication;
import com.oculus.vrshell.config.BootConfig;
import com.oculus.vrshell.util.BluetoothInputHelper;

/* loaded from: classes.dex */
public class ShellEnvOverlayService extends BaseOverlayService implements ShellApplication.IVrClient, BluetoothInputHelper.NativeInputSink {
    static final String TAG = LoggingUtil.tag(ShellEnvOverlayService.class);
    BluetoothInputHelper mBluetoothInputHelper;
    private HttpClient mHttpClient;
    RssdkHelper mRssdkHelper;
    private Messenger mShellEnvMessenger;
    private String mShellEnvSessionId;
    private UserSwitchReceiver mUserSwitchReceiver;
    IBinder mWindowToken;
    boolean mIsResumed = false;
    private final ActivityManagerUtils mActivityManagerUtils = new ActivityManagerUtils();
    long mNativeAppPtr = 0;

    private static native long nativeInit(Context context, boolean z, String[] strArr, String str, String str2);

    private static native void nativeJoypadAxis(long j, float f, float f2, float f3, float f4);

    private static native void nativeKeyEvent(long j, int i, int i2, int i3, int i4, boolean z, boolean z2);

    public static native void nativeNewIntent(long j, boolean z, String[] strArr);

    private static native void nativeOnDestroy(long j);

    private static native void nativeOnPause(long j);

    static native void nativeOnResume(long j);

    private static native void nativeTopActivityChanged(long j, String str);

    private static native void nativeTouch(long j, int i, float f, float f2, int i2, float f3, float f4, String str, int i3);

    class ShellEnvIncomingHandler extends Handler {
        static final /* synthetic */ boolean $assertionsDisabled = false;

        private ShellEnvIncomingHandler() {
        }

        /* synthetic */ ShellEnvIncomingHandler(ShellEnvOverlayService shellEnvOverlayService, byte b) {
            this();
        }

        @Override // android.os.Handler
        public final void handleMessage(Message message) {
            if (ShellEnvOverlayService.this.mNativeAppPtr == 0) {
                Log.e(ShellEnvOverlayService.TAG, String.format("Handling message with a null native app pointer (msg: %d) ", Integer.valueOf(message.what)));
                super.handleMessage(message);
                return;
            }
            int i = message.what;
            if (i == 1) {
                ShellEnvOverlayService.this.mWindowToken = message.getData().getBinder("ShellEnvIPCWindowToken");
                return;
            }
            if (i == 2) {
                Log.d(ShellEnvOverlayService.TAG, "Message Handler: onResume");
                if (ShellEnvOverlayService.this.mIsResumed) {
                    return;
                }
                ShellEnvOverlayService.nativeOnResume(ShellEnvOverlayService.this.mNativeAppPtr);
                ShellEnvOverlayService.this.mIsResumed = true;
                return;
            }
            if (i == 3) {
                Log.d(ShellEnvOverlayService.TAG, "Message Handler: onPause");
                ShellEnvOverlayService.this.maybeCallNativePause();
                return;
            }
            Log.e(ShellEnvOverlayService.TAG, "Unexpected message: " + message.what);
            super.handleMessage(message);
        }
    }

    @Override // com.oculus.vrshell.BaseOverlayService, android.app.Service
    public void onCreate() {
        super.onCreate();
        Log.d(TAG, "onCreate()");
        Thread.currentThread().setName("ShellMain");
        final ShellApplication shellApplication = (ShellApplication) getApplication();
        BootConfig.BootConfigResult bootConfigResult = shellApplication.mBootConfig;
        this.mHttpClient = HttpClient.getInstance(new VrShellUserAgentInterceptor(bootConfigResult.versionName, String.valueOf(bootConfigResult.versionCode), "com.oculus.vrshell", getResources().getConfiguration().getLocales().get(0).toString()), HttpClient.getOkHttpCacheDir(getApplicationInfo().dataDir, "ShellEnvOverlay"));
        this.mBluetoothInputHelper = new BluetoothInputHelper(this);
        shellApplication.notifyOsSetPanelState(true, "com.oculus.vrshell", "com.oculus.vrshell.ShellEnvOverlayService");
        this.mRssdkHelper = new RssdkHelper(this);
        this.mActivityManagerUtils.setSystemKeyEventHandler(new ActivityManagerUtils.SystemKeyEventHandler() { // from class: com.oculus.vrshell.ShellEnvOverlayService.1
            @DoNotStrip
            public final boolean handleSystemKeyEvent(int i, int i2) {
                if ((i != 24 && i != 25) || !shellApplication.mNavigationRouter.isShellInForeground()) {
                    return false;
                }
                ShellEnvOverlayService.this.forwardKeyEvent(i, 1, 0, 0, i2 == 0, false);
                return true;
            }
        });
        IntentFilter intentFilter = new IntentFilter("android.intent.action.USER_BACKGROUND");
        this.mUserSwitchReceiver = new UserSwitchReceiver(this, (byte) 0);
        registerReceiver(this.mUserSwitchReceiver, intentFilter);
    }

    @Override // android.app.Service
    public int onStartCommand(Intent intent, int i, int i2) {
        Log.d(TAG, "onStartCommand() with action " + intent.getAction());
        boolean z = (i & 2) != 0;
        boolean z2 = (i & 1) != 0;
        if (z || z2) {
            Log.e(TAG, "Redelivery of start command is not supported");
            return 2;
        }
        handleCommandIntent(intent);
        return 2;
    }

    private void handleCommandIntent(Intent intent) {
        ShellApplication shellApplication = (ShellApplication) getApplication();
        if (intent.hasExtra("forwarded_intent_original_action")) {
            Intent intent2 = new Intent(intent);
            intent2.setAction(intent.getStringExtra("forwarded_intent_original_action"));
            if (shellApplication.isTrustedAppLaunch(intent2)) {
                Log.d(TAG, "Initiating Trusted App Launch from forwarded intent action (ShellEnv)");
                long j = this.mNativeAppPtr;
                if (j == 0) {
                    initNative(intent2, true);
                    return;
                } else {
                    nativeNewIntent(j, true, IntentParser.ToEnvironment(intent2));
                    return;
                }
            }
        }
        String action = intent.getAction();
        char c = 65535;
        int iHashCode = action.hashCode();
        if (iHashCode != -560480690) {
            if (iHashCode == 1431933605 && action.equals("com.oculus.vrshell.SHELL_ENV_START_SERVICE")) {
                c = 0;
            }
        } else if (action.equals("com.oculus.vrshell.SHELL_ENV_NEW_INTENT")) {
            c = 1;
        }
        if (c == 0) {
            Intent intent3 = new Intent(intent);
            long j2 = this.mNativeAppPtr;
            if (j2 == 0) {
                initNative(intent3, false);
                return;
            } else {
                nativeNewIntent(j2, false, IntentParser.ToEnvironment(intent3));
                return;
            }
        }
        if (c != 1) {
            return;
        }
        long j3 = this.mNativeAppPtr;
        if (j3 == 0) {
            Log.w(TAG, "A new intent was received by the Service, but ShellEnv hasn't connected to the service yet.");
        } else {
            nativeNewIntent(j3, false, IntentParser.ToEnvironment(intent));
        }
    }

    @Override // android.app.Service
    public IBinder onBind(Intent intent) {
        Log.d(TAG, "onBind()");
        if (!"com.oculus.vrshell.SHELL_ENV_START_SERVICE".equals(intent.getAction())) {
            return null;
        }
        byte b = 0;
        if (!isSessionIdValid(intent, false)) {
            System.exit(0);
        }
        if (this.mNativeAppPtr == 0) {
            handleCommandIntent(intent);
        }
        this.mShellEnvMessenger = new Messenger(new ShellEnvIncomingHandler(this, b));
        return this.mShellEnvMessenger.getBinder();
    }

    @Override // android.app.Service
    public void onRebind(Intent intent) {
        Log.d(TAG, "onRebind");
        if (!"com.oculus.vrshell.SHELL_ENV_START_SERVICE".equals(intent.getAction()) || isSessionIdValid(intent, true)) {
            return;
        }
        System.exit(0);
    }

    private boolean isSessionIdValid(Intent intent, boolean z) {
        String queryParameter;
        if (intent != null) {
            if (intent.getData() != null) {
                queryParameter = intent.getData().getQueryParameter("extra_instance_session_id");
            } else if (!z) {
                queryParameter = intent.getStringExtra("extra_instance_session_id");
            }
            if (queryParameter != null || this.mShellEnvSessionId != null) {
                return queryParameter != null && queryParameter.equals(this.mShellEnvSessionId);
            }
            this.mShellEnvSessionId = queryParameter;
            return true;
        }
        Log.wtf(TAG, "Service bind called with a null intent - this should never happen");
        queryParameter = null;
        if (queryParameter != null) {
        }
        if (queryParameter != null) {
            return false;
        }
    }

    @Override // android.app.Service
    public boolean onUnbind(Intent intent) {
        Log.d(TAG, "onUnbind()");
        maybeCallNativePause();
        return true;
    }

    @Override // com.oculus.vrshell.BaseOverlayService, android.app.Service
    public void onDestroy() {
        Log.d(TAG, "onDestroy");
        this.mActivityManagerUtils.clearSystemKeyEventHandler();
        ShellApplication shellApplication = (ShellApplication) getApplication();
        if (shellApplication != null) {
            shellApplication.setVrClient(null);
        }
        HttpClient httpClient = this.mHttpClient;
        if (httpClient != null) {
            httpClient.release();
            this.mHttpClient = null;
        }
        maybeCallNativePause();
        long j = this.mNativeAppPtr;
        if (j != 0) {
            nativeOnDestroy(j);
            this.mNativeAppPtr = 0L;
        }
        unregisterReceiver(this.mUserSwitchReceiver);
        this.mShellEnvSessionId = null;
        super.onDestroy();
    }

    private void initNative(Intent intent, boolean z) {
        ShellApplication shellApplication = (ShellApplication) getApplication();
        this.mNativeAppPtr = nativeInit(shellApplication, z, IntentParser.ToEnvironment(intent), shellApplication.mBootConfig.bootConfiguration, getInternalStorageCacheDir(this));
        if (this.mIsResumed) {
            nativeOnResume(this.mNativeAppPtr);
        }
        shellApplication.setVrClient(this);
        shellApplication.registerCaptivePortalHandler();
    }

    void maybeCallNativePause() {
        if (this.mIsResumed) {
            long j = this.mNativeAppPtr;
            if (j != 0) {
                nativeOnPause(j);
                this.mIsResumed = false;
            }
        }
    }

    final class UserSwitchReceiver extends BroadcastReceiver {
        private UserSwitchReceiver() {
        }

        /* synthetic */ UserSwitchReceiver(ShellEnvOverlayService shellEnvOverlayService, byte b) {
            this();
        }

        @Override // android.content.BroadcastReceiver
        public final void onReceive(Context context, Intent intent) {
            if (ShellEnvOverlayService.this.mNativeAppPtr == 0 || !"android.intent.action.USER_BACKGROUND".equals(intent.getAction())) {
                return;
            }
            Log.d(ShellEnvOverlayService.TAG, "Broadcasting ACTION_USER_BAGKGROUND to native");
            ShellApplication.nativeBroadcastIntent(ShellEnvOverlayService.this.mNativeAppPtr, IntentParser.ToEnvironment(intent));
        }
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final long getNativeAppPtr() {
        return this.mNativeAppPtr;
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final IBinder getWindowToken() {
        return this.mWindowToken;
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final HttpClient getHttpClient() {
        return this.mHttpClient;
    }

    @Override // com.oculus.vrshell.ShellApplication.IVrClient
    public final void onTopActivityChanged$1c3f8b04(String str) {
        long j = this.mNativeAppPtr;
        if (j == 0) {
            Log.e(TAG, String.format("Handling top activity change with a null native app pointer, (activity: %s)", str));
        } else {
            nativeTopActivityChanged(j, str);
        }
    }

    @Override // com.oculus.vrshell.BaseOverlayService
    final FrameLayout createEventInterceptLayout() {
        return new FrameLayout(this) { // from class: com.oculus.vrshell.ShellEnvOverlayService.2
            @Override // android.view.ViewGroup, android.view.View
            public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                int i = 1;
                if (keyEvent.getSource() == 1698898178) {
                    return true;
                }
                int keyCode = keyEvent.getKeyCode();
                if (keyEvent.getAction() == 1) {
                    if (keyCode == 68 || keyCode == 7 || keyCode == 8 || keyCode == 9 || keyCode == 10 || keyCode == 11 || keyCode == 12 || keyCode == 13 || keyCode == 14 || keyCode == 15 || keyCode == 16 || keyCode == 29 || keyCode == 30 || keyCode == 31 || keyCode == 32 || keyCode == 33 || keyCode == 34 || keyCode == 35 || keyCode == 36 || keyCode == 37 || keyCode == 38 || keyCode == 39 || keyCode == 40 || keyCode == 41 || keyCode == 42 || keyCode == 43 || keyCode == 44 || keyCode == 45 || keyCode == 46 || keyCode == 47 || keyCode == 48 || keyCode == 49 || keyCode == 50 || keyCode == 51 || keyCode == 52 || keyCode == 53 || keyCode == 54 || keyCode == 75 || keyCode == 73 || keyCode == 55 || keyCode == 70 || keyCode == 112 || keyCode == 124 || keyCode == 71 || keyCode == 69 || keyCode == 56 || keyCode == 72 || keyCode == 74 || keyCode == 76 || keyCode == 62) {
                        i = 0;
                    } else if (keyCode != 67 && keyCode != 112) {
                        i = (keyCode == 111 || keyCode == 61 || keyCode == 113 || keyCode == 57 || keyCode == 58 || keyCode == 114 || keyCode == 125 || keyCode == 66 || keyCode == 122 || keyCode == 123 || keyCode == 92 || keyCode == 93) ? 2 : (keyCode == 21 || keyCode == 22 || keyCode == 19 || keyCode == 20) ? 3 : -1;
                    }
                    if (i != -1) {
                        RssdkHelper.nativeReportKeyCategory(ShellEnvOverlayService.this.mRssdkHelper.mRssdkPtr, i);
                    }
                }
                return ShellEnvOverlayService.this.mBluetoothInputHelper.dispatchKeyEvent(keyEvent);
            }

            @Override // android.view.View
            public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
                if ((motionEvent.getSource() & 8194) > 0) {
                    int actionMasked = motionEvent.getActionMasked();
                    int i = actionMasked == 7 ? 0 : actionMasked == 8 ? 1 : actionMasked == 11 ? 2 : -1;
                    if (i != -1) {
                        RssdkHelper.nativeReportMouseActionCategory(ShellEnvOverlayService.this.mRssdkHelper.mRssdkPtr, i);
                    }
                }
                return ShellEnvOverlayService.this.mBluetoothInputHelper.dispatchGenericMotionEvent(motionEvent);
            }

            @Override // android.view.ViewGroup, android.view.View
            public final boolean dispatchTouchEvent(MotionEvent motionEvent) {
                return ShellEnvOverlayService.this.mBluetoothInputHelper.dispatchTouchEvent(motionEvent);
            }
        };
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardKeyEvent(int i, int i2, int i3, int i4, boolean z, boolean z2) {
        long j = this.mNativeAppPtr;
        if (j == 0) {
            return;
        }
        nativeKeyEvent(j, i, i2, i3, i4, z, z2);
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardTouchEvent(int i, float f, float f2, int i2, float f3, float f4, String str, int i3) {
        long j = this.mNativeAppPtr;
        if (j == 0) {
            return;
        }
        nativeTouch(j, i, f, f2, i2, f3, f4, str, i3);
    }

    @Override // com.oculus.vrshell.util.BluetoothInputHelper.NativeInputSink
    public final void forwardJoypadAxisEvent(float f, float f2, float f3, float f4) {
        long j = this.mNativeAppPtr;
        if (j == 0) {
            return;
        }
        nativeJoypadAxis(j, f, f2, f3, f4);
    }
}
