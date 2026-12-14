package com.oculus.xrinput.client;

import android.content.Context;
import android.hardware.input.InputManager;
import android.util.Log;
import android.view.InputDevice;
import androidx.core.view.InputDeviceCompat;
import com.oculus.vrapi.ContextHelper;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class GamepadListener implements InputManager.InputDeviceListener {
    private static final String TAG = "GamepadListener";
    public static GamepadListener gamePadListener = null;
    private ArrayList<Integer> gamePadDeviceIds = new ArrayList<>();

    private static native void nativeGamepadAdded(int i, int i2);

    private static native void nativeGamepadRemoved(int i);

    private static boolean IsRemote(InputDevice device) {
        return device.getSources() == 16778001;
    }

    private static boolean IsGamepad(InputDevice device) {
        if (IsRemote(device)) {
            return false;
        }
        return (device.getSources() & InputDeviceCompat.SOURCE_GAMEPAD) == 1025 || (device.getSources() & InputDeviceCompat.SOURCE_JOYSTICK) == 16777232;
    }

    private void addGamepad(int deviceId, int productId) {
        if (!this.gamePadDeviceIds.contains(Integer.valueOf(deviceId))) {
            this.gamePadDeviceIds.add(new Integer(deviceId));
            nativeGamepadAdded(deviceId, productId);
        }
    }

    private void removeGamepad(int deviceId) {
        if (this.gamePadDeviceIds.contains(Integer.valueOf(deviceId))) {
            this.gamePadDeviceIds.remove(new Integer(deviceId));
            nativeGamepadRemoved(deviceId);
        }
    }

    private static void startListener(final Context context) {
        if (gamePadListener == null) {
            gamePadListener = new GamepadListener();
        }
        InputManager inputManager = (InputManager) context.getSystemService("input");
        int[] deviceIds = inputManager.getInputDeviceIds();
        for (int i = 0; i < deviceIds.length; i++) {
            InputDevice inputDevice = InputDevice.getDevice(deviceIds[i]);
            if (inputDevice != null && IsGamepad(inputDevice)) {
                Log.d(TAG, "Adding Device: " + inputDevice.getName() + " productId: " + inputDevice.getProductId() + " sources: " + inputDevice.getSources());
                gamePadListener.addGamepad(deviceIds[i], inputDevice.getProductId());
            }
        }
        ContextHelper.runOnUiThread(context, new Runnable() { // from class: com.oculus.xrinput.client.GamepadListener.1
            @Override // java.lang.Runnable
            public void run() {
                InputManager inputManager2 = (InputManager) context.getSystemService("input");
                inputManager2.registerInputDeviceListener(GamepadListener.gamePadListener, null);
            }
        });
    }

    private static void stopListener(final Context context) {
        ContextHelper.runOnUiThread(context, new Runnable() { // from class: com.oculus.xrinput.client.GamepadListener.2
            @Override // java.lang.Runnable
            public void run() {
                InputManager inputManager = (InputManager) context.getSystemService("input");
                inputManager.unregisterInputDeviceListener(GamepadListener.gamePadListener);
            }
        });
        gamePadListener.gamePadDeviceIds.clear();
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceChanged(int deviceId) {
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceAdded(int deviceId) {
        InputDevice inputDevice = InputDevice.getDevice(deviceId);
        if (inputDevice != null && IsGamepad(inputDevice)) {
            Log.d(TAG, "Adding Device: " + inputDevice.getName() + " pid: " + inputDevice.getProductId() + " sources: " + inputDevice.getSources());
            addGamepad(deviceId, inputDevice.getProductId());
        }
    }

    @Override // android.hardware.input.InputManager.InputDeviceListener
    public void onInputDeviceRemoved(int deviceId) {
        Log.d(TAG, "Removing Device: " + deviceId);
        removeGamepad(deviceId);
    }
}
