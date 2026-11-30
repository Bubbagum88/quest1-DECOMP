package com.facebook.video.heroplayer.exocustom;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ConnectivityManagerHolder {
    private final Context mAppContext;
    private ConnectivityManager mConnectivityManager;
    private String mInjectedDataConnectionQuality;
    private String mInjectedNetworkType;
    public boolean mIsDataSaverEnabled;

    public ConnectivityManagerHolder(Context context) {
        Assertions.assertNotNull(context);
        this.mAppContext = context;
    }

    public final ConnectivityManager getConnectivityManager() {
        if (this.mConnectivityManager == null) {
            try {
                this.mConnectivityManager = (ConnectivityManager) this.mAppContext.getSystemService("connectivity");
            } catch (NullPointerException unused) {
            }
        }
        return this.mConnectivityManager;
    }

    public final boolean isOnWifi() {
        NetworkInfo activeNetworkInfo;
        String str = this.mInjectedNetworkType;
        if (str != null) {
            return str.equals("WIFI");
        }
        ConnectivityManager connectivityManager = getConnectivityManager();
        return (connectivityManager == null || (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) == null || activeNetworkInfo.getType() != 1) ? false : true;
    }

    public final String getNetworkId() {
        NetworkInfo activeNetworkInfo;
        String typeName;
        String str = this.mInjectedNetworkType;
        if (str != null) {
            return str;
        }
        ConnectivityManager connectivityManager = getConnectivityManager();
        return (connectivityManager == null || (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) == null || (typeName = activeNetworkInfo.getTypeName()) == null) ? "UNKNOWN" : typeName;
    }

    public final String getDataConnectionQuality() {
        String str = this.mInjectedDataConnectionQuality;
        return str != null ? str : "UNKNOWN";
    }
}
