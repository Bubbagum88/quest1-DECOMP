package com.oculus.os.vrusb;

import android.app.Activity;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.debug.IAdbManager;
import android.net.NetworkInfo;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Bundle;
import android.os.ServiceManager;
import android.text.TextUtils;
import android.util.Log;
import android.util.TypedValue;
import com.android.internal.app.AlertController;
import oculus.internal.ui.VrAlertActivity;

/* loaded from: classes.dex */
public class WifiDebuggingAlertActivity extends VrAlertActivity implements DialogInterface.OnClickListener {
    private static final int FINISH_ACTIVITY = 0;
    private static final String TAG = "WifiDebuggingAlertActivity";
    private String mBssid;
    private WifiChangeReceiver mWifiChangeReceiver;
    private WifiManager mWifiManager;

    /* JADX WARN: Multi-variable type inference failed */
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.mWifiManager = (WifiManager) getSystemService("wifi");
        this.mWifiChangeReceiver = new WifiChangeReceiver(this);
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

    private class WifiChangeReceiver extends BroadcastReceiver {
        private final Activity mActivity;

        WifiChangeReceiver(Activity activity) {
            this.mActivity = activity;
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            if ("android.net.wifi.WIFI_STATE_CHANGED".equals(action)) {
                if (intent.getIntExtra("wifi_state", 1) == 1) {
                    this.mActivity.finish();
                    return;
                }
                return;
            }
            if ("android.net.wifi.STATE_CHANGE".equals(action)) {
                NetworkInfo networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                if (networkInfo.getType() == 1) {
                    if (networkInfo.isConnected()) {
                        WifiInfo connectionInfo = WifiDebuggingAlertActivity.this.mWifiManager.getConnectionInfo();
                        if (connectionInfo == null || connectionInfo.getNetworkId() == -1) {
                            this.mActivity.finish();
                            return;
                        }
                        String bssid = connectionInfo.getBSSID();
                        if (!TextUtils.isEmpty(bssid)) {
                            if (bssid.equals(WifiDebuggingAlertActivity.this.mBssid)) {
                                return;
                            }
                            this.mActivity.finish();
                            return;
                        }
                        this.mActivity.finish();
                        return;
                    }
                    this.mActivity.finish();
                }
            }
        }
    }

    public void onStart() {
        super.onStart();
        IntentFilter intentFilter = new IntentFilter("android.net.wifi.WIFI_STATE_CHANGED");
        intentFilter.addAction("android.net.wifi.STATE_CHANGE");
        registerReceiver(this.mWifiChangeReceiver, intentFilter);
    }

    protected void onStop() {
        WifiChangeReceiver wifiChangeReceiver = this.mWifiChangeReceiver;
        if (wifiChangeReceiver != null) {
            unregisterReceiver(wifiChangeReceiver);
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

    private void allowWirelessDebugging(boolean z, String str) {
        try {
            IAdbManager.Stub.asInterface(ServiceManager.getService("adb")).allowWirelessDebugging(z, str);
        } catch (Exception unused) {
            Log.i(TAG, "Unable to notify Adb service");
        }
    }

    private void denyWirelessDebugging() {
        try {
            IAdbManager.Stub.asInterface(ServiceManager.getService("adb")).denyWirelessDebugging();
        } catch (Exception unused) {
            Log.i(TAG, "Unable to notify Adb service");
        }
    }

    public void handlePositiveButton() {
        allowWirelessDebugging(false, this.mBssid);
    }

    public void handleNegativeButton() {
        denyWirelessDebugging();
    }

    public void handleNeutralButton() {
        allowWirelessDebugging(true, this.mBssid);
    }

    public boolean setAlertText(AlertController.AlertParams alertParams) {
        Intent intent = getIntent();
        String stringExtra = intent.getStringExtra("ssid");
        this.mBssid = intent.getStringExtra("bssid");
        if (stringExtra == null || this.mBssid == null) {
            return false;
        }
        alertParams.mTitle = getString(R.string.wifi_debugging_title);
        alertParams.mMessage = getString(R.string.wifi_debugging_message, new Object[]{stringExtra, this.mBssid});
        alertParams.mPositiveButtonText = getString(R.string.wifi_debugging_allow);
        alertParams.mNegativeButtonText = getString(R.string.cancel);
        alertParams.mNeutralButtonText = getString(R.string.wifi_debugging_always);
        return true;
    }
}
