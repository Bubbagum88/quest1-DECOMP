package kotlin;

import android.content.Context;
import com.facebook.inject.ContextScoped;
import com.google.common.collect.MapMakerInternalMap;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

@ContextScoped
/* renamed from: X.0eZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04330eZ implements C0UH {
    public static final ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> A03 = new MapMakerInternalMap(null, new C02050Lt(), MapMakerInternalMap.Strength.WEAK, 16, -1);
    public final C0iR<Context, C00M> A00 = new C0iR<>(new C0OJ<Context, C00M>() { // from class: X.0ej
        @Override // kotlin.C0OJ
        public final /* bridge */ /* synthetic */ C00M A4b(Context context) {
            return new C00M(context, this.A00.A01);
        }
    });
    public final C08f A01;
    public final Context A02;

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILandroid/content/Context;)TT; */
    public static Object A00(Context context, int i) {
        C0QF.A00(context, InterfaceC02380Ps.class);
        return A01(context, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILandroid/content/Context;)TT; */
    public static Object A01(Context context, int i) {
        Object objA03;
        ConcurrentMap<Context, ConcurrentHashMap<Integer, Object>> concurrentMap = A03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = concurrentMap.get(context);
        if (concurrentHashMap == null) {
            concurrentMap.putIfAbsent(context, new ConcurrentHashMap<>());
            ConcurrentHashMap<Integer, Object> concurrentHashMap2 = concurrentMap.get(context);
            C02680Sj.A00(concurrentHashMap2);
            concurrentHashMap = concurrentHashMap2;
        }
        Integer numValueOf = Integer.valueOf(i);
        Object obj = concurrentHashMap.get(numValueOf);
        if (obj != null) {
            return obj;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap3 = C0TR.A00;
        concurrentHashMap3.putIfAbsent(numValueOf, numValueOf);
        Integer num = concurrentHashMap3.get(numValueOf);
        synchronized (num) {
            objA03 = concurrentHashMap.get(num);
            if (objA03 == null) {
                InterfaceC008608d interfaceC008608d = (InterfaceC008608d) C08f.get(context);
                C04330eZ c04330eZ = (C04330eZ) interfaceC008608d.getScope(ContextScoped.class);
                C02700Tt injectorThreadStack = interfaceC008608d.getInjectorThreadStack();
                C00M c00mA00 = c04330eZ.A00.A00(context);
                List<InterfaceC04240eO> list = injectorThreadStack.A02;
                list.add(c00mA00);
                InterfaceC008608d interfaceC008608d2 = list.isEmpty() ? null : (InterfaceC008608d) AnonymousClass000.A0N(list);
                C0UQ.A03(interfaceC008608d2);
                Object objA2L = null;
                try {
                    objA2L = interfaceC008608d.A2L();
                    objA03 = C08570qg.A03(i, interfaceC008608d2.getScopeUnawareInjector(), context);
                    if (objA03 != null) {
                        concurrentHashMap.put(num, objA03);
                    }
                } finally {
                    C0UQ.A02();
                    interfaceC008608d.A2N(objA2L);
                    injectorThreadStack.A01();
                }
            }
        }
        return objA03;
    }

    public C04330eZ(C08f c08f) {
        this.A01 = c08f;
        this.A02 = c08f.getInjectorThreadStack().A00();
    }
}
