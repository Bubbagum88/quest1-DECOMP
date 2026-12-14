package com.oculus.companion.server;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.net.wifi.ScanResult;
import android.net.wifi.SupplicantState;
import android.net.wifi.WifiConfiguration;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Build;
import android.os.Handler;
import android.os.Message;
import android.os.NetworkOnMainThreadException;
import android.os.SystemClock;
import android.os.UserHandle;
import android.support.v4.content.LocalBroadcastManager;
import android.text.TextUtils;
import android.text.format.Formatter;
import android.util.Log;
import com.oculus.companion.server.Protocol;
import com.oculus.companion.server.utils.LineFrequencyServiceContract;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.net.HttpURLConnection;
import java.net.SocketTimeoutException;
import java.net.URL;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.ListIterator;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class WifiModule {
    private static final String TAG = "WifiModule";
    private Context context;
    List<ScanResult> latestScanSSIDs;
    static final long WIFI_COUNTRY_CODE_UPDATE_DELAY_MS = TimeUnit.SECONDS.toMillis(30);
    private static final Object wifiLock = new Object();
    private static NetworkInfo networkInfo = null;
    private static NetworkInfo.State networkState = NetworkInfo.State.UNKNOWN;
    private static NetworkInfo.DetailedState networkDetailedState = NetworkInfo.DetailedState.DISCONNECTED;
    private static SupplicantState supplicantState = SupplicantState.UNINITIALIZED;
    private static int supplicantError = -1;
    private static boolean stateUpdated = false;
    private static Thread connectionThread = null;
    private WifiManager wifiManager = null;
    private BroadcastReceiver broadcastReceiver = null;
    private boolean wifiCountryCodeSupported = false;
    private LocalBroadcastManager localBroadcastManager = null;
    private volatile boolean isOculusReachable = false;
    private Handler countryCodeHandler = new Handler() { // from class: com.oculus.companion.server.WifiModule.3
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            if (!WifiModule.this.wifiCountryCodeSupported) {
                if (CompanionServer.DEBUG) {
                    Log.d(WifiModule.TAG, "WiFi country code logic not supported on this device.");
                    return;
                }
                return;
            }
            int i = message.what;
            if (i != 1) {
                if (i != 2) {
                    Log.e(WifiModule.TAG, "Country code handler: Invalid message received: " + message.what);
                    return;
                }
                removeMessages(1);
                OculusController.updateControllerTransmitPowerBoost(null);
                return;
            }
            String countryCode = WifiModule.this.wifiManager.getCountryCode();
            if (countryCode == null) {
                AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_aloge");
                analyticsEvent.setExtra("aloge_msg", "WifiManager returned null countryCode");
                analyticsEvent.setExtra("log_tag", WifiModule.TAG);
                UnifiedTelemetryLogger.getInstance(WifiModule.this.context).reportEvent(analyticsEvent, true);
                Log.e(WifiModule.TAG, "WifiManager returned null countryCode");
                WifiModule.this.countryCodeHandler.sendEmptyMessageDelayed(1, WifiModule.WIFI_COUNTRY_CODE_UPDATE_DELAY_MS);
            }
            OculusController.updateControllerTransmitPowerBoost(countryCode);
        }
    };

    public enum WifiModuleState {
        WIFI_DISABLED,
        WIFI_BAD_PASSWORD,
        WIFI_UNSUPPORTED,
        WIFI_NO_CONFIGURED_NETWORK,
        WIFI_AUTH_FAILURE,
        WIFI_AUTH_TIMEOUT,
        WIFI_IP_CONFIG_FAILURE,
        WIFI_CONNECTED,
        WIFI_DISCONNECTED,
        WIFI_OCULUS_REACHABLE,
        WIFI_UNKNOWN
    }

    String wifiStateToString(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? "WIFI_STATE_????" : "WIFI_STATE_UNKNOWN" : "WIFI_STATE_ENABLED" : "WIFI_STATE_ENABLING" : "WIFI_STATE_DISABLED" : "WIFI_STATE_DISABLING";
    }

    private static void interruptibleSleep(int i) throws InterruptedException {
        Thread.sleep(i);
    }

    private final BroadcastReceiver getWifiReceiver() {
        return new BroadcastReceiver() { // from class: com.oculus.companion.server.WifiModule.1
            /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
            @Override // android.content.BroadcastReceiver
            public void onReceive(Context context, Intent intent) {
                char c;
                String action = intent.getAction();
                if (CompanionServer.DEBUG) {
                    Log.d(WifiModule.TAG, "WifiModule Receiver: " + action);
                }
                switch (action.hashCode()) {
                    case -1172645946:
                        if (action.equals("android.net.conn.CONNECTIVITY_CHANGE")) {
                            c = 4;
                            break;
                        }
                        c = 65535;
                        break;
                    case -343630553:
                        if (action.equals("android.net.wifi.STATE_CHANGE")) {
                            c = 0;
                            break;
                        }
                        c = 65535;
                        break;
                    case 68995823:
                        if (action.equals("android.net.wifi.supplicant.CONNECTION_CHANGE")) {
                            c = 2;
                            break;
                        }
                        c = 65535;
                        break;
                    case 233521600:
                        if (action.equals("android.net.wifi.supplicant.STATE_CHANGE")) {
                            c = 3;
                            break;
                        }
                        c = 65535;
                        break;
                    case 1878357501:
                        if (action.equals("android.net.wifi.SCAN_RESULTS")) {
                            c = 1;
                            break;
                        }
                        c = 65535;
                        break;
                    default:
                        c = 65535;
                        break;
                }
                if (c == 0) {
                    synchronized (WifiModule.wifiLock) {
                        NetworkInfo unused = WifiModule.networkInfo = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                        if (WifiModule.networkInfo != null) {
                            NetworkInfo.State unused2 = WifiModule.networkState = WifiModule.networkInfo.getState();
                            if (CompanionServer.DEBUG) {
                                Log.d(WifiModule.TAG, "Network State = " + WifiModule.networkState);
                            }
                            NetworkInfo.DetailedState unused3 = WifiModule.networkDetailedState = WifiModule.networkInfo.getDetailedState();
                            if (CompanionServer.DEBUG) {
                                Log.d(WifiModule.TAG, "DetailedState = " + WifiModule.networkDetailedState.toString());
                            }
                            if (CompanionServer.DEBUG) {
                                Log.d(WifiModule.TAG, "Extra info = " + WifiModule.networkInfo.getExtraInfo());
                            }
                            if (CompanionServer.DEBUG) {
                                Log.d(WifiModule.TAG, "Reason = " + WifiModule.networkInfo.getReason());
                            }
                            boolean unused4 = WifiModule.stateUpdated = true;
                            int i = AnonymousClass4.$SwitchMap$android$net$NetworkInfo$State[WifiModule.networkState.ordinal()];
                            if (i != 1) {
                                if (i == 2) {
                                    if (CompanionServer.DEBUG) {
                                        Log.v(WifiModule.TAG, "sendBroadcast: com.oculus.companion.server.WifiModule.WIFI_DISCONNECTED");
                                    }
                                    WifiModule.this.isOculusReachable = false;
                                    WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.WIFI_DISCONNECTED"));
                                } else if (i == 3) {
                                    if (CompanionServer.DEBUG) {
                                        Log.v(WifiModule.TAG, "sendBroadcast: com.oculus.companion.server.WifiModule.WIFI_CONNECTING");
                                    }
                                    WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.WIFI_CONNECTING"));
                                } else if (CompanionServer.DEBUG) {
                                    Log.v(WifiModule.TAG, "Skipping state update: " + WifiModule.networkState);
                                }
                            }
                        }
                    }
                    return;
                }
                if (c == 1) {
                    boolean booleanExtra = intent.getBooleanExtra("resultsUpdated", false);
                    if (CompanionServer.DEBUG) {
                        Log.d(WifiModule.TAG, "Scan results updated?: " + booleanExtra);
                    }
                    if (CompanionServer.DEBUG) {
                        Log.v(WifiModule.TAG, "sendBroadcast: com.oculus.companion.server.WifiModule.WIFI_SCAN_RESULTS");
                    }
                    WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.WIFI_SCAN_RESULTS"));
                    return;
                }
                if (c == 2) {
                    boolean booleanExtra2 = intent.getBooleanExtra("connected", false);
                    if (CompanionServer.DEBUG) {
                        Log.d(WifiModule.TAG, "SUPPLICANT_CONNECTION_CHANGE_ACTION: " + booleanExtra2);
                        return;
                    }
                    return;
                }
                if (c == 3) {
                    synchronized (WifiModule.wifiLock) {
                        SupplicantState unused5 = WifiModule.supplicantState = (SupplicantState) intent.getParcelableExtra("newState");
                        int unused6 = WifiModule.supplicantError = intent.getIntExtra("supplicantError", -1);
                        if (CompanionServer.DEBUG) {
                            Log.d(WifiModule.TAG, "SUPPLICANT_STATE_CHANGED_ACTION(State):" + WifiModule.supplicantState.toString());
                        }
                        if (CompanionServer.DEBUG) {
                            Log.d(WifiModule.TAG, "SUPPLICANT_STATE_CHANGED_ACTION(Error):" + WifiModule.supplicantError);
                        }
                        boolean unused7 = WifiModule.stateUpdated = true;
                        if (CompanionServer.DEBUG) {
                            Log.v(WifiModule.TAG, "sendBroadcast: com.oculus.companion.server.WifiModule.WIFI_CONNECTING");
                        }
                        WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.WIFI_CONNECTING"));
                    }
                    return;
                }
                if (c != 4) {
                    Log.w(WifiModule.TAG, "Unhandled action: " + action);
                    return;
                }
                if (CompanionServer.DEBUG) {
                    Log.v(WifiModule.TAG, "Got ConnectivityManager.CONNECTIVITY_ACTION intent");
                }
                NetworkInfo networkInfo2 = (NetworkInfo) intent.getParcelableExtra("networkInfo");
                if (networkInfo2 == null || networkInfo2.getType() != 1) {
                    return;
                }
                NetworkInfo unused8 = WifiModule.networkInfo = networkInfo2;
                NetworkInfo.State unused9 = WifiModule.networkState = WifiModule.networkInfo.getState();
                NetworkInfo.DetailedState unused10 = WifiModule.networkDetailedState = WifiModule.networkInfo.getDetailedState();
                NetworkInfo activeNetworkInfo = ((ConnectivityManager) context.getSystemService("connectivity")).getActiveNetworkInfo();
                if (CompanionServer.DEBUG) {
                    Log.v(WifiModule.TAG, "ActiveNetworkInfo on intent: " + activeNetworkInfo);
                }
                if (WifiModule.networkState != NetworkInfo.State.CONNECTED || activeNetworkInfo == null) {
                    WifiModule.this.countryCodeHandler.sendEmptyMessage(2);
                    return;
                }
                WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.WIFI_CONNECTED"));
                new LineFrequencyServiceContract().startLineFrequencyService(context, "OC_LOCATION_UPDATE_LINE_FREQUENCY");
                WifiModule.this.countryCodeHandler.sendEmptyMessageDelayed(1, WifiModule.WIFI_COUNTRY_CODE_UPDATE_DELAY_MS);
                Intent intent2 = new Intent();
                intent2.setComponent(new ComponentName(context, BatteryCycleService.class.getCanonicalName()));
                intent2.setAction("OC_BATTERY_PERSIST_BATTERY_CYCLE_COUNT");
                context.startServiceAsUser(intent2, UserHandle.SYSTEM);
            }
        };
    }

    public WifiModule initialize(Context context) {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Initializing wifiModule");
        }
        BroadcastReceiver broadcastReceiver = this.broadcastReceiver;
        if (broadcastReceiver != null) {
            this.context.unregisterReceiver(broadcastReceiver);
        }
        this.context = context;
        this.wifiCountryCodeSupported = context.getResources().getBoolean(R.bool.wifi_country_code_supported);
        if (this.wifiManager == null) {
            this.wifiManager = (WifiManager) context.getSystemService(WifiManager.class);
            if (this.wifiManager == null) {
                Log.e(TAG, "Could not connect to Wifi service");
                throw new RuntimeException("WIFI Service not available");
            }
        }
        this.localBroadcastManager = LocalBroadcastManager.getInstance(context);
        this.broadcastReceiver = getWifiReceiver();
        IntentFilter intentFilter = new IntentFilter();
        intentFilter.addAction("android.net.wifi.STATE_CHANGE");
        intentFilter.addAction("android.net.wifi.supplicant.CONNECTION_CHANGE");
        intentFilter.addAction("android.net.wifi.supplicant.STATE_CHANGE");
        intentFilter.addAction("android.net.wifi.SCAN_RESULTS");
        intentFilter.addAction("android.net.conn.CONNECTIVITY_CHANGE");
        this.context.registerReceiver(this.broadcastReceiver, intentFilter);
        return this;
    }

    public boolean isWifiEnabled() {
        return this.wifiManager.isWifiEnabled();
    }

    public boolean enableWifi() throws InterruptedException {
        long uptimeMillis = SystemClock.uptimeMillis() + 45000;
        while (!this.wifiManager.isWifiEnabled() && SystemClock.uptimeMillis() < uptimeMillis) {
            this.wifiManager.setWifiEnabled(true);
            interruptibleSleep(1000);
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Wifi State: " + wifiStateToString(this.wifiManager.getWifiState()));
            }
        }
        return this.wifiManager.isWifiEnabled();
    }

    public void disableWifi() {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "Disabling Wifi");
        }
        this.wifiManager.setWifiEnabled(false);
    }

    public void tryConnectToInternet(final int i) {
        if (isConnectedToInternet()) {
            return;
        }
        Runnable runnable = new Runnable() { // from class: com.oculus.companion.server.WifiModule.2
            @Override // java.lang.Runnable
            public void run() {
                if (CompanionServer.DEBUG) {
                    Log.v(WifiModule.TAG, "checkConnectivityFunction");
                }
                int i2 = 0;
                while (!WifiModule.this.isOculusReachable) {
                    int i3 = i2 + 1;
                    if (i2 >= i) {
                        return;
                    }
                    if (CompanionServer.DEBUG) {
                        Log.v(WifiModule.TAG, "checkConnectivityFunction - in loop");
                    }
                    HttpURLConnection httpURLConnection = null;
                    try {
                        try {
                            WifiModule.this.isOculusReachable = false;
                            NetworkInfo activeNetworkInfo = ((ConnectivityManager) WifiModule.this.context.getSystemService("connectivity")).getActiveNetworkInfo();
                            if (activeNetworkInfo != null && activeNetworkInfo.isConnected()) {
                                if (CompanionServer.DEBUG) {
                                    Log.v(WifiModule.TAG, "checkConnectivityFunction - activeNetwork connected");
                                }
                                HttpURLConnection httpURLConnection2 = (HttpURLConnection) new URL(new Uri.Builder().scheme("https").authority("graph.oculus.com").appendPath("ping").appendQueryParameter("access_token", "OC|1645408385501963|").build().toString()).openConnection();
                                try {
                                    httpURLConnection2.setConnectTimeout(3000);
                                    if (CompanionServer.DEBUG) {
                                        Log.v(WifiModule.TAG, "Attempting to connect to graph.oculus.com");
                                    }
                                    httpURLConnection2.connect();
                                    if (httpURLConnection2.getResponseCode() == 200) {
                                        WifiModule.this.isOculusReachable = true;
                                        if (CompanionServer.DEBUG) {
                                            Log.v(WifiModule.TAG, "sendBroadcast: com.oculus.companion.server.WifiModule.INTERNET_CONNECTED");
                                        }
                                        WifiModule.this.localBroadcastManager.sendBroadcast(new Intent("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED"));
                                    } else if (CompanionServer.DEBUG) {
                                        Log.d(WifiModule.TAG, "Failed connection to graph.oculus.com");
                                    }
                                    httpURLConnection = httpURLConnection2;
                                } catch (NetworkOnMainThreadException e) {
                                    e = e;
                                    httpURLConnection = httpURLConnection2;
                                    Log.e(WifiModule.TAG, "Network action on main thread. skipping", e);
                                    if (httpURLConnection != null) {
                                        httpURLConnection.disconnect();
                                        i2 = i3;
                                    } else {
                                        i2 = i3;
                                    }
                                } catch (SocketTimeoutException unused) {
                                    httpURLConnection = httpURLConnection2;
                                    Log.e(WifiModule.TAG, "Connection timed out");
                                    if (httpURLConnection == null) {
                                        i2 = i3;
                                    }
                                    httpURLConnection.disconnect();
                                    i2 = i3;
                                } catch (IOException e2) {
                                    e = e2;
                                    httpURLConnection = httpURLConnection2;
                                    Log.e(WifiModule.TAG, "Error connecting to Oculus.com", e);
                                    if (httpURLConnection != null) {
                                        httpURLConnection.disconnect();
                                        i2 = i3;
                                    } else {
                                        i2 = i3;
                                    }
                                } catch (Exception e3) {
                                    e = e3;
                                    httpURLConnection = httpURLConnection2;
                                    Log.e(WifiModule.TAG, "Unhandled exception while attempting to connect", e);
                                    if (httpURLConnection != null) {
                                        httpURLConnection.disconnect();
                                        i2 = i3;
                                    } else {
                                        i2 = i3;
                                    }
                                } catch (Throwable th) {
                                    th = th;
                                    httpURLConnection = httpURLConnection2;
                                    if (httpURLConnection != null) {
                                        httpURLConnection.disconnect();
                                    }
                                    throw th;
                                }
                            } else if (CompanionServer.DEBUG) {
                                Log.v(WifiModule.TAG, "Network not ready yet");
                            }
                        } catch (Throwable th2) {
                            th = th2;
                        }
                    } catch (NetworkOnMainThreadException e4) {
                        e = e4;
                    } catch (SocketTimeoutException unused2) {
                    } catch (IOException e5) {
                        e = e5;
                    } catch (Exception e6) {
                        e = e6;
                    }
                    if (httpURLConnection == null) {
                        i2 = i3;
                    }
                    httpURLConnection.disconnect();
                    i2 = i3;
                }
            }
        };
        synchronized (this) {
            try {
                if (CompanionServer.DEBUG) {
                    Log.v(TAG, "checkConnectivityFunction - trying connection thread");
                }
                if (connectionThread == null || !connectionThread.isAlive()) {
                    if (CompanionServer.DEBUG) {
                        Log.v(TAG, "checkConnectivityFunction - connection thread dead");
                    }
                    connectionThread = new Thread(runnable);
                    connectionThread.start();
                }
            } catch (IllegalThreadStateException e) {
                Log.e(TAG, "Exception caught when starting connection thread: " + e);
            }
        }
        if (CompanionServer.DEBUG) {
            Log.v(TAG, "checkConnectivityFunction - end");
        }
    }

    public boolean reconnectToWifi(String str) throws InterruptedException {
        int i;
        List<WifiConfiguration> configuredNetworks = this.wifiManager.getConfiguredNetworks();
        if (configuredNetworks == null || str == null) {
            Log.e(TAG, "List of configured networks or specified network to reconnect to was null");
            return false;
        }
        Iterator<WifiConfiguration> it = configuredNetworks.iterator();
        while (true) {
            if (!it.hasNext()) {
                i = -1;
                break;
            }
            WifiConfiguration next = it.next();
            if (stripQuotes(next.SSID).equals(str)) {
                i = next.networkId;
                break;
            }
        }
        if (i != -1) {
            resetConnectedToInternet();
            if (!this.wifiManager.enableNetwork(i, true) || !this.wifiManager.reconnect()) {
                return false;
            }
            if (CompanionServer.DEBUG) {
                Log.d(TAG, "Reconnecting to network " + str);
            }
            if (!isConnectedToInternet()) {
                NotifyingReceiver notifyingReceiver = new NotifyingReceiver();
                this.localBroadcastManager.registerReceiver(notifyingReceiver, new IntentFilter("com.oculus.companion.server.WifiModule.INTERNET_CONNECTED"));
                try {
                    synchronized (notifyingReceiver) {
                        tryConnectToInternet(2);
                        notifyingReceiver.wait(45000L);
                    }
                } finally {
                    this.localBroadcastManager.unregisterReceiver(notifyingReceiver);
                }
            }
            return isConnectedToInternet();
        }
        Log.e(TAG, "Wifi ssid " + str + " for reconnect was not found");
        return false;
    }

    public boolean isConnectedToInternet() {
        return this.isOculusReachable;
    }

    public void resetConnectedToInternet() {
        this.isOculusReachable = false;
    }

    private boolean validatePassword(Protocol.WifiAuthentication wifiAuthentication, String str) {
        if (str == null) {
            return wifiAuthentication == Protocol.WifiAuthentication.NONE;
        }
        int length = str.length();
        if (wifiAuthentication == Protocol.WifiAuthentication.WPA) {
            return length >= 8 && length <= 63;
        }
        if (wifiAuthentication != Protocol.WifiAuthentication.WEP) {
            return true;
        }
        if (length == 5 || length == 13) {
            return str.matches("\\A\\p{ASCII}*\\z");
        }
        if (length == 10 || length == 26) {
            return str.matches("[0-9a-fA-F]+");
        }
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "bad length");
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:122:0x02c0, code lost:
    
        r9 = r17;
        r11 = 10000;
     */
    /* JADX WARN: Removed duplicated region for block: B:143:0x0189  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x0172  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x01d4 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.oculus.companion.server.WifiModule.WifiModuleState setNewWifiConf(java.lang.String r22, java.lang.String r23, java.lang.String r24, com.oculus.companion.server.Protocol.WifiAuthentication r25, boolean r26) throws java.lang.InterruptedException {
        /*
            Method dump skipped, instructions count: 854
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.companion.server.WifiModule.setNewWifiConf(java.lang.String, java.lang.String, java.lang.String, com.oculus.companion.server.Protocol$WifiAuthentication, boolean):com.oculus.companion.server.WifiModule$WifiModuleState");
    }

    /* renamed from: com.oculus.companion.server.WifiModule$4, reason: invalid class name */
    static /* synthetic */ class AnonymousClass4 {
        static final /* synthetic */ int[] $SwitchMap$android$net$NetworkInfo$State;
        static final /* synthetic */ int[] $SwitchMap$com$oculus$companion$server$Protocol$WifiAuthentication = new int[Protocol.WifiAuthentication.values().length];

        static {
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$WifiAuthentication[Protocol.WifiAuthentication.NONE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$WifiAuthentication[Protocol.WifiAuthentication.WEP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$WifiAuthentication[Protocol.WifiAuthentication.WPA.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$companion$server$Protocol$WifiAuthentication[Protocol.WifiAuthentication.EAP.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $SwitchMap$android$net$NetworkInfo$State = new int[NetworkInfo.State.values().length];
            try {
                $SwitchMap$android$net$NetworkInfo$State[NetworkInfo.State.CONNECTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$android$net$NetworkInfo$State[NetworkInfo.State.DISCONNECTED.ordinal()] = 2;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$android$net$NetworkInfo$State[NetworkInfo.State.CONNECTING.ordinal()] = 3;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private boolean isActiveNetwork(String str) {
        String str2 = "";
        if (Build.VERSION.SDK_INT > 25) {
            WifiInfo connectionInfo = ((WifiManager) this.context.getSystemService("wifi")).getConnectionInfo();
            if (connectionInfo != null && connectionInfo.getSSID() != null) {
                str2 = connectionInfo.getSSID();
            }
        } else {
            ConnectivityManager connectivityManager = (ConnectivityManager) this.context.getSystemService("connectivity");
            if (connectivityManager == null) {
                return false;
            }
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            if (activeNetworkInfo != null) {
                str2 = stripQuotes(activeNetworkInfo.getExtraInfo());
            }
        }
        return !TextUtils.isEmpty(str2) && TextUtils.equals(str2, str);
    }

    public List<ScanResult> ScanSSIDs() throws InterruptedException {
        if (!enableWifi()) {
            return Collections.emptyList();
        }
        IntentFilter intentFilter = new IntentFilter("com.oculus.companion.server.WifiModule.WIFI_SCAN_RESULTS");
        NotifyingReceiver notifyingReceiver = new NotifyingReceiver();
        this.localBroadcastManager.registerReceiver(notifyingReceiver, intentFilter);
        try {
            synchronized (notifyingReceiver) {
                if (this.wifiManager.startScan()) {
                    notifyingReceiver.wait(10000L);
                }
            }
            this.localBroadcastManager.unregisterReceiver(notifyingReceiver);
            List<ScanResult> scanResults = this.wifiManager.getScanResults();
            if (scanResults == null) {
                return Collections.emptyList();
            }
            ListIterator<ScanResult> listIterator = scanResults.listIterator();
            while (listIterator.hasNext()) {
                if (!isSsidOk(listIterator.next().SSID)) {
                    listIterator.remove();
                }
            }
            this.latestScanSSIDs = scanResults;
            return scanResults;
        } catch (Throwable th) {
            this.localBroadcastManager.unregisterReceiver(notifyingReceiver);
            throw th;
        }
    }

    public List<WifiConfiguration> getConfiguredNetworks() {
        List<WifiConfiguration> configuredNetworks = this.wifiManager.getConfiguredNetworks();
        if (configuredNetworks == null) {
            return Collections.emptyList();
        }
        ListIterator<WifiConfiguration> listIterator = configuredNetworks.listIterator();
        while (listIterator.hasNext()) {
            if (!isSsidOk(listIterator.next().SSID)) {
                listIterator.remove();
            }
        }
        return configuredNetworks;
    }

    public WifiInfo getConnectionInfo() {
        WifiInfo connectionInfo = this.wifiManager.getConnectionInfo();
        if (connectionInfo == null || !isSsidOk(connectionInfo.getSSID())) {
            return null;
        }
        return connectionInfo;
    }

    public String getIpAddress() {
        WifiInfo connectionInfo = getConnectionInfo();
        return connectionInfo != null ? Formatter.formatIpAddress(connectionInfo.getIpAddress()) : "";
    }

    public String getMacAddress() {
        WifiInfo connectionInfo = this.wifiManager.getConnectionInfo();
        if (connectionInfo == null) {
            return null;
        }
        return connectionInfo.getMacAddress();
    }

    public boolean forgetNetwork(String str) {
        int i;
        List<WifiConfiguration> configuredNetworks = this.wifiManager.getConfiguredNetworks();
        if (configuredNetworks == null) {
            return false;
        }
        Iterator<WifiConfiguration> it = configuredNetworks.iterator();
        while (true) {
            if (!it.hasNext()) {
                i = -1;
                break;
            }
            WifiConfiguration next = it.next();
            if (stripQuotes(next.SSID).equals(stripQuotes(str))) {
                Log.i(TAG, "Removing network " + str);
                i = next.networkId;
                break;
            }
        }
        return this.wifiManager.removeNetwork(i);
    }

    public static String stripQuotes(String str) {
        return !TextUtils.isEmpty(str) ? str.replaceAll("^\"|\"$", "") : "";
    }

    private boolean isSsidOk(String str) {
        return (str == null || str.isEmpty() || str.equals("<unknown ssid>")) ? false : true;
    }

    public void destroy() {
        BroadcastReceiver broadcastReceiver = this.broadcastReceiver;
        if (broadcastReceiver != null) {
            this.context.unregisterReceiver(broadcastReceiver);
            this.broadcastReceiver = null;
        }
    }

    public LocalBroadcastManager getLbm() {
        return this.localBroadcastManager;
    }

    static final class NotifyingReceiver extends BroadcastReceiver {
        NotifyingReceiver() {
        }

        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            synchronized (this) {
                notify();
            }
        }
    }
}
