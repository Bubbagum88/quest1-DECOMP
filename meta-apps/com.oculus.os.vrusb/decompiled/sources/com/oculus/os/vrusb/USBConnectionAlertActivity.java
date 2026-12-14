package com.oculus.os.vrusb;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.util.TypedValue;
import com.android.internal.app.AlertController;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public abstract class USBConnectionAlertActivity extends VrAlertActivity implements DialogInterface.OnClickListener {
    private static final int FINISH_ACTIVITY = 0;
    private static final String TAG = "USBConnectionAlertActivity";
    private UsbDisconnectedReceiver disconnectedReceiver;
    private Handler mHandler = new Handler(Looper.getMainLooper()) { // from class: com.oculus.os.vrusb.USBConnectionAlertActivity.1
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            if (message.what == 0) {
                USBConnectionAlertActivity.this.finish();
            }
        }
    };

    public abstract void handleNegativeButton();

    public void handleNeutralButton() {
    }

    public abstract void handlePositiveButton();

    public abstract void setAlertText(AlertController.AlertParams alertParams);

    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.disconnectedReceiver = new UsbDisconnectedReceiver(this.mHandler);
        TypedValue typedValue = new TypedValue();
        getTheme().resolveAttribute(android.R.attr.alertDialogIcon, typedValue, true);
        AlertController.AlertParams alertParams = ((VrAlertActivity) this).mAlertParams;
        setAlertText(alertParams);
        alertParams.mIcon = getDrawable(typedValue.resourceId);
        alertParams.mPositiveButtonListener = this;
        alertParams.mNegativeButtonListener = this;
        alertParams.mNeutralButtonListener = this;
        setupAlert();
    }

    private class UsbDisconnectedReceiver extends BroadcastReceiver {
        private final Handler handler;

        public UsbDisconnectedReceiver(Handler handler) {
            this.handler = handler;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if (!"android.hardware.usb.action.USB_STATE".equals(intent.getAction()) || intent.getBooleanExtra("connected", false)) {
                return;
            }
            dismiss();
        }

        private void dismiss() {
            Message obtain = Message.obtain();
            obtain.what = USBConnectionAlertActivity.FINISH_ACTIVITY;
            this.handler.sendMessage(obtain);
        }
    }

    public void onStart() {
        super.onStart();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.hardware.usb.action.USB_STATE");
        registerReceiver(this.disconnectedReceiver, intentFilter);
    }

    protected void onStop() {
        UsbDisconnectedReceiver usbDisconnectedReceiver = this.disconnectedReceiver;
        if (usbDisconnectedReceiver != null) {
            unregisterReceiver(usbDisconnectedReceiver);
        }
        super.onStop();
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
}
