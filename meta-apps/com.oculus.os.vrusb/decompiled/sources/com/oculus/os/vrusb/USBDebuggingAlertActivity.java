package com.oculus.os.vrusb;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.debug.IAdbManager;
import android.os.Bundle;
import android.os.ServiceManager;
import android.os.SystemProperties;
import android.util.Log;
import android.util.TypedValue;
import com.android.internal.app.AlertController;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class USBDebuggingAlertActivity extends VrAlertActivity implements DialogInterface.OnClickListener {
    private static final int FINISH_ACTIVITY = 0;
    private static final String TAG = "USBDebuggingAlertActivity";
    private UsbDisconnectedReceiver mDisconnectedReceiver;
    private String mKey;
    private boolean mServiceNotified;

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (SystemProperties.getInt("service.adb.tcp.port", FINISH_ACTIVITY) == 0) {
            this.mDisconnectedReceiver = new UsbDisconnectedReceiver(this);
        }
        TypedValue typedValue = new TypedValue();
        getTheme().resolveAttribute(android.R.attr.alertDialogIcon, typedValue, true);
        AlertController.AlertParams alertParams = ((VrAlertActivity) this).mAlertParams;
        if (!setAlertText(alertParams)) {
            finish();
            return;
        }
        alertParams.mIcon = getDrawable(typedValue.resourceId);
        alertParams.mPositiveButtonListener = this;
        alertParams.mNegativeButtonListener = this;
        alertParams.mNeutralButtonListener = this;
        setupAlert();
    }

    private class UsbDisconnectedReceiver extends BroadcastReceiver {
        private final Activity mActivity;

        public UsbDisconnectedReceiver(Activity activity) {
            this.mActivity = activity;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if ("android.hardware.usb.action.USB_STATE".equals(intent.getAction()) && !intent.getBooleanExtra("connected", false)) {
                USBDebuggingAlertActivity.this.notifyService(false);
                this.mActivity.finish();
            }
        }
    }

    public void onStart() {
        super.onStart();
        registerReceiver(this.mDisconnectedReceiver, new IntentFilter("android.hardware.usb.action.USB_STATE"));
    }

    protected void onStop() {
        UsbDisconnectedReceiver usbDisconnectedReceiver = this.mDisconnectedReceiver;
        if (usbDisconnectedReceiver != null) {
            unregisterReceiver(usbDisconnectedReceiver);
        }
        super.onStop();
    }

    protected void onDestroy() {
        if (!this.mServiceNotified) {
            notifyService(false);
        }
        super.onDestroy();
    }

    @Override // android.content.DialogInterface.OnClickListener
    public void onClick(DialogInterface dialogInterface, int i) {
        if (i == -3) {
            handleNeutralButton();
        } else if (i == -2) {
            handleNegativeButton();
        } else if (i == -1) {
            handlePositiveButton();
        }
        finish();
    }

    private void notifyService(boolean z, boolean z2) {
        try {
            IAdbManager asInterface = IAdbManager.Stub.asInterface(ServiceManager.getService("adb"));
            if (z) {
                asInterface.allowDebugging(z2, this.mKey);
            } else {
                asInterface.denyDebugging();
            }
            this.mServiceNotified = true;
        } catch (Exception e) {
            Log.e(TAG, "Unable to notify Usb service", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void notifyService(boolean z) {
        notifyService(z, false);
    }

    public void handlePositiveButton() {
        notifyService(true, false);
    }

    public void handleNegativeButton() {
        notifyService(false, false);
    }

    public void handleNeutralButton() {
        notifyService(true, true);
    }

    public boolean setAlertText(AlertController.AlertParams alertParams) {
        Intent intent = getIntent();
        String stringExtra = intent.getStringExtra("fingerprints");
        this.mKey = intent.getStringExtra("key");
        if (stringExtra == null || this.mKey == null) {
            return false;
        }
        alertParams.mTitle = getString(R.string.usb_debugging_title);
        alertParams.mMessage = getString(R.string.usb_debugging_message, new Object[]{stringExtra});
        alertParams.mPositiveButtonText = getString(R.string.usb_debugging_allow);
        alertParams.mNegativeButtonText = getString(R.string.cancel);
        alertParams.mNeutralButtonText = getString(R.string.usb_debugging_always);
        return true;
    }
}
