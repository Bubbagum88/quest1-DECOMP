package com.oculus.common.devicelifecycle;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkRequest;
import kotlin.AbstractC04200jz;
import kotlin.C13R;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.InterfaceC04190jy;
import kotlin.InterfaceC068213v;

/* loaded from: classes2.dex */
public class RxNetworkAvailabilityObservable {
    public static final String TAG = "RxNetworkAvailabilityObservable";

    public static AbstractC04200jz<Boolean> create(final Context context) {
        return AbstractC04200jz.A02(new InterfaceC068213v() { // from class: com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable$$ExternalSyntheticLambda0
            @Override // kotlin.InterfaceC068213v
            public final void subscribe(InterfaceC04190jy interfaceC04190jy) {
                RxNetworkAvailabilityObservable.lambda$create$1(context, interfaceC04190jy);
            }
        });
    }

    public static /* synthetic */ void lambda$create$1(Context context, final InterfaceC04190jy interfaceC04190jy) throws Exception {
        Object systemService = context.getSystemService((Class<Object>) ConnectivityManager.class);
        DeviceLifecycleManager$$ExternalSyntheticBackport0.m(systemService, "ConnectivityManager should not be null.");
        final ConnectivityManager connectivityManager = (ConnectivityManager) systemService;
        NetworkRequest build = new NetworkRequest.Builder().addCapability(16).build();
        final ConnectivityManager.NetworkCallback networkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable.1
            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onAvailable(Network network) {
                InterfaceC04190jy.this.onNext(C1Gc.A0i());
            }

            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onLost(Network network) {
                InterfaceC04190jy.this.onNext(C1Gc.A0h());
            }
        };
        connectivityManager.registerNetworkCallback(build, networkCallback);
        C1Ge.A1I(new C13R() { // from class: com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable$$ExternalSyntheticLambda1
            @Override // kotlin.C13R
            public final void cancel() {
                connectivityManager.unregisterNetworkCallback(networkCallback);
            }
        }, interfaceC04190jy);
    }
}
