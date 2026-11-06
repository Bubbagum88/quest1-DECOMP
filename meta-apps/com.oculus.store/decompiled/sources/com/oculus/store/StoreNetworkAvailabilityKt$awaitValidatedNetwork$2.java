package com.oculus.store;

import X.AbstractC29491bX;
import X.AnonymousClass002;
import X.C008403u;
import X.C09790bo;
import X.C12060fs;
import X.C2O2;
import X.C2RN;
import X.InterfaceC11790fN;
import X.InterfaceC17170qF;
import X.InterfaceC30651db;
import android.net.ConnectivityManager;
import android.util.Log;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.coroutines.jvm.internal.DebugMetadata;

@DebugMetadata(c = "com.oculus.store.StoreNetworkAvailabilityKt$awaitValidatedNetwork$2", f = "StoreNetworkAvailability.kt", l = {93}, m = "invokeSuspend", v = 2)
/* loaded from: classes.dex */
public final class StoreNetworkAvailabilityKt$awaitValidatedNetwork$2 extends AbstractC29491bX implements C2O2<InterfaceC11790fN, InterfaceC17170qF<? super Boolean>, Object> {
    public final /* synthetic */ ConnectivityManager $connectivityManager;
    public int I$0;
    public Object L$0;
    public int label;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public StoreNetworkAvailabilityKt$awaitValidatedNetwork$2(ConnectivityManager connectivityManager, InterfaceC17170qF<? super StoreNetworkAvailabilityKt$awaitValidatedNetwork$2> interfaceC17170qF) {
        super(interfaceC17170qF, 2);
        this.$connectivityManager = connectivityManager;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/concurrent/atomic/AtomicBoolean;Landroid/net/ConnectivityManager;LX/0bo<Landroid/net/ConnectivityManager$NetworkCallback;>;LX/1db<-Ljava/lang/Boolean;>;Z)V */
    /* JADX WARN: Multi-variable type inference failed */
    public static final void A00(ConnectivityManager connectivityManager, AtomicBoolean atomicBoolean, C09790bo c09790bo, InterfaceC30651db interfaceC30651db, boolean z) {
        T t;
        if (AnonymousClass002.A1b(atomicBoolean)) {
            try {
                t = c09790bo.element;
            } catch (RuntimeException e) {
                Log.w("StoreNetworkAvailability", "Could not unregister network callback", e);
            }
            if (t == 0) {
                C12060fs.A0a("callback");
                throw C008403u.createAndThrow();
            }
            connectivityManager.unregisterNetworkCallback((ConnectivityManager.NetworkCallback) t);
            if (interfaceC30651db.isActive()) {
                interfaceC30651db.AKw(Boolean.valueOf(z));
            }
        }
    }

    @Override // X.AbstractC31141eW
    public final InterfaceC17170qF<C2RN> A03(Object obj, InterfaceC17170qF<?> interfaceC17170qF) {
        return new StoreNetworkAvailabilityKt$awaitValidatedNetwork$2(this.$connectivityManager, interfaceC17170qF);
    }

    @Override // X.C2O2
    public final /* bridge */ /* synthetic */ Object ABF(InterfaceC11790fN interfaceC11790fN, InterfaceC17170qF<? super Boolean> interfaceC17170qF) {
        return new StoreNetworkAvailabilityKt$awaitValidatedNetwork$2(this.$connectivityManager, interfaceC17170qF).A02(C2RN.A00);
    }
}
