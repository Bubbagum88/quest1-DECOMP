package com.oculus.companion.server.pairing;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.debug.IAdbManager;
import android.net.ConnectivityManager;
import android.net.LinkAddress;
import android.net.LinkProperties;
import android.os.ServiceManager;
import android.provider.Settings;
import android.util.Log;
import java.net.Inet4Address;
import java.net.InetAddress;
import java.util.Iterator;

/* loaded from: classes.dex */
public class WirelessPairingServer {
    private static final String TAG = "WirelessPairingServer";
    private static WirelessPairingServer _instance;
    private IAdbManager mAdbManager;
    private boolean didInit = false;
    private String pairingCode = "";
    private String ipAddr = "";
    private int pairingPort = 0;
    private int connectionPort = 0;
    protected final BroadcastReceiver mReceiver = new BroadcastReceiver() { // from class: com.oculus.companion.server.pairing.WirelessPairingServer.1
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            String action = intent.getAction();
            Log.i(WirelessPairingServer.TAG, "Did receive broadcast intent: " + action);
            if ("com.android.server.adb.WIRELESS_DEBUG_PAIRING_RESULT".equals(action)) {
                Integer valueOf = Integer.valueOf(intent.getIntExtra("status", 0));
                if (valueOf.equals(3)) {
                    Log.i(WirelessPairingServer.TAG, "Did receive broadcast status: WIRELESS_STATUS_PAIRING_CODE");
                    WirelessPairingServer.this.pairingCode = intent.getStringExtra("pairing_code");
                    WirelessPairingServer wirelessPairingServer = WirelessPairingServer.this;
                    wirelessPairingServer.ipAddr = wirelessPairingServer.getIpAddressFromContext(context);
                    return;
                }
                if (valueOf.equals(1)) {
                    Log.i(WirelessPairingServer.TAG, "Did receive broadcast status: WIRELESS_STATUS_SUCCESS");
                    return;
                }
                if (valueOf.equals(0)) {
                    Log.i(WirelessPairingServer.TAG, "Did receive broadcast status: WIRELESS_STATUS_FAIL");
                    return;
                } else {
                    if (valueOf.equals(4)) {
                        Log.i(WirelessPairingServer.TAG, "Did receive broadcast status: WIRELESS_STATUS_CONNECTED");
                        WirelessPairingServer.this.pairingPort = intent.getIntExtra("adb_port", 0);
                        return;
                    }
                    return;
                }
            }
            if ("com.android.server.adb.WIRELESS_DEBUG_STATUS".equals(action) && Integer.valueOf(intent.getIntExtra("status", 0)).equals(4)) {
                Log.i(WirelessPairingServer.TAG, "Did receive broadcast status: WIRELESS_DEBUG_STATE_CHANGED_ACTION+WIRELESS_STATUS_CONNECTED");
                WirelessPairingServer.this.connectionPort = intent.getIntExtra("adb_port", 0);
                Log.i(WirelessPairingServer.TAG, "Connection port: " + WirelessPairingServer.this.connectionPort);
            }
        }
    };

    private WirelessPairingServer() {
    }

    public static WirelessPairingServer getInstance() {
        if (_instance == null) {
            _instance = new WirelessPairingServer();
        }
        return _instance;
    }

    private void init(Context context) {
        if (this.didInit) {
            return;
        }
        Log.i(TAG, "Initializing");
        this.didInit = true;
        this.mAdbManager = IAdbManager.Stub.asInterface(ServiceManager.getService("adb"));
        registerBroadcastReceiver(context);
    }

    private void resetConnectionCredentials() {
        this.ipAddr = "";
        this.pairingPort = 0;
        this.pairingCode = "";
        this.connectionPort = 0;
    }

    private void registerBroadcastReceiver(Context context) {
        IntentFilter intentFilter = new IntentFilter("com.android.server.adb.WIRELESS_DEBUG_PAIRED_DEVICES");
        intentFilter.addAction("com.android.server.adb.WIRELESS_DEBUG_STATUS");
        intentFilter.addAction("com.android.server.adb.WIRELESS_DEBUG_PAIRING_RESULT");
        context.registerReceiver(this.mReceiver, intentFilter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public String getIpAddressFromContext(Context context) {
        ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
        String formatIpAddresses = formatIpAddresses(connectivityManager.getLinkProperties(connectivityManager.getActiveNetwork()));
        return formatIpAddresses == null ? "" : formatIpAddresses;
    }

    protected String formatIpAddresses(LinkProperties linkProperties) {
        if (linkProperties == null) {
            return null;
        }
        Iterator<LinkAddress> it = linkProperties.getLinkAddresses().iterator();
        while (it.hasNext()) {
            InetAddress address = it.next().getAddress();
            if (address instanceof Inet4Address) {
                return address.getHostAddress();
            }
        }
        return null;
    }

    public synchronized PairingServerDetails start(Context context) {
        init(context);
        resetConnectionCredentials();
        try {
            if (Settings.Global.getInt(context.getContentResolver(), "adb_wifi_enabled") != 1) {
                Log.i(TAG, "Enabling global setting ADB_WIFI_ENABLED");
                Settings.Global.putInt(context.getContentResolver(), "adb_wifi_enabled", 1);
            }
            Log.i(TAG, "Enabling pairing by pairing code");
            try {
                this.mAdbManager.enablePairingByPairingCode();
                Log.i(TAG, "Will poll for connection details");
                long currentTimeMillis = System.currentTimeMillis();
                while (System.currentTimeMillis() - currentTimeMillis > 5000) {
                    if (hasAllConnectionCredentials()) {
                        return getDetails();
                    }
                    try {
                        Thread.sleep(100L);
                    } catch (InterruptedException e) {
                        Log.e(TAG, "Interrupted while sleeping for connection details", e);
                    }
                }
                return new PairingServerDetails();
            } catch (Exception e2) {
                Log.e(TAG, "Unable to enable pairing", e2);
                return new PairingServerDetails();
            }
        } catch (Settings.SettingNotFoundException e3) {
            Log.e(TAG, "Failed to find ADB_WIFI_ENABLED setting", e3);
            return new PairingServerDetails();
        }
    }

    public PairingServerDetails getDetails() {
        Log.i(TAG, "Returning PairingServerDetails");
        return new PairingServerDetails(this.ipAddr, this.pairingPort, this.pairingCode, this.connectionPort);
    }

    public boolean hasAllConnectionCredentials() {
        String str;
        String str2 = this.ipAddr;
        return (str2 == null || str2.length() <= 0 || this.pairingPort == 0 || (str = this.pairingCode) == null || str.length() <= 0) ? false : true;
    }
}
