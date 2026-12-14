package com.oculus.os;

import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.net.InetAddress;
import java.net.UnknownHostException;
import oculus.internal.cms.ICMControllerRole;

/* loaded from: classes.dex */
public class CMController {
    private static final String CM_WIFI_SERVICE = "cm_wifi";
    private static final String TAG = "ControllerManagement";
    private final ICMControllerRole mService = ICMControllerRole.Stub.asInterface(ServiceManager.getService(CM_WIFI_SERVICE));

    public InetAddress getHeadsetAddress() throws RemoteException {
        ICMControllerRole iCMControllerRole = this.mService;
        if (iCMControllerRole != null) {
            try {
                String headsetAddress = iCMControllerRole.getHeadsetAddress();
                if (headsetAddress == null) {
                    return null;
                }
                return InetAddress.getByName(headsetAddress);
            } catch (SecurityException | UnknownHostException e) {
                Log.e(TAG, e.getMessage());
                return null;
            }
        }
        Log.e(TAG, "Failed to getHeadsetAddress");
        return null;
    }

    public boolean isWifiConnected() throws RemoteException {
        ICMControllerRole iCMControllerRole = this.mService;
        if (iCMControllerRole == null) {
            Log.e(TAG, "Failed to check if wifi is connected");
            return false;
        }
        return iCMControllerRole.isWifiConnected();
    }
}
