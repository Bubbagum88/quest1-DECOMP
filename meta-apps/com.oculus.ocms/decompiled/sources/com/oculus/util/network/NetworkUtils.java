package com.oculus.util.network;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkCapabilities;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.io.IOException;
import java.net.InetAddress;
import java.net.UnknownHostException;
import kotlin.C0LP;

@Dependencies({})
@ScopedOn(Context.class)
/* loaded from: classes2.dex */
public class NetworkUtils {
    public static final String TAG = "NetworkUtils";
    public final Context mContext;

    public static boolean A00() throws UnknownHostException {
        try {
            InetAddress byName = InetAddress.getByName("oculus.com");
            if (byName.getAddress() != null) {
                if (byName.getAddress().length > 0) {
                    return true;
                }
            }
        } catch (IOException e) {
            C0LP.A0M(TAG, "isConnectedToInternet IOException", e);
        }
        return false;
    }

    public static boolean A01(Context context) {
        NetworkCapabilities networkCapabilities;
        ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
        return (connectivityManager == null || (networkCapabilities = connectivityManager.getNetworkCapabilities(connectivityManager.getActiveNetwork())) == null || !networkCapabilities.hasCapability(12)) ? false : true;
    }

    @Inject
    public NetworkUtils(Context context) {
        this.mContext = context;
    }
}
