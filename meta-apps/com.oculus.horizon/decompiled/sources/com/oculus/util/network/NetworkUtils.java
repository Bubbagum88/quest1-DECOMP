package com.oculus.util.network;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.LinkAddress;
import android.net.LinkProperties;
import android.net.NetworkCapabilities;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.net.Inet4Address;
import java.net.Inet6Address;
import java.net.InetAddress;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.C003303x;

@Dependencies({})
@ScopedOn(Context.class)
/* loaded from: classes2.dex */
public class NetworkUtils {
    public static final String TAG = "NetworkUtils";
    public final Context mContext;

    @Nullable
    public static String A00(Context context) {
        LinkProperties linkProperties;
        ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
        if (connectivityManager == null || connectivityManager.getActiveNetwork() == null || (linkProperties = connectivityManager.getLinkProperties(connectivityManager.getActiveNetwork())) == null) {
            return null;
        }
        List<LinkAddress> linkAddresses = linkProperties.getLinkAddresses();
        if (linkAddresses.isEmpty()) {
            return null;
        }
        Iterator<LinkAddress> it = linkAddresses.iterator();
        while (it.hasNext()) {
            InetAddress address = it.next().getAddress();
            if (address instanceof Inet4Address) {
                return address.getHostAddress();
            }
        }
        Iterator<LinkAddress> it2 = linkAddresses.iterator();
        while (it2.hasNext()) {
            InetAddress address2 = it2.next().getAddress();
            if (address2 instanceof Inet6Address) {
                String hostAddress = ((Inet6Address) address2).getHostAddress();
                if (hostAddress != null) {
                    return C003303x.A09("[", hostAddress.replace("%", "%25"), "]");
                }
                return null;
            }
        }
        return null;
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
