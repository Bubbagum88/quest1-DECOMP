package kotlin;

import android.content.Context;
import com.facebook.inject.ApplicationScoped;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@ApplicationScoped
/* renamed from: X.0f1, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04570f1 implements C0UH {
    public static final ConcurrentHashMap<Integer, Object> A03 = new ConcurrentHashMap<>();
    public final Context A00;
    public final C00N A01;
    public final C08f A02;

    public static <T> T A00(int i) {
        Context context = C08f.A00;
        C02680Sj.A00(context);
        C02680Sj.A00(context);
        return (T) A01(C08f.get(context), context, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/0eO;Ljava/lang/Object;)TT; */
    @java.lang.Deprecated
    public static Object A01(InterfaceC04240eO interfaceC04240eO, Object obj, int i) {
        Object objA03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = A03;
        Integer numValueOf = Integer.valueOf(i);
        Object obj2 = concurrentHashMap.get(numValueOf);
        if (obj2 != null) {
            return obj2;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap2 = C0TR.A00;
        concurrentHashMap2.putIfAbsent(numValueOf, numValueOf);
        Integer num = concurrentHashMap2.get(numValueOf);
        synchronized (num) {
            objA03 = concurrentHashMap.get(num);
            if (objA03 == null) {
                C02700Tt c02700TtA04 = ((C04570f1) interfaceC04240eO.getScope(ApplicationScoped.class)).A04();
                InterfaceC04240eO applicationInjector = interfaceC04240eO.getApplicationInjector();
                C0UQ.A03(applicationInjector);
                try {
                    objA03 = C08570qg.A03(i, applicationInjector.getScopeUnawareInjector(), obj);
                    if (objA03 != null) {
                        concurrentHashMap.put(num, objA03);
                    }
                } finally {
                    C0UQ.A02();
                    A03(c02700TtA04);
                }
            }
        }
        return objA03;
    }

    public static final void A03(@Nullable C02700Tt c02700Tt) {
        List<Context> list = c02700Tt.A01;
        if (!(!list.isEmpty())) {
            throw AnonymousClass000.A0I();
        }
        list.remove(list.size() - 1);
        c02700Tt.A01();
    }

    public final C02700Tt A04() {
        C02700Tt injectorThreadStack = this.A02.getInjectorThreadStack();
        injectorThreadStack.A01.add(injectorThreadStack.A00);
        injectorThreadStack.A02.add(this.A01);
        return injectorThreadStack;
    }

    public C04570f1(C08f c08f) {
        this.A02 = c08f;
        this.A00 = c08f.getInjectorThreadStack().A00();
        this.A01 = new C00N(this, this.A02);
    }

    public static Object A02(Class cls) {
        Integer numA00 = AnonymousClass110.A00(cls);
        if (numA00 != null) {
            return A00(numA00.intValue());
        }
        throw AnonymousClass000.A0G("Looks like you hit the fallback method.  Please see https://fburl.com/wiki/g9sq37h7 for what this means and how to fix it.");
    }
}
