package com.facebook.mediastreaming.opt.transport;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.facebook.common.networkreachability.AndroidReachabilityListener;
import com.facebook.common.networkreachability.NetworkState;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public interface NetworkReachabilityListener {

    @NotNull
    public static final Companion Companion = new Companion();

    @Nullable
    public static NetworkReachabilityListener instance;

    @NotNull
    public final AndroidReachabilityListener androidReachabilityListener;

    @Nullable
    public final ConnectivityManager connectivityManager;

    @NotNull
    public final BroadcastReceiver connectivityReceiver = new BroadcastReceiver() { // from class: com.facebook.mediastreaming.opt.transport.NetworkReachabilityListener$connectivityReceiver$1
        @Override // android.content.BroadcastReceiver
        public void onReceive(@NotNull Context context, @NotNull Intent intent) {
            Intrinsics.$WrCheckParameter_V1_4(intent, 1);
            String action = intent.getAction();
            if (action == null ? false : action.equalsIgnoreCase("android.net.conn.CONNECTIVITY_CHANGE")) {
                NetworkReachabilityListener.recordNetworkStateChanged(NetworkReachabilityListener.this);
            }
        }
    };

    @NotNull
    public final Context context;

    @NotNull
    public NetworkState lastNetworkState;

    @Metadata
    public static final class Companion {
    }

    default NetworkReachabilityListener(Context context) {
        this.context = context;
        Object systemService = this.context.getSystemService("connectivity");
        Intrinsics.checkNotNull(systemService, "null cannot be cast to non-null type android.net.ConnectivityManager");
        this.connectivityManager = (ConnectivityManager) systemService;
        this.lastNetworkState = getCurrentNetworkType();
        this.androidReachabilityListener = new AndroidReachabilityListener(this);
    }

    @NotNull
    default NetworkState getCurrentNetworkType() {
        NetworkState networkState;
        ConnectivityManager connectivityManager = this.connectivityManager;
        if (connectivityManager != null) {
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            if (activeNetworkInfo != null && activeNetworkInfo.isConnected()) {
                int type = activeNetworkInfo.getType();
                if (type == 0) {
                    int subtype = activeNetworkInfo.getSubtype();
                    if (subtype != 20) {
                        switch (subtype) {
                            case 1:
                            case 2:
                            case 4:
                            case 7:
                            case 11:
                                networkState = NetworkState.CELL_2G;
                                break;
                            case 3:
                            case 5:
                            case 6:
                            case 8:
                            case 9:
                            case 10:
                            case 12:
                            case 14:
                                networkState = NetworkState.CELL_3G;
                                break;
                            case 13:
                                networkState = NetworkState.CELL_4G;
                                break;
                            case 15:
                                networkState = NetworkState.CELL_3G_HSPAP;
                                break;
                            default:
                                networkState = NetworkState.CELL_UNKNOWN;
                                break;
                        }
                    } else {
                        networkState = NetworkState.CELL_5G;
                    }
                } else if (type != 1) {
                    networkState = NetworkState.UNKNOWN;
                } else {
                    networkState = NetworkState.WIFI;
                }
            } else {
                networkState = NetworkState.NONE;
            }
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(networkState);
            return networkState;
        }
        return NetworkState.NONE;
    }

    static final void recordNetworkStateChanged(NetworkReachabilityListener networkReachabilityListener) {
        NetworkState currentNetworkType = networkReachabilityListener.getCurrentNetworkType();
        NetworkState networkState = networkReachabilityListener.lastNetworkState;
        if (currentNetworkType != networkState) {
            networkReachabilityListener.androidReachabilityListener.networkStateChanged(currentNetworkType.toInt(), networkState.toInt());
            networkReachabilityListener.lastNetworkState = currentNetworkType;
        }
    }
}
