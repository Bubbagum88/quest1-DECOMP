package com.oculus.vrshell;

import android.app.KeyguardManager;
import android.app.Service;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.WindowManager;
import android.widget.FrameLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.WindowTokenContext;
import java.io.File;

/* loaded from: classes.dex */
public abstract class BaseOverlayService extends Service {
    static final String TAG = LoggingUtil.tag(BaseOverlayService.class);
    final Handler mHandler = new Handler(Looper.getMainLooper());
    private WindowTokenContext mOverlayContext;
    private View mServiceView;
    private WindowManager.LayoutParams mServiceViewWindowLayoutParamsActive;
    private BroadcastReceiver mStateReceiver;
    private WindowManager mWindowManager;

    abstract FrameLayout createEventInterceptLayout();

    protected void onMountStateChanged(boolean z) {
    }

    protected void onPrimaryPackageChanged() {
    }

    protected void onScreenStateChanged(boolean z) {
    }

    protected void onUserPresent() {
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mWindowManager = (WindowManager) getSystemService("window");
        if (((LayoutInflater) getSystemService("layout_inflater")) != null) {
            FrameLayout frameLayoutCreateEventInterceptLayout = createEventInterceptLayout();
            frameLayoutCreateEventInterceptLayout.setLayoutParams(new FrameLayout.LayoutParams(1, 1));
            this.mServiceView = frameLayoutCreateEventInterceptLayout;
            this.mServiceView.setClickable(true);
            this.mServiceView.setFocusable(true);
            this.mServiceViewWindowLayoutParamsActive = new WindowManager.LayoutParams(1, 1, Build.VERSION.SDK_INT >= 26 ? 2038 : 2002, 0, -2);
            this.mServiceViewWindowLayoutParamsActive.setTitle("Shell.EventInterceptor");
            WindowManager.LayoutParams layoutParams = this.mServiceViewWindowLayoutParamsActive;
            layoutParams.gravity = 8388627;
            layoutParams.x = 0;
            layoutParams.y = 0;
        } else {
            Log.e(TAG, "Layout Inflater Service is null.");
        }
        this.mOverlayContext = new WindowTokenContext(this, this.mServiceView);
        this.mStateReceiver = new BroadcastReceiver() { // from class: com.oculus.vrshell.BaseOverlayService.1
            /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
            @Override // android.content.BroadcastReceiver
            public final void onReceive(Context context, Intent intent) {
                Log.d(BaseOverlayService.TAG, "screenStateReceiver Received broadcast: " + intent.getAction());
                String action = intent.getAction();
                if (action == null) {
                    Log.d(BaseOverlayService.TAG, "screenStateReceiver Received broadcast with null action");
                    return;
                }
                char c = 65535;
                switch (action.hashCode()) {
                    case -2128145023:
                        if (action.equals("android.intent.action.SCREEN_OFF")) {
                            c = 0;
                            break;
                        }
                        break;
                    case -1542846910:
                        if (action.equals("com.oculus.intent.action.MOUNT_STATE_CHANGED")) {
                            c = 2;
                            break;
                        }
                        break;
                    case -1454123155:
                        if (action.equals("android.intent.action.SCREEN_ON")) {
                            c = 1;
                            break;
                        }
                        break;
                    case 823795052:
                        if (action.equals("android.intent.action.USER_PRESENT")) {
                            c = 3;
                            break;
                        }
                        break;
                    case 990628838:
                        if (action.equals("com.oculus.vrshell.intent.action.PRIMARY_PACKAGE_CHANGED")) {
                            c = 4;
                            break;
                        }
                        break;
                }
                if (c == 0) {
                    BaseOverlayService.this.onScreenStateChanged(false);
                    return;
                }
                if (c == 1) {
                    BaseOverlayService.this.onScreenStateChanged(true);
                    return;
                }
                if (c == 2) {
                    BaseOverlayService.this.onMountStateChanged(intent.getExtras().getBoolean("state"));
                } else if (c == 3) {
                    BaseOverlayService.this.onUserPresent();
                } else {
                    if (c != 4) {
                        return;
                    }
                    BaseOverlayService.this.onPrimaryPackageChanged();
                }
            }
        };
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.intent.action.SCREEN_ON");
        intentFilter.addAction("android.intent.action.SCREEN_OFF");
        intentFilter.addAction("com.oculus.intent.action.MOUNT_STATE_CHANGED");
        intentFilter.addAction("android.intent.action.USER_PRESENT");
        intentFilter.addAction("com.oculus.vrshell.intent.action.PRIMARY_PACKAGE_CHANGED");
        registerReceiver(this.mStateReceiver, intentFilter);
    }

    @Override // android.app.Service
    public void onDestroy() {
        unregisterReceiver(this.mStateReceiver);
        super.onDestroy();
    }

    public final boolean isDeviceLocked() {
        boolean zIsKeyguardLocked = ((KeyguardManager) this.mOverlayContext.getSystemService("keyguard")).isKeyguardLocked();
        Log.d("DeviceHelper", "isDeviceLocked = " + zIsKeyguardLocked);
        return zIsKeyguardLocked;
    }

    protected static String getInternalStorageCacheDir(Context context) {
        try {
            File cacheDir = context.getCacheDir();
            if (cacheDir == null) {
                Log.d(TAG, "App getCacheDir() path does not exist!");
                return null;
            }
            String path = cacheDir.getPath();
            if (path != null && path.length() != 0) {
                if (path.charAt(path.length() - 1) == '/') {
                    return path;
                }
                return path + "/";
            }
            return "/";
        } catch (Exception e) {
            Log.d(TAG, "Exception: " + e);
            return null;
        }
    }

    boolean attachServiceWindowView(boolean z) {
        Log.d(TAG, "attachServiceWindowView shouldSupportIME:" + z);
        try {
        } catch (Throwable th) {
            Log.e(TAG, "attachServiceWindowView e = " + th, th);
        }
        if (this.mServiceView.getParent() == null) {
            attachServiceWindowInternal(z);
            return true;
        }
        if (((this.mServiceViewWindowLayoutParamsActive.flags & 131072) == 131072) != z) {
            Log.d(TAG, "attachServiceWindowView shouldSupportIME change");
            detachServiceWindowView();
            attachServiceWindowInternal(z);
            return true;
        }
        return false;
    }

    private void attachServiceWindowInternal(boolean z) {
        if (z) {
            this.mServiceViewWindowLayoutParamsActive.flags = 131072;
        }
        this.mWindowManager.addView(this.mServiceView, this.mServiceViewWindowLayoutParamsActive);
    }

    boolean detachServiceWindowView() {
        Log.d(TAG, "detachServiceWindowView");
        try {
            if (this.mServiceView.getParent() != null) {
                this.mServiceViewWindowLayoutParamsActive.flags = 0;
                this.mWindowManager.removeViewImmediate(this.mServiceView);
                return true;
            }
        } catch (Throwable th) {
            Log.e(TAG, "detachServiceWindowView e = " + th, th);
        }
        return false;
    }

    protected final ShellApplication getShellApplication() {
        if (getApplication() == null) {
            return null;
        }
        return (ShellApplication) getApplication();
    }
}
