package com.oculus.vrshell.desktop;

import android.content.Context;
import android.content.Intent;
import android.os.Binder;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.RemoteException;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.Size;
import android.view.InputEvent;
import android.view.Surface;
import androidx.annotation.Nullable;
import androidx.core.util.Pools;
import com.oculus.annotations.CalledByNative;
import com.oculus.magic.sdk.InputFrameOverride;
import com.oculus.magic.sdk.PanelAppStreamer;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.VrDesktopManager;
import com.oculus.service.vr2ddisplayresolver.Vr2dDisplayResolverService;
import com.oculus.vrdesktop.IContainer;
import com.oculus.vrshell.backend.IShellCmdDispatcher;
import com.oculus.vrshell.desktop.controlbar.ControlBar;
import com.oculus.vrshell.panels.AndroidInputHandler;
import com.oculus.vrshell.panels.InputFrame;
import java.util.ArrayList;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PanelApp {
    private final ControlBar controlBar;
    final GateKeepers gateKeepers;

    @Nullable
    IContainer mActivityContainer;

    @Nullable
    IBinder mActivityToken;
    boolean mActivityTokenSet;
    LaunchConfiguration mConfig;
    final Context mContext;

    @Nullable
    DisplayHandler mDisplayHandler;
    boolean mFrameReady;
    final AndroidInputHandler mInputHandler;

    @Nullable
    Size mLastUserResize;
    final long mNativePanelApp;

    @Nullable
    PanelAppStreamer mPanelAppStreamer;
    final ShellEnvironment mShellEnvironment;
    private final Surface mSurface;
    final TelemetryHandler mTelemetryHandler;
    final Handler mHandler = new Handler();
    private final IBinder mToken = new Binder();
    final InputFrame mCurrentInputFrame = new InputFrame();
    int mLastAppRotation = 0;
    final IShellCmdDispatcher.Stub mDispatcher = new IShellCmdDispatcher.Stub() { // from class: com.oculus.vrshell.desktop.PanelApp.1
        @Override // com.oculus.vrshell.backend.IShellCmdDispatcher
        public final void dispatchCommand(String str) throws RemoteException {
            if (PanelApp.this.isVrShellApiSupported()) {
                PanelApp panelApp = PanelApp.this;
                Log.i("VrDesktopPanelApp-Java", "dispatch cmd: \"" + str + "\"");
                if (panelApp.isVrShellApiSupported() && str != null) {
                    panelApp.nativeQueueRawCommand(panelApp.mNativePanelApp, str);
                    return;
                }
                Log.e("VrDesktopPanelApp-Java", "VrShellApi not supported. Failed to dispatch cmd: \"" + str + "\"");
                return;
            }
            Log.e("VrDesktopPanelApp-Java", "VrShell APIs not supported. Failed to dispatch cmd: ".concat(String.valueOf(str)));
        }
    };

    private native long nativeCreate(String str, int i, int i2, int i3);

    private native void nativeOpenBugReporter(long j);

    private native void nativeResize(long j, int i, int i2, int i3, boolean z);

    private native void nativeSetControlBarState(long j, String str);

    private native void nativeSetDisplayId(long j, int i);

    private native void nativeSetIsTrustedUser(long j, boolean z);

    private native void nativeSetScreenScale(long j, float f);

    private native void nativeSetShouldInhibitScreenCapture(long j, boolean z);

    private native void nativeSetSuperSampling(long j, boolean z);

    native void nativeQueueRawCommand(long j, String str);

    native void nativeSetTarget(long j, String str);

    /* JADX WARN: Removed duplicated region for block: B:25:0x010f  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0121  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x012c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public PanelApp(android.content.Context r9, android.view.Surface r10, android.os.Bundle r11) {
        /*
            Method dump skipped, instructions count: 452
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.desktop.PanelApp.<init>(android.content.Context, android.view.Surface, android.os.Bundle):void");
    }

    @CalledByNative
    private void onFirstFrame() {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.3
            @Override // java.lang.Runnable
            public final void run() {
                PanelApp panelApp = PanelApp.this;
                panelApp.mFrameReady = true;
                panelApp.createActivityContainer();
            }
        });
    }

    final synchronized void createActivityContainer() {
        assertThread();
        if (this.mActivityContainer == null && this.mFrameReady && this.mActivityTokenSet) {
            try {
                this.mActivityContainer = VrDesktopManager.getInstance().startActivity(this.mActivityToken, this.mSurface, this.mConfig.getWidthPx(), this.mConfig.getHeightPx(), this.mConfig.getDisplayDensity(), (Intent) null);
                this.mActivityContainer.setCallerToken(this.mToken);
                startActivity(this.mConfig.mIntent, this.mConfig.mDisplayCallback);
                this.mDisplayHandler = new DisplayHandler(this.mContext, this, this.mActivityContainer.getDisplayId());
                int displayId = this.mActivityContainer.getDisplayId();
                Log.i("VrDesktopPanelApp-Java", "java Setting displayId: ".concat(String.valueOf(displayId)));
                nativeSetDisplayId(this.mNativePanelApp, displayId);
            } catch (RemoteException e) {
                throw new RuntimeException("Unable to start the activity", e);
            }
        }
    }

    @CalledByNative
    private synchronized void destroyActivityContainer() {
        if (this.mActivityContainer == null) {
            return;
        }
        Log.d("VrDesktopPanelApp-Java", "destroyActivityContainer: app=".concat(String.valueOf(this)));
        try {
            this.mActivityContainer.finish();
        } catch (RemoteException e) {
            Log.e("VrDesktopPanelApp-Java", "Failed to destroy the activity container", e);
        }
        this.mActivityContainer = null;
        this.mDisplayHandler = null;
    }

    @CalledByNative
    private synchronized boolean isActivityRunning() {
        if (this.mActivityContainer == null) {
            return true;
        }
        try {
            return this.mActivityContainer.isActive();
        } catch (RemoteException e) {
            Log.e("VrDesktopPanelApp-Java", "Failed to check the activity container state", e);
            return false;
        }
    }

    @CalledByNative
    private void onInputFrame(final String str) {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.-$$Lambda$PanelApp$QOGMmSZmGXUOXF3pSEk-LX7jjvg
            @Override // java.lang.Runnable
            public final void run() {
                PanelApp.this.lambda$onInputFrame$0$PanelApp(str);
            }
        });
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v0, types: [java.lang.Object[]] */
    /* JADX WARN: Type inference failed for: r10v1 */
    public /* synthetic */ void lambda$onInputFrame$0$PanelApp(String str) {
        InputFrame inputFrame = this.mCurrentInputFrame;
        if (inputFrame.mDeviceInfoList == null) {
            inputFrame.mDeviceInfoList = new ArrayList<>();
        } else {
            inputFrame.mDeviceInfoList.clear();
        }
        try {
            JSONArray jSONArray = new JSONObject(str).getJSONArray("devices");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                int i2 = jSONObject.getInt("id");
                float f = (float) jSONObject.getDouble("cursorX");
                float f2 = (float) jSONObject.getDouble("cursorY");
                boolean z = jSONObject.getBoolean("touchingState");
                boolean optBoolean = jSONObject.optBoolean("directState");
                Pools.SimplePool<InputFrame.DeviceInfo> simplePool = InputFrame.DeviceInfo.sPool;
                InputFrame.DeviceInfo deviceInfo = null;
                if (simplePool.mPoolSize > 0) {
                    int i3 = simplePool.mPoolSize - 1;
                    ?? r10 = simplePool.mPool[i3];
                    simplePool.mPool[i3] = null;
                    simplePool.mPoolSize--;
                    deviceInfo = r10;
                }
                InputFrame.DeviceInfo deviceInfo2 = deviceInfo;
                if (deviceInfo2 == null) {
                    deviceInfo2 = new InputFrame.DeviceInfo();
                }
                deviceInfo2.mDeviceId = i2;
                deviceInfo2.mCursorX = f;
                deviceInfo2.mCursorY = f2;
                deviceInfo2.mPointerId = -1;
                deviceInfo2.mTouchingState = z;
                deviceInfo2.mDirectState = optBoolean;
                inputFrame.mDeviceInfoList.add(deviceInfo2);
            }
        } catch (JSONException e) {
            Log.e(AndroidInputHandler.TAG, "Error parsing JSON for inputFrame command: ", e);
        }
    }

    @CalledByNative
    private void forwardInputEvent(final float f, final float f2, final float f3, final float f4, final long j, final long j2) {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.4
            @Override // java.lang.Runnable
            public final void run() {
                InputFrameOverride inputFrameOverride$76856652;
                if (BuildConfig.ENABLE_MAGIC_ISLAND && PanelApp.this.mPanelAppStreamer != null && (inputFrameOverride$76856652 = PanelApp.this.mPanelAppStreamer.getInputFrameOverride$76856652()) != null) {
                    PanelApp.this.mCurrentInputFrame.set(inputFrameOverride$76856652.mCursorX, inputFrameOverride$76856652.mCursorY, inputFrameOverride$76856652.mButtons, InputFrameOverride.GAZE_VALID_AND_INSIDE, inputFrameOverride$76856652.mTouchX, inputFrameOverride$76856652.mTouchY);
                    PanelApp.this.mInputHandler.frame(PanelApp.this.mCurrentInputFrame);
                } else {
                    PanelApp.this.mCurrentInputFrame.set(f, f2, j, j2, f3, f4);
                    PanelApp.this.mInputHandler.frame(PanelApp.this.mCurrentInputFrame);
                }
            }
        });
    }

    @CalledByNative
    private void onControlBarAction(final String str) {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.-$$Lambda$PanelApp$5XtX_Kww4dUP0KBrjEHKBhbHd68
            @Override // java.lang.Runnable
            public final void run() {
                PanelApp.this.lambda$onControlBarAction$1$PanelApp(str);
            }
        });
    }

    @CalledByNative
    private void handleDeepLink(final String str) {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.5
            /* JADX WARN: Code restructure failed: missing block: B:18:0x009a, code lost:
            
                r2 = true;
             */
            /* JADX WARN: Removed duplicated region for block: B:42:0x0134  */
            /* JADX WARN: Removed duplicated region for block: B:44:0x0142 A[EXC_TOP_SPLITTER, SYNTHETIC] */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() {
                /*
                    Method dump skipped, instructions count: 374
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.desktop.PanelApp.AnonymousClass5.run():void");
            }
        });
    }

    @CalledByNative
    private void handleUserResize(final int i, final int i2) {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.6
            @Override // java.lang.Runnable
            public final void run() {
                PanelApp panelApp = PanelApp.this;
                int i3 = i;
                int i4 = i2;
                panelApp.assertThread();
                if (i3 == panelApp.mConfig.getWidthPx() && i4 == panelApp.mConfig.getHeightPx()) {
                    Log.w("VrDesktopPanelApp-Java", "No change in display size, not resizing app.");
                    return;
                }
                int i5 = (int) (i3 / panelApp.mConfig.mScale);
                int i6 = (int) (i4 / panelApp.mConfig.mScale);
                panelApp.mLastUserResize = new Size(panelApp.mConfig.mWidthDp, panelApp.mConfig.mHeightDp);
                panelApp.resizeApp(i5, i6, !panelApp.mConfig.mAppProperties.mActivityHandlesScreenSizeConfigChanges, "UserResize");
            }
        });
    }

    final void resizeApp(int i, int i2, boolean z, String str) {
        assertThread();
        Log.d("VrDesktopPanelApp-Java", String.format(Locale.ROOT, "Resizing to target width:%d, height:%d.", Integer.valueOf(i), Integer.valueOf(i2)));
        TelemetryHandler telemetryHandler = this.mTelemetryHandler;
        AnalyticsEvent createSessionEvent = telemetryHandler.createSessionEvent("oculus_vrshell_androidapp_resize");
        createSessionEvent.setExtra("width", Integer.valueOf(i));
        createSessionEvent.setExtra("height", Integer.valueOf(i2));
        createSessionEvent.setExtra("reason", str);
        createSessionEvent.setExtra("destroy_activity", Boolean.valueOf(z));
        telemetryHandler.mTelemetry.reportEvent(createSessionEvent, false);
        LaunchConfiguration launchConfiguration = this.mConfig;
        launchConfiguration.mWidthDp = i;
        launchConfiguration.mHeightDp = i2;
        nativeResize(this.mNativePanelApp, launchConfiguration.getWidthPx(), this.mConfig.getHeightPx(), this.mConfig.mShape, z);
        if (z) {
            destroyActivityContainer();
            this.mFrameReady = false;
            return;
        }
        IContainer iContainer = this.mActivityContainer;
        if (iContainer != null) {
            try {
                iContainer.resize(this.mConfig.getWidthPx(), this.mConfig.getHeightPx(), this.mConfig.getDisplayDensity());
            } catch (RemoteException e) {
                Log.e("VrDesktopPanelApp-Java", "ActivityContainer resize failed", e);
            }
        }
    }

    @CalledByNative
    private void onForeground() {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.8
            @Override // java.lang.Runnable
            public final void run() {
                if (PanelApp.this.mActivityContainer == null) {
                    return;
                }
                Log.d("VrDesktopPanelApp-Java", "onForeground: resuming top activity");
                String str = null;
                try {
                    PanelApp.this.mActivityContainer.resumeTopActivity();
                } catch (RemoteException e) {
                    Log.e("VrDesktopPanelApp-Java", "resumeTopActivity() failed", e);
                    str = e.toString();
                }
                TelemetryHandler telemetryHandler = PanelApp.this.mTelemetryHandler;
                AnalyticsEvent createSessionEvent = telemetryHandler.createSessionEvent("oculus_vrshell_androidapp_foreground");
                if (!TextUtils.isEmpty(str)) {
                    createSessionEvent.setExtra("failure_reason", str);
                }
                telemetryHandler.lastForegroundTimeMillis = SystemClock.uptimeMillis();
                if (telemetryHandler.lastBackgroundTimeMillis > 0) {
                    createSessionEvent.setExtra("time_since_background", Long.valueOf(telemetryHandler.lastForegroundTimeMillis - telemetryHandler.lastBackgroundTimeMillis));
                }
                telemetryHandler.mTelemetry.reportEvent(createSessionEvent, false);
            }
        });
    }

    @CalledByNative
    private void onBackground() {
        this.mHandler.post(new Runnable() { // from class: com.oculus.vrshell.desktop.PanelApp.9
            @Override // java.lang.Runnable
            public final void run() {
                if (PanelApp.this.mActivityContainer == null) {
                    return;
                }
                Log.d("VrDesktopPanelApp-Java", "onBackground: pausing");
                String str = null;
                try {
                    PanelApp.this.mActivityContainer.pauseActivities();
                } catch (RemoteException e) {
                    Log.e("VrDesktopPanelApp-Java", "pauseActivities() failed", e);
                    str = e.toString();
                }
                TelemetryHandler telemetryHandler = PanelApp.this.mTelemetryHandler;
                AnalyticsEvent createSessionEvent = telemetryHandler.createSessionEvent("oculus_vrshell_androidapp_background");
                if (!TextUtils.isEmpty(str)) {
                    createSessionEvent.setExtra("failure_reason", str);
                }
                telemetryHandler.lastBackgroundTimeMillis = SystemClock.uptimeMillis();
                createSessionEvent.setExtra("time_since_foreground", Long.valueOf(telemetryHandler.lastBackgroundTimeMillis - telemetryHandler.lastForegroundTimeMillis));
                telemetryHandler.mTelemetry.reportEvent(createSessionEvent, false);
            }
        });
    }

    final void startActivity(Intent intent, @Nullable Vr2dDisplayResolverService.DisplayCallback displayCallback) throws RemoteException {
        IContainer iContainer = this.mActivityContainer;
        if (iContainer == null) {
            return;
        }
        iContainer.setInputFocusEnabled(true);
        this.mActivityContainer.clear();
        if (displayCallback != null) {
            displayCallback.onResult(this.mActivityContainer.getDisplayId());
        } else {
            this.mActivityContainer.startActivity(intent);
        }
    }

    public final void injectEvent(InputEvent inputEvent) {
        assertThread();
        if (this.mActivityContainer == null || this.mShellEnvironment.isUiAutomatorTest) {
            return;
        }
        try {
            this.mActivityContainer.injectEvent(inputEvent);
        } catch (RemoteException e) {
            Log.e("VrDesktopPanelApp-Java", "Failed to inject an input event.", e);
        }
    }

    final void assertThread() {
        if (Looper.myLooper() != this.mHandler.getLooper()) {
            throw new RuntimeException("Method not called on the expected thread");
        }
    }

    final boolean isVrShellApiSupported() {
        return this.gateKeepers.getBoolean("oculus_reprojectedandroidpanelapp:is_vrshell_api_supported");
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0048, code lost:
    
        if (r2 == 1) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x004b, code lost:
    
        r1 = android.os.SystemClock.uptimeMillis();
        r7.mInputHandler.dispatchKeyEvent$4869476d(0, r1);
        r7.mInputHandler.dispatchKeyEvent$4869476d(1, r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0059, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ void lambda$onControlBarAction$1$PanelApp(java.lang.String r8) {
        /*
            r7 = this;
            java.lang.String r0 = "VrDesktopPanelApp-Java"
            org.json.JSONObject r1 = new org.json.JSONObject     // Catch: org.json.JSONException -> L60
            r1.<init>(r8)     // Catch: org.json.JSONException -> L60
            java.lang.String r2 = "action"
            java.lang.String r1 = r1.getString(r2)     // Catch: org.json.JSONException -> L60
            boolean r2 = android.text.TextUtils.isEmpty(r1)     // Catch: org.json.JSONException -> L60
            if (r2 == 0) goto L21
            java.lang.String r1 = "Invalid control bar action "
            java.lang.String r2 = java.lang.String.valueOf(r8)     // Catch: org.json.JSONException -> L60
            java.lang.String r1 = r1.concat(r2)     // Catch: org.json.JSONException -> L60
            android.util.Log.w(r0, r1)     // Catch: org.json.JSONException -> L60
            return
        L21:
            r2 = -1
            int r3 = r1.hashCode()     // Catch: org.json.JSONException -> L60
            r4 = -934521548(0xffffffffc84c5534, float:-209236.81)
            r5 = 0
            r6 = 1
            if (r3 == r4) goto L3d
            r4 = 3015911(0x2e04e7, float:4.226191E-39)
            if (r3 == r4) goto L33
            goto L46
        L33:
            java.lang.String r3 = "back"
            boolean r1 = r1.equals(r3)     // Catch: org.json.JSONException -> L60
            if (r1 == 0) goto L46
            r2 = 1
            goto L46
        L3d:
            java.lang.String r3 = "report"
            boolean r1 = r1.equals(r3)     // Catch: org.json.JSONException -> L60
            if (r1 == 0) goto L46
            r2 = 0
        L46:
            if (r2 == 0) goto L5a
            if (r2 == r6) goto L4b
            goto L59
        L4b:
            long r1 = android.os.SystemClock.uptimeMillis()     // Catch: org.json.JSONException -> L60
            com.oculus.vrshell.panels.AndroidInputHandler r3 = r7.mInputHandler     // Catch: org.json.JSONException -> L60
            r3.dispatchKeyEvent$4869476d(r5, r1)     // Catch: org.json.JSONException -> L60
            com.oculus.vrshell.panels.AndroidInputHandler r3 = r7.mInputHandler     // Catch: org.json.JSONException -> L60
            r3.dispatchKeyEvent$4869476d(r6, r1)     // Catch: org.json.JSONException -> L60
        L59:
            return
        L5a:
            long r1 = r7.mNativePanelApp     // Catch: org.json.JSONException -> L60
            r7.nativeOpenBugReporter(r1)     // Catch: org.json.JSONException -> L60
            return
        L60:
            r1 = move-exception
            java.lang.String r8 = java.lang.String.valueOf(r8)
            java.lang.String r2 = "Error while parsing received control bar action "
            java.lang.String r8 = r2.concat(r8)
            android.util.Log.e(r0, r8, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.desktop.PanelApp.lambda$onControlBarAction$1$PanelApp(java.lang.String):void");
    }
}
