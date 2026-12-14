package com.oculus.vrapilayers;

import android.app.Activity;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.FeatureInfo;
import android.os.Bundle;
import android.os.SystemClock;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;

/* loaded from: classes.dex */
public class GoCompatibility {
    private static final int DISABLE_ANDROID_INPUT_EVENTS = 32;
    private static final int DISABLE_EXTRA_LATENCY = 64;
    private static final int DISABLE_SUBMITFRAME_MODIFICATION = 256;
    private static final int FORCE_HMD_3DOF = 512;
    private static final int INPUT_SOURCE_HEADSET = 8194;
    private static final int JOYSTICK_AS_SIDECLICK = 1;
    private static final int JOYSTICK_AS_SLOW_SIPE = 8;
    private static final int JOYSTICK_AS_SWIPE = 4;
    private static final int JOYSTICK_AS_TOUCHPAD = 2;
    private static final int META_STATE_REMOTE = 1698897920;
    private static final int REPORT_TRUE_FOV = 128;
    private static final String TAG = "GoCompatibility";
    private static final int UPDATE_CONTROLLER_HANDEDNESS = 16;
    static long downTime = 0;

    private static native void nativeStartLayer(long j, long j2, ClassLoader classLoader);

    public static void injectTouch(Activity activity, boolean z) {
        if (z) {
            downTime = SystemClock.uptimeMillis();
        }
        MotionEvent obtain = MotionEvent.obtain(downTime, SystemClock.uptimeMillis(), !z ? 1 : 0, 160.0f, 160.0f, META_STATE_REMOTE);
        obtain.setSource(8194);
        try {
            activity.getWindow().injectInputEvent(obtain);
        } catch (Exception e) {
            Log.e(TAG, "injectTouch exception: " + e);
        }
    }

    public static void injectBack(Activity activity, boolean z) {
        if (z) {
            downTime = SystemClock.uptimeMillis();
        }
        KeyEvent keyEvent = new KeyEvent(downTime, SystemClock.uptimeMillis(), !z ? 1 : 0, 4, 0, -707860259);
        keyEvent.setSource(1698898178);
        Log.d(TAG, "Injecting back " + z);
        try {
            activity.getWindow().injectInputEvent(keyEvent);
        } catch (Exception e) {
            Log.e(TAG, "injectBack exception: " + e);
        }
        KeyEvent keyEvent2 = new KeyEvent(downTime, SystemClock.uptimeMillis(), !z ? 1 : 0, 111, 0, -707860259);
        keyEvent2.setSource(1698898178);
        Log.d(TAG, "Injecting escape " + z);
        try {
            activity.getWindow().injectInputEvent(keyEvent2);
        } catch (Exception e2) {
            Log.e(TAG, "injectEscape exception: " + e2);
        }
    }

    public static boolean hasHeadtrackingFeature(Context context) {
        FeatureInfo[] f;
        if (!(context instanceof Activity)) {
            return true;
        }
        String name = context.getPackageName();
        Log.d(TAG, "PackageName: " + name);
        if (name.length() == 0) {
            return true;
        }
        try {
            f = context.getPackageManager().getPackageInfo(name, 16384).reqFeatures;
        } catch (Exception e) {
            Log.e(TAG, "hasHeadtrackingFeature() threw ", e);
        }
        if (f == null) {
            return true;
        }
        for (int i = 0; i < f.length; i++) {
            if (f[i].name != null && f[i].name.equals("android.hardware.vr.headtracking")) {
                return true;
            }
        }
        return false;
    }

    public static int getGoEmulationManifestFeatures(Context context) {
        int returnValue = 0;
        if (!(context instanceof Activity)) {
            return 0;
        }
        String name = context.getPackageName();
        if (name.length() <= 0) {
            return 0;
        }
        try {
            ApplicationInfo appInfo = context.getPackageManager().getApplicationInfo(name, 128);
            Bundle bundle = appInfo.metaData;
            if (bundle == null) {
                return 0;
            }
            String joystickString = bundle.getString("oculus.go_emulation.joystick");
            boolean handednessBool = bundle.getBoolean("oculus.go_emulation.update_controller_handedness", false);
            boolean androidInputBool = bundle.getBoolean("oculus.go_emulation.disable_android_input_events", false);
            boolean latencyBool = bundle.getBoolean("oculus.go_emulation.disable_extra_latency", false);
            boolean fovBool = bundle.getBoolean("oculus.go_emulation.report_true_fov", false);
            boolean submitframeBool = bundle.getBoolean("oculus.go_emulation.disable_submitframe_modification", false);
            boolean hmd3dofBool = bundle.getBoolean("oculus.go_emulation.force_hmd_3dof", false);
            if (joystickString != null) {
                if (joystickString.equals("sideclick")) {
                    returnValue = 0 | 1;
                } else if (joystickString.equals("touchpad")) {
                    returnValue = 0 | 2;
                } else if (joystickString.equals("swipe")) {
                    returnValue = 0 | 4;
                } else if (joystickString.equals("slowswipe")) {
                    returnValue = 0 | 8;
                }
            }
            if (handednessBool) {
                returnValue |= 16;
            }
            if (androidInputBool) {
                returnValue |= 32;
            }
            if (latencyBool) {
                returnValue |= 64;
            }
            if (fovBool) {
                returnValue |= 128;
            }
            if (submitframeBool) {
                returnValue |= 256;
            }
            if (hmd3dofBool) {
                return returnValue | 512;
            }
            return returnValue;
        } catch (Exception e) {
            Log.e(TAG, "getGoEmulationManifestFeatures() threw ", e);
            return 0;
        }
    }

    public static void StartLayer(long vrapi_fnptr, long vrapi_priv_fnptr, Context appContext) {
        Log.d(TAG, "GoCompatibility StartLayer: Loading libgocompatibility.so");
        System.loadLibrary("gocompatibility");
        nativeStartLayer(vrapi_fnptr, vrapi_priv_fnptr, GoCompatibility.class.getClassLoader());
    }
}
