package com.facebook.errorreporting.lacrima.sender.post.networkutil;

import X.C0Ki;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.SystemClock;

/* loaded from: classes.dex */
public class NetworkUtil {
    public static final long MIN_ELAPSED_TIME_MS = 5000;
    public static final String TAG = "lacrima";
    public static long lastCheckTimeMs;
    public static boolean sLastValue;

    public static boolean isConnectedToNetworkInternal(Context context) {
        NetworkInfo activeNetworkInfo;
        try {
            ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
            if (connectivityManager == null || (activeNetworkInfo = connectivityManager.getActiveNetworkInfo()) == null || !activeNetworkInfo.isAvailable()) {
                return false;
            }
            return activeNetworkInfo.isConnected();
        } catch (Throwable th) {
            C0Ki.A04("lacrima", "Connectivity check failed", th);
            return false;
        }
    }

    public static boolean isConnectedToNetwork(Context context) {
        if (SystemClock.uptimeMillis() - lastCheckTimeMs < MIN_ELAPSED_TIME_MS) {
            return sLastValue;
        }
        boolean isConnectedToNetworkInternal = isConnectedToNetworkInternal(context);
        sLastValue = isConnectedToNetworkInternal;
        lastCheckTimeMs = SystemClock.uptimeMillis();
        return isConnectedToNetworkInternal;
    }
}
