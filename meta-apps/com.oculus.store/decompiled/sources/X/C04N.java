package X;

import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;

/* renamed from: X.04N, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04N {
    public static int A00(ConnectivityManager connectivityManager) {
        NetworkCapabilities networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork());
        if (networkCapabilities != null) {
            return networkCapabilities.getLinkDownstreamBandwidthKbps();
        }
        return -1;
    }
}
