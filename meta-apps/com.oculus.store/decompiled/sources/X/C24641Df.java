package X;

import android.content.Context;
import java.util.WeakHashMap;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1Df, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24641Df {
    public final C24661Di<Context, C1Dp> A00 = new C24661Di<>(new InterfaceC24781Dz<Context, C1Dp>() { // from class: X.1Dq
        @Override // X.InterfaceC24781Dz
        public final /* bridge */ /* synthetic */ C1Dp ACB(Context context) {
            return new C1Dp(context, this.A00.A01);
        }
    });
    public final AbstractC24731Ds A01;
    public static final InterfaceC24781Dz A02 = new C52332fg(1);
    public static final WeakHashMap<Integer, ConcurrentHashMap<Integer, Object>> A04 = new WeakHashMap<>();
    public static final ConcurrentHashMap<Integer, Integer> A03 = AnonymousClass000.A10();

    public C24641Df(AbstractC24731Ds abstractC24731Ds) {
        this.A01 = abstractC24731Ds;
    }

    public static ConcurrentHashMap<Integer, Object> A00(Context context) {
        ConcurrentHashMap<Integer, Object> concurrentHashMapA10;
        if (context instanceof C1DA) {
            context = ((C1DA) context).A00;
        }
        Integer numValueOf = Integer.valueOf(context.hashCode());
        Integer numPutIfAbsent = A03.putIfAbsent(numValueOf, numValueOf);
        if (numPutIfAbsent != null) {
            numValueOf = numPutIfAbsent;
        }
        WeakHashMap<Integer, ConcurrentHashMap<Integer, Object>> weakHashMap = A04;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = weakHashMap.get(numValueOf);
        if (concurrentHashMap != null) {
            return concurrentHashMap;
        }
        synchronized (weakHashMap) {
            concurrentHashMapA10 = weakHashMap.get(numValueOf);
            if (concurrentHashMapA10 == null) {
                concurrentHashMapA10 = AnonymousClass000.A10();
                weakHashMap.put(numValueOf, concurrentHashMapA10);
            }
        }
        return concurrentHashMapA10;
    }
}
