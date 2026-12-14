package com.oculus.os.vrusb;

import android.hardware.usb.IUsbManager;
import android.os.ServiceManager;
import android.util.Log;
import com.android.internal.app.AlertController;
import com.oculus.os.SettingsManager;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class MtpAlertActivity extends USBConnectionAlertActivity {
    private static final String TAG = "MtpAlertActivity";
    private static final Gatekeeper sEnableConfigurableMtpDialog = new Gatekeeper("oculus_configurable_mtp_dialog");
    private final SettingsManager mSettingsManager = new SettingsManager();

    @Override // com.oculus.os.vrusb.USBConnectionAlertActivity
    public void handleNegativeButton() {
    }

    @Override // com.oculus.os.vrusb.USBConnectionAlertActivity
    public void setAlertText(AlertController.AlertParams alertParams) {
        alertParams.mTitle = getString(R.string.mtp_title);
        alertParams.mMessage = getString(R.string.mtp_message);
        alertParams.mPositiveButtonText = getString(R.string.mtp_allow);
        alertParams.mNegativeButtonText = getString(R.string.mtp_deny);
        if (sEnableConfigurableMtpDialog.isEnabled()) {
            alertParams.mNeutralButtonText = getString(R.string.mtp_dont_show);
        }
    }

    @Override // com.oculus.os.vrusb.USBConnectionAlertActivity
    public void handlePositiveButton() {
        try {
            IUsbManager.Stub.asInterface(ServiceManager.getService("usb")).setCurrentFunction("mtp", true);
        } catch (Exception e) {
            Log.e(TAG, "Unable to notify Usb service", e);
        }
    }

    @Override // com.oculus.os.vrusb.USBConnectionAlertActivity
    public void handleNeutralButton() {
        try {
            this.mSettingsManager.setBoolean("mtp_dialog_enabled", false);
        } catch (Exception e) {
            Log.e(TAG, "Unable to disable MTP dialog", e);
        }
    }
}
