package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.util.Log;
import com.oculus.modules.codegen.ConnectivityStateModule;
import com.oculus.modules.codegen.Resolver;
import java.io.IOException;
import java.net.HttpURLConnection;
import java.net.SocketTimeoutException;
import java.net.URL;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class ConnectivityStateModuleImpl extends ConnectivityStateModule {
    private static final int INTERNET_CONNECTION_CHECK_RESPONSE_CODE = 204;
    private static final String INTERNET_CONNECTION_CHECK_URL = "https://portal.fb.com/mobile/status.php";
    private static ConnectivityManager connectivityManager;
    private Boolean connectedToInternet;
    private Boolean connectedToWiFi;
    private Timer sInternetConnectionCheckTimer;
    private InternetConnectionCheckTimerTask sInternetConnectionCheckTimerTask;
    private static final String TAG = ConnectivityStateModule.class.getSimpleName();
    private static final long INTERNET_CONNECTION_CHECK_PERIOD_MS = TimeUnit.SECONDS.toMillis(15);
    private static final long INTERNET_CONNECTION_CHECK_TIMEOUT_MS = TimeUnit.SECONDS.toMillis(10);

    class InternetConnectionCheckTimerTask extends TimerTask {
        private InternetConnectionCheckTimerTask() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            ConnectivityStateModuleImpl.this.setInternetConnection();
        }
    }

    public ConnectivityStateModuleImpl(Context context) {
        super(context);
        this.connectedToInternet = null;
        this.connectedToWiFi = null;
        this.sInternetConnectionCheckTimer = null;
        this.sInternetConnectionCheckTimerTask = null;
        connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public IntentFilter getIntentFilter() {
        return new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE");
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void onNoStickyIntent() {
        onWiFiConnectivityUpdated();
    }

    @Override // com.oculus.panellib.modules.AbstractBroadcastReceiverModule
    public void processIntent(Intent intent, boolean z) {
        Boolean bool = this.connectedToWiFi;
        if (intent.getAction() == "android.net.conn.CONNECTIVITY_CHANGE") {
            setWifiConnection();
        }
        if (z || bool != this.connectedToWiFi) {
            onWiFiConnectivityUpdated();
        }
    }

    private void onWiFiConnectivityUpdated() {
        ConnectivityStateModule.ConnectivityUpdate connectivityUpdate = new ConnectivityStateModule.ConnectivityUpdate();
        Boolean bool = this.connectedToWiFi;
        connectivityUpdate.connected = bool == null ? false : bool.booleanValue();
        emitOnWiFiConnectivityUpdated(connectivityUpdate);
    }

    @Override // com.oculus.modules.codegen.ConnectivityStateModule
    public void startCheckingForInternetConnectionImpl(Resolver<Boolean> resolver) {
        if (this.sInternetConnectionCheckTimerTask == null) {
            this.sInternetConnectionCheckTimerTask = new InternetConnectionCheckTimerTask();
            this.sInternetConnectionCheckTimer = new Timer("Internet Connection Check Timer");
            this.sInternetConnectionCheckTimer.schedule(this.sInternetConnectionCheckTimerTask, 0L, INTERNET_CONNECTION_CHECK_PERIOD_MS);
            resolver.resolve(Boolean.TRUE);
            return;
        }
        Log.w(TAG, "Internet connection check is already running.");
        resolver.resolve(Boolean.FALSE);
    }

    @Override // com.oculus.modules.codegen.ConnectivityStateModule
    public void stopCheckingForInternetConnectionImpl(Resolver<Boolean> resolver) {
        InternetConnectionCheckTimerTask internetConnectionCheckTimerTask = this.sInternetConnectionCheckTimerTask;
        if (internetConnectionCheckTimerTask != null) {
            internetConnectionCheckTimerTask.cancel();
            this.sInternetConnectionCheckTimer.cancel();
            this.sInternetConnectionCheckTimerTask = null;
            this.sInternetConnectionCheckTimer = null;
            this.connectedToInternet = null;
            resolver.resolve(Boolean.TRUE);
            return;
        }
        Log.w(TAG, "Internet connection was not running.");
        resolver.resolve(Boolean.FALSE);
    }

    @Override // com.oculus.modules.codegen.ConnectivityStateModule
    public void isConnectedToWifiImpl(Resolver<Boolean> resolver) {
        if (this.connectedToWiFi == null) {
            setWifiConnection();
        }
        resolver.resolve(this.connectedToWiFi);
    }

    private void setWifiConnection() {
        NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
        this.connectedToWiFi = Boolean.valueOf(activeNetworkInfo != null && activeNetworkInfo.isConnectedOrConnecting());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void setInternetConnection() {
        Boolean bool = this.connectedToInternet;
        try {
            HttpURLConnection httpURLConnection = (HttpURLConnection) new URL(INTERNET_CONNECTION_CHECK_URL).openConnection();
            httpURLConnection.setRequestProperty("Connection", "close");
            httpURLConnection.setConnectTimeout((int) INTERNET_CONNECTION_CHECK_TIMEOUT_MS);
            this.connectedToInternet = Boolean.valueOf(httpURLConnection.getResponseCode() == INTERNET_CONNECTION_CHECK_RESPONSE_CODE);
        } catch (SocketTimeoutException e) {
            this.connectedToInternet = Boolean.FALSE;
            Log.e(TAG, "Timed out while checking internet connection.", e);
        } catch (IOException e2) {
            Log.e(TAG, "Error while checking internet connection.", e2);
            this.connectedToInternet = Boolean.FALSE;
        }
        if (bool != this.connectedToInternet) {
            onInternetConnectivityUpdated();
        }
    }

    private void onInternetConnectivityUpdated() {
        ConnectivityStateModule.ConnectivityUpdate connectivityUpdate = new ConnectivityStateModule.ConnectivityUpdate();
        connectivityUpdate.connected = this.connectedToInternet.booleanValue();
        emitOnInternetConnectivityUpdated(connectivityUpdate);
    }
}
