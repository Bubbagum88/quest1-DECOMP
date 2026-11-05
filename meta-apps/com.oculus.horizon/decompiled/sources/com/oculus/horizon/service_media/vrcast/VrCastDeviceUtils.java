package com.oculus.horizon.service_media.vrcast;

import com.oculus.vrcast.VrCastController;

/* loaded from: classes2.dex */
public class VrCastDeviceUtils {
    public static boolean isConnecting(VrCastController.VrShellCastDevice vrShellCastDevice) {
        if (vrShellCastDevice == null) {
            return false;
        }
        VrCastController.VrShellCastDevice.State state = vrShellCastDevice.state;
        return state == VrCastController.VrShellCastDevice.State.CONNECTING_TO_PEER || state == VrCastController.VrShellCastDevice.State.CONNECTION_INITIATED || state == VrCastController.VrShellCastDevice.State.CONNECTION_SUCCESS || state == VrCastController.VrShellCastDevice.State.STARTING_SESSION;
    }

    public static boolean isCasting(VrCastController.VrShellCastDevice vrShellCastDevice) {
        return vrShellCastDevice != null && vrShellCastDevice.state == VrCastController.VrShellCastDevice.State.CASTING;
    }
}
