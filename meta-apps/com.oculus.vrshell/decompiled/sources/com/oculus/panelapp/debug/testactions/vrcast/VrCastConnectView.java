package com.oculus.panelapp.debug.testactions.vrcast;

import android.view.View;
import android.widget.Button;
import android.widget.ProgressBar;
import android.widget.TextView;
import com.oculus.panelapp.debug.R;
import com.oculus.vrcast.VrCastController;

/* loaded from: classes.dex */
class VrCastConnectView {
    static final String TAG = "VrCastConnectView";
    final VrCastManager mCastManager;
    VrCastController.VrShellCastDevice mDevice;
    final TextView mDeviceInfoText;
    final TextView mDeviceStatusText;
    final ProgressBar mProgressBar;
    final View mView;

    public VrCastConnectView(VrCastManager vrCastManager, View view) {
        this.mCastManager = vrCastManager;
        this.mView = view;
        this.mProgressBar = (ProgressBar) view.findViewById(R.id.vrcast_connect_progress);
        this.mDeviceInfoText = (TextView) view.findViewById(R.id.vrcast_device_info_text);
        this.mDeviceStatusText = (TextView) view.findViewById(R.id.vrcast_device_status_text);
        ((Button) view.findViewById(R.id.vrcast_cancel_button)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.vrcast.VrCastConnectView.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view2) {
                VrCastConnectView vrCastConnectView = VrCastConnectView.this;
                if (vrCastConnectView.mDevice == null) {
                    vrCastConnectView.mView.setVisibility(8);
                } else {
                    vrCastConnectView.mCastManager.stopCast(vrCastConnectView.mDevice);
                }
            }
        });
    }
}
