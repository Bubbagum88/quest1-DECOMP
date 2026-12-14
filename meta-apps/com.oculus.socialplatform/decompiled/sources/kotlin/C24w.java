package kotlin;

import android.content.Context;
import com.facebook.inject.ContextScoped;
import com.google.common.base.Preconditions;
import com.google.common.collect.MapMakerInternalMap;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@ContextScoped
/* renamed from: X.24w, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24w implements InterfaceC02630ca {
    public static final ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> A03;
    public final C29v<Context, C24x> A00 = new C29v<>(new C27l<Context, C24x>() { // from class: X.252
        @Override // kotlin.C27l
        public final /* bridge */ /* synthetic */ C24x A5U(Context context) {
            return new C24x(context, C24w.this.A01);
        }
    });
    public final C24y A01;
    public final Context A02;

    static {
        MapMakerInternalMap.Strength strength = MapMakerInternalMap.Strength.WEAK;
        Preconditions.checkState(true, "Key strength was already set to %s", null);
        Preconditions.checkArgument(true);
        A03 = new MapMakerInternalMap(null, new C04960oX(), strength, 16, -1);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILandroid/content/Context;)TT; */
    public static Object A00(Context context, int i) {
        Object obj;
        C25E.A00(context, C25C.class);
        ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> concurrentMap = A03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = concurrentMap.get(context);
        if (concurrentHashMap == null) {
            concurrentMap.putIfAbsent(context, new ConcurrentHashMap<>());
            ConcurrentHashMap<Integer, Object> concurrentHashMap2 = concurrentMap.get(context);
            C02600bf.A00(concurrentHashMap2);
            concurrentHashMap = concurrentHashMap2;
        }
        Integer valueOf = Integer.valueOf(i);
        Object obj2 = concurrentHashMap.get(valueOf);
        if (obj2 != null) {
            return obj2;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap3 = AnonymousClass259.A00;
        concurrentHashMap3.putIfAbsent(valueOf, valueOf);
        Integer num = concurrentHashMap3.get(valueOf);
        synchronized (num) {
            obj = concurrentHashMap.get(num);
            if (obj == null) {
                C24m c24m = (C24m) C24y.get(context);
                C24w c24w = (C24w) c24m.getScope(ContextScoped.class);
                C24p injectorThreadStack = c24m.getInjectorThreadStack();
                injectorThreadStack.A02.add(c24w.A00.A00(context));
                C24m A01 = injectorThreadStack.A01();
                C24n.A03(A01);
                Object obj3 = null;
                try {
                    obj3 = c24m.A2V();
                    obj = C1zo.A01(i, A01.getScopeUnawareInjector(), context);
                    if (obj != null) {
                        concurrentHashMap.put(num, obj);
                    }
                } finally {
                    C24n.A02();
                    c24m.A2W(obj3);
                    injectorThreadStack.A02();
                }
            }
        }
        return obj;
    }

    public C24w(C24y c24y) {
        this.A01 = c24y;
        this.A02 = c24y.getInjectorThreadStack().A00();
    }
}
