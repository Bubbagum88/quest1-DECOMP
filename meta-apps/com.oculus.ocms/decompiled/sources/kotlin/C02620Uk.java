package kotlin;

import android.content.Context;
import com.facebook.inject.ContextScoped;
import com.google.common.collect.MapMakerInternalMap;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@ContextScoped
/* renamed from: X.0Uk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02620Uk implements InterfaceC01690Nn {
    public static final ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> A03 = new MapMakerInternalMap(null, new C0RS(), MapMakerInternalMap.Strength.WEAK, 16, -1);
    public final C0V2<Context, C00N> A00 = new C0V2<>(new InterfaceC01270Ic<Context, C00N>() { // from class: X.0Ul
        @Override // kotlin.InterfaceC01270Ic
        public final /* bridge */ /* synthetic */ C00N A4C(Context context) {
            return new C00N(context, this.A00.A01);
        }
    });
    public final C0FB A01;
    public final Context A02;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILandroid/content/Context;)TT; */
    public static Object A00(Context context, int i) {
        Object objA03;
        ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> concurrentMap = A03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = concurrentMap.get(context);
        if (concurrentHashMap == null) {
            concurrentMap.putIfAbsent(context, new ConcurrentHashMap<>());
            ConcurrentHashMap<Integer, Object> concurrentHashMap2 = concurrentMap.get(context);
            C0MG.A00(concurrentHashMap2);
            concurrentHashMap = concurrentHashMap2;
        }
        Integer numValueOf = Integer.valueOf(i);
        Object obj = concurrentHashMap.get(numValueOf);
        if (obj != null) {
            return obj;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap3 = C0My.A00;
        concurrentHashMap3.putIfAbsent(numValueOf, numValueOf);
        Integer num = concurrentHashMap3.get(numValueOf);
        synchronized (num) {
            objA03 = concurrentHashMap.get(num);
            if (objA03 == null) {
                C0F8 c0f8 = (C0F8) C0FB.get(context);
                C02620Uk c02620Uk = (C02620Uk) c0f8.getScope(ContextScoped.class);
                C0NP injectorThreadStack = c0f8.getInjectorThreadStack();
                C00N c00nA00 = c02620Uk.A00.A00(context);
                List<InterfaceC02600Ui> list = injectorThreadStack.A02;
                list.add(c00nA00);
                C0F8 c0f82 = list.isEmpty() ? null : (C0F8) AnonymousClass000.A0K(list);
                C01750Nw.A03(c0f82);
                Object objA2G = null;
                try {
                    objA2G = c0f8.A2G();
                    objA03 = C11i.A03(i, c0f82.getScopeUnawareInjector(), context);
                    if (objA03 != null) {
                        concurrentHashMap.put(num, objA03);
                    }
                } finally {
                    C01750Nw.A02();
                    c0f8.A2I(objA2G);
                    AnonymousClass000.A14(list);
                }
            }
        }
        return objA03;
    }

    public C02620Uk(C0FB c0fb) {
        this.A01 = c0fb;
        this.A02 = c0fb.getInjectorThreadStack().A00();
    }
}
