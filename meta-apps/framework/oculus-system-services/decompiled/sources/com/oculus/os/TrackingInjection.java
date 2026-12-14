package com.oculus.os;

import android.os.IBinder;
import android.os.RemoteException;
import android.os.SystemProperties;
import android.util.Log;
import java.util.function.Function;
import oculus.internal.BinderClient;
import oculus.internal.virtual_input.ButtonState;
import oculus.internal.virtual_input.ITrackingDataInjectionService;

/* loaded from: classes.dex */
public class TrackingInjection {
    private static final String TAG = TrackingInjection.class.getSimpleName();
    private static final boolean INJECTION_ENABLED = SystemProperties.getBoolean("persist.ovr.enabletrackinginjectionsdk", false);
    private ITrackingDataInjectionService trackingInjectionService = null;
    private Controllers mControllers = new Controllers();
    private BinderClient<ITrackingDataInjectionService> mTrackingInjectionService = new BinderClient<>("TrackingDataInjection", new Function<IBinder, ITrackingDataInjectionService>() { // from class: com.oculus.os.TrackingInjection.1
        @Override // java.util.function.Function
        public ITrackingDataInjectionService apply(IBinder iBinder) {
            return ITrackingDataInjectionService.Stub.asInterface(iBinder);
        }
    });

    public enum ControllerHand {
        RIGHT_HAND,
        LEFT_HAND
    }

    private static boolean checkInjectionEnabled(String str) {
        if (INJECTION_ENABLED) {
            return true;
        }
        Log.d(TAG, String.format("Ignoring %s call, injection API is disabled.", str));
        return false;
    }

    public enum PoseField {
        WORLD_FROM_IMU_TRANSLATION(0),
        WORLD_FROM_IMU_ROTATION(1),
        RECENTERED_FROM_WORLD_TRANSLATION(2),
        IMU_FROM_CENTER_EYE_TRANSLATION(3);

        int aidlValue;

        PoseField(int i) {
            this.aidlValue = i;
        }
    }

    public enum ButtonType {
        TRIGGER(0),
        HOME(1),
        BACK(2),
        THUMBSTICK(3),
        GRIP(4),
        AX(5),
        BY(6),
        THUMBREST(7),
        COUNT(8);

        int aidlValue;

        ButtonType(int i) {
            this.aidlValue = i;
        }
    }

    public enum ButtonStates {
        RELEASED(0),
        PROXED(1),
        TOUCHED(2),
        PRESSED(3);

        int aidlValue;

        ButtonStates(int i) {
            this.aidlValue = i;
        }
    }

    public enum TrackingMode {
        NORMAL(0),
        DATAINJECT(1);

        int aidlValue;

        TrackingMode(int i) {
            this.aidlValue = i;
        }
    }

    public enum TrackingModeDevice {
        HEADSET(0),
        HAND(1);

        int aidlValue;

        TrackingModeDevice(int i) {
            this.aidlValue = i;
        }
    }

    public class NewButtonState {
        public float analogValue;
        public ButtonType button;
        public ButtonStates state;

        public NewButtonState() {
        }
    }

    private boolean connectTrackingInjectionService() throws InterruptedException {
        if (this.trackingInjectionService == null) {
            this.trackingInjectionService = this.mTrackingInjectionService.getService();
        }
        return this.trackingInjectionService != null;
    }

    public boolean updateRemotePoseField(ControllerHand controllerHand, PoseField poseField, float[] fArr) throws InterruptedException {
        String deviceIdForHand;
        if (!checkInjectionEnabled("updateRemotePoseField")) {
            return false;
        }
        try {
            deviceIdForHand = getDeviceIdForHand(controllerHand);
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.trackingInjectionService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet", e2);
            this.trackingInjectionService = null;
        }
        if (deviceIdForHand == null) {
            Log.e(TAG, "Controller for hand not found: " + controllerHand.name());
            return false;
        }
        if (connectTrackingInjectionService()) {
            return this.trackingInjectionService.updateRemotePoseField(deviceIdForHand, poseField.aidlValue, fArr);
        }
        return false;
    }

    public boolean updateHeadsetPoseField(PoseField poseField, float[] fArr) throws InterruptedException {
        if (!checkInjectionEnabled("updateHeadsetPoseField")) {
            return false;
        }
        try {
            if (connectTrackingInjectionService()) {
                return this.trackingInjectionService.updateHeadsetPoseField(poseField.aidlValue, fArr);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.trackingInjectionService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet", e2);
            this.trackingInjectionService = null;
        }
        return false;
    }

    public boolean updateRemoteButtons(ControllerHand controllerHand, NewButtonState[] newButtonStateArr) throws InterruptedException {
        String deviceIdForHand;
        if (!checkInjectionEnabled("updateRemoteButtons")) {
            return false;
        }
        try {
            deviceIdForHand = getDeviceIdForHand(controllerHand);
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.trackingInjectionService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet", e2);
            this.trackingInjectionService = null;
        }
        if (deviceIdForHand == null) {
            Log.e(TAG, "Controller for hand not found: " + controllerHand.name());
            return false;
        }
        if (connectTrackingInjectionService()) {
            return this.trackingInjectionService.updateRemoteButtons(deviceIdForHand, convertToButtonState(newButtonStateArr));
        }
        return false;
    }

    private ButtonState[] convertToButtonState(NewButtonState[] newButtonStateArr) {
        ButtonState[] buttonStateArr = new ButtonState[newButtonStateArr.length];
        for (int i = 0; i < newButtonStateArr.length; i++) {
            NewButtonState newButtonState = newButtonStateArr[i];
            ButtonState buttonState = new ButtonState();
            buttonState.button = newButtonState.button.aidlValue;
            buttonState.state = newButtonState.state.aidlValue;
            buttonState.analogValue = newButtonState.analogValue;
            buttonStateArr[i] = buttonState;
        }
        return buttonStateArr;
    }

    public boolean moveRemoteThumbstick(ControllerHand controllerHand, int i, int i2) throws InterruptedException {
        String deviceIdForHand;
        if (!checkInjectionEnabled("moveRemoteThumbstick")) {
            return false;
        }
        try {
            deviceIdForHand = getDeviceIdForHand(controllerHand);
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.trackingInjectionService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet", e2);
            this.trackingInjectionService = null;
        }
        if (deviceIdForHand == null) {
            Log.e(TAG, "Controller for hand not found: " + controllerHand.name());
            return false;
        }
        if (connectTrackingInjectionService()) {
            return this.trackingInjectionService.moveRemoteThumbstick(deviceIdForHand, i, i2);
        }
        return false;
    }

    public boolean setTrackingMode(TrackingModeDevice trackingModeDevice, TrackingMode trackingMode) throws InterruptedException {
        if (!checkInjectionEnabled("setTrackingMode")) {
            return false;
        }
        try {
            if (connectTrackingInjectionService()) {
                return this.trackingInjectionService.setTrackingMode(trackingMode.aidlValue);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Remote Exception: " + e.getMessage());
            this.trackingInjectionService = null;
        } catch (RuntimeException e2) {
            Log.e(TAG, "Service not ready yet", e2);
            this.trackingInjectionService = null;
        }
        return false;
    }

    private String getDeviceIdForHand(ControllerHand controllerHand) throws InterruptedException {
        String pairedDevice = this.mControllers.getPairedDevice(controllerHand.ordinal());
        if (pairedDevice != null) {
            return "0x" + pairedDevice;
        }
        return pairedDevice;
    }
}
