package kotlin;

import android.content.Context;
import com.facebook.inject.ContextScoped;
import com.google.common.collect.MapMakerInternalMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@ContextScoped
/* loaded from: classes.dex */
public final class GN implements P6 {
    public static final ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> A03 = new MapMakerInternalMap(null, new C4(), MapMakerInternalMap.Strength.WEAK, 16, -1);
    public final JH<Context, C0I> A00 = new JH<>(new GO(this));
    public final AnonymousClass97 A01;
    public final Context A02;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILandroid/content/Context;)TT; */
    public static Object A00(Context context, int i) {
        Object obj;
        ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> concurrentMap = A03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = concurrentMap.get(context);
        if (concurrentHashMap == null) {
            concurrentMap.putIfAbsent(context, new ConcurrentHashMap<>());
            ConcurrentHashMap<Integer, Object> concurrentHashMap2 = concurrentMap.get(context);
            NX.A00(concurrentHashMap2);
            concurrentHashMap = concurrentHashMap2;
        }
        Integer valueOf = Integer.valueOf(i);
        Object obj2 = concurrentHashMap.get(valueOf);
        if (obj2 != null) {
            return obj2;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap3 = OG.A00;
        concurrentHashMap3.putIfAbsent(valueOf, valueOf);
        Integer num = concurrentHashMap3.get(valueOf);
        synchronized (num) {
            obj = concurrentHashMap.get(num);
            if (obj == null) {
                AnonymousClass95 anonymousClass95 = (AnonymousClass95) AnonymousClass97.get(context);
                GN gn = (GN) anonymousClass95.getScope(ContextScoped.class);
                C0116Oi injectorThreadStack = anonymousClass95.getInjectorThreadStack();
                injectorThreadStack.A02.add(gn.A00.A00(context));
                AnonymousClass95 A01 = injectorThreadStack.A01();
                PF.A02(A01);
                Object obj3 = null;
                try {
                    obj3 = anonymousClass95.A10();
                    obj = C0267js.A01(i, A01.getScopeUnawareInjector(), context);
                    if (obj != null) {
                        concurrentHashMap.put(num, obj);
                    }
                } finally {
                    PF.A01();
                    anonymousClass95.A12(obj3);
                    injectorThreadStack.A02();
                }
            }
        }
        return obj;
    }

    public GN(AnonymousClass97 anonymousClass97) {
        this.A01 = anonymousClass97;
        this.A02 = anonymousClass97.getInjectorThreadStack().A00();
    }
}
