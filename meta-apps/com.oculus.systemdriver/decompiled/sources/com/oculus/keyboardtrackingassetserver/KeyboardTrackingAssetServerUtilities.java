package com.oculus.keyboardtrackingassetserver;

import android.content.Context;
import android.hardware.input.InputManager;
import android.util.Log;

/* loaded from: classes.dex */
public class KeyboardTrackingAssetServerUtilities {
    private static final String TAG = "KeyboardTrackingAssetServerUtilities";
    private static long deviceStateProxyPtr;
    private static final KeyboardTrackingAssetServerUtilities sInstance = new KeyboardTrackingAssetServerUtilities();
    private InputManager.InputDeviceListener mInputDeviceListener;
    private InputManager mInputManager;

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeOnDeviceConnectionChanged(long j);

    private KeyboardTrackingAssetServerUtilities() {
    }

    public static void InitializeUtilities(Object contextObject, long deviceStateProxyPtr2) {
        Log.d(TAG, "InitializeInputDeviceListener");
        if (!(contextObject instanceof Context)) {
            Log.w(TAG, "contextObject is incorrect type");
            return;
        }
        deviceStateProxyPtr = deviceStateProxyPtr2;
        System.loadLibrary("trex_keyboard_tracking_asset_server_plugin");
        sInstance.Initialize((Context) contextObject);
    }

    private void Initialize(Context context) {
        Log.d(TAG, "TrackedKeyboardAssetServerUtilities::Initialize");
        this.mInputManager = (InputManager) context.getSystemService("input");
        this.mInputDeviceListener = new InputManager.InputDeviceListener() { // from class: com.oculus.keyboardtrackingassetserver.KeyboardTrackingAssetServerUtilities.1
            @Override // android.hardware.input.InputManager.InputDeviceListener
            public void onInputDeviceAdded(int deviceId) {
                KeyboardTrackingAssetServerUtilities.nativeOnDeviceConnectionChanged(KeyboardTrackingAssetServerUtilities.deviceStateProxyPtr);
            }

            @Override // android.hardware.input.InputManager.InputDeviceListener
            public void onInputDeviceRemoved(int deviceId) {
                KeyboardTrackingAssetServerUtilities.nativeOnDeviceConnectionChanged(KeyboardTrackingAssetServerUtilities.deviceStateProxyPtr);
            }

            @Override // android.hardware.input.InputManager.InputDeviceListener
            public void onInputDeviceChanged(int deviceId) {
                KeyboardTrackingAssetServerUtilities.nativeOnDeviceConnectionChanged(KeyboardTrackingAssetServerUtilities.deviceStateProxyPtr);
            }
        };
        this.mInputManager.registerInputDeviceListener(this.mInputDeviceListener, null);
    }
}
