package com.oculus.common.devicelifecycle;

import android.content.Context;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkRequest;
import android.util.Log;
import io.reactivex.Observable;
import io.reactivex.ObservableEmitter;
import io.reactivex.ObservableOnSubscribe;
import io.reactivex.functions.Cancellable;
import java.util.Objects;

/* loaded from: classes2.dex */
public class RxNetworkAvailabilityObservable {
    private static final String TAG = "RxNetworkAvailabilityObservable";

    public static Observable<Boolean> create(final Context context) {
        return Observable.create(new ObservableOnSubscribe() { // from class: com.oculus.common.devicelifecycle.-$$Lambda$RxNetworkAvailabilityObservable$bBjdwP7XNwhmjXTd9AQM_EjXYZA
            public final void subscribe(ObservableEmitter observableEmitter) throws Exception {
                RxNetworkAvailabilityObservable.lambda$create$1(context, observableEmitter);
            }
        });
    }

    static /* synthetic */ void lambda$create$1(Context context, final ObservableEmitter observableEmitter) throws Exception {
        final ConnectivityManager connectivityManager = (ConnectivityManager) Objects.requireNonNull((ConnectivityManager) context.getSystemService(ConnectivityManager.class), "ConnectivityManager should not be null.");
        NetworkRequest networkRequestBuild = new NetworkRequest.Builder().addCapability(16).build();
        final ConnectivityManager.NetworkCallback networkCallback = new ConnectivityManager.NetworkCallback() { // from class: com.oculus.common.devicelifecycle.RxNetworkAvailabilityObservable.1
            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onAvailable(Network network) {
                Log.v(RxNetworkAvailabilityObservable.TAG, "Network availability changed: isAvailable = true");
                observableEmitter.onNext(true);
            }

            @Override // android.net.ConnectivityManager.NetworkCallback
            public void onLost(Network network) {
                Log.v(RxNetworkAvailabilityObservable.TAG, "Network availability changed: isAvailable = false");
                observableEmitter.onNext(false);
            }
        };
        connectivityManager.registerNetworkCallback(networkRequestBuild, networkCallback);
        observableEmitter.setCancellable(new Cancellable() { // from class: com.oculus.common.devicelifecycle.-$$Lambda$RxNetworkAvailabilityObservable$3lgcZ9i5XebdooA5YiqvA02S6j8
            @Override // io.reactivex.functions.Cancellable
            public final void cancel() throws Exception {
                RxNetworkAvailabilityObservable.lambda$create$0(connectivityManager, networkCallback);
            }
        });
    }

    static /* synthetic */ void lambda$create$0(ConnectivityManager connectivityManager, ConnectivityManager.NetworkCallback networkCallback) throws Exception {
        Log.v(TAG, "Observable disposed, unregister network callback.");
        connectivityManager.unregisterNetworkCallback(networkCallback);
    }
}
