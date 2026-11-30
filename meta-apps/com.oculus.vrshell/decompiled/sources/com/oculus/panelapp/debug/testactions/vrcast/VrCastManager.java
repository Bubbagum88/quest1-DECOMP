package com.oculus.panelapp.debug.testactions.vrcast;

import android.content.Context;
import android.os.Handler;
import android.os.Looper;
import android.util.Log;
import android.widget.TextView;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.vrcast.VrCastController;
import java.util.List;

/* loaded from: classes.dex */
public class VrCastManager implements VrCastController.VrShellCastCallback {
    private static final String TAG = "VrCastManager";
    final VrCastController mCastController;
    VrCastConnectView mConnectView;
    VrCastDevicesAdapter mDeviceAdapter;
    private final Handler mHandler = new Handler(Looper.getMainLooper());

    public VrCastManager(Context context) {
        this.mCastController = new VrCastController(context, this);
    }

    @DoNotStrip
    public void onDevicesFound(final List<VrCastController.VrShellCastDevice> list) {
        Log.d(TAG, "onDevicesFound() called with: devices = " + list.toString());
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastManager.1
            @Override // java.lang.Runnable
            public final void run() {
                VrCastDevicesAdapter vrCastDevicesAdapter = VrCastManager.this.mDeviceAdapter;
                vrCastDevicesAdapter.mList = list;
                vrCastDevicesAdapter.mObservable.notifyChanged();
            }
        });
    }

    @DoNotStrip
    public void onDeviceStateUpdated(final VrCastController.VrShellCastDevice vrShellCastDevice) {
        String str = TAG;
        StringBuilder sb = new StringBuilder("onDeviceStateUpdated() called with: device = [");
        sb.append(vrShellCastDevice != null ? vrShellCastDevice.toString() : null);
        sb.append("]");
        Log.d(str, sb.toString());
        this.mHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastManager.2
            @Override // java.lang.Runnable
            public final void run() {
                VrCastConnectView vrCastConnectView = VrCastManager.this.mConnectView;
                VrCastController.VrShellCastDevice vrShellCastDevice2 = vrShellCastDevice;
                vrCastConnectView.mDevice = vrShellCastDevice2;
                String str2 = VrCastConnectView.TAG;
                StringBuilder sb2 = new StringBuilder("onDeviceStateUpdated() called with: device = ");
                sb2.append(vrShellCastDevice2 != null ? vrShellCastDevice2.toString() : null);
                Log.d(str2, sb2.toString());
                if (vrCastConnectView.mDevice == null) {
                    vrCastConnectView.mView.setVisibility(8);
                    return;
                }
                vrCastConnectView.mView.setVisibility(0);
                if (vrCastConnectView.mDevice.state != VrCastController.VrShellCastDevice.State.CASTING && vrCastConnectView.mDevice.state != VrCastController.VrShellCastDevice.State.FOUND) {
                    vrCastConnectView.mProgressBar.setVisibility(0);
                } else {
                    vrCastConnectView.mProgressBar.setVisibility(8);
                }
                vrCastConnectView.mDeviceInfoText.setText("Device " + vrCastConnectView.mDevice.name + " (" + vrCastConnectView.mDevice.id + ")");
                TextView textView = vrCastConnectView.mDeviceStatusText;
                StringBuilder sb3 = new StringBuilder("Status: ");
                sb3.append(vrCastConnectView.mDevice.state.name());
                textView.setText(sb3.toString());
            }
        });
    }

    @DoNotStrip
    public void onBindServiceSucceeded() {
        Log.d(TAG, "onBindServiceSucceeded() called");
    }

    @DoNotStrip
    public void onBindServiceFailed() {
        Log.d(TAG, "onBindServiceFailed() called");
    }

    @DoNotStrip
    public void onRemoteServiceDied() {
        Log.d(TAG, "onRemoteServiceDied() called");
    }

    public final void stopCast(VrCastController.VrShellCastDevice vrShellCastDevice) {
        this.mCastController.stopCast(vrShellCastDevice.id);
    }
}
