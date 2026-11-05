package com.oculus.ocms.net_nodi;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0000\bÇ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/ocms/net_nodi/NetworkChecker;", "", "()V", "hasActiveNetwork", "", "context", "Landroid/content/Context;", "fbandroid.java.com.oculus.ocms.net_nodi.net_nodi"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@SuppressLint({"NewApi"})
/* loaded from: classes2.dex */
public final class NetworkChecker {

    @NotNull
    public static final NetworkChecker INSTANCE = new NetworkChecker();

    public static final boolean A00(@NotNull Context context) {
        NetworkCapabilities networkCapabilities;
        C03900dT.A01(0, context);
        Object systemService = context.getSystemService((Class<Object>) ConnectivityManager.class);
        C03900dT.A08(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        ConnectivityManager connectivityManager = (ConnectivityManager) systemService;
        Network activeNetwork = connectivityManager.getActiveNetwork();
        return activeNetwork != null && (networkCapabilities = connectivityManager.getNetworkCapabilities(activeNetwork)) != null && networkCapabilities.hasCapability(12) && networkCapabilities.hasCapability(16);
    }
}
