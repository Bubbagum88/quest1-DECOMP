package kotlin;

import android.content.Context;
import com.facebook.inject.ApplicationScoped;
import com.google.common.base.Preconditions;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@ApplicationScoped
/* renamed from: X.24v, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C24v implements InterfaceC02630ca {
    public static final ConcurrentHashMap<Integer, Object> A03 = new ConcurrentHashMap<>();
    public final Context A00;
    public final AnonymousClass251 A01;
    public final C24y A02;

    public static <T> T A00(int i) {
        Context context = C24y.A00;
        C02600bf.A00(context);
        C02600bf.A00(context);
        return (T) A02(C24y.get(context), context, i);
    }

    public static Object A01(AnonymousClass255 anonymousClass255, int i) {
        Context context = C24y.A00;
        C02600bf.A00(context);
        return A02(anonymousClass255, context, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/255;Ljava/lang/Object;)TT; */
    @java.lang.Deprecated
    public static Object A02(AnonymousClass255 anonymousClass255, Object obj, int i) {
        Object obj2;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = A03;
        Integer valueOf = Integer.valueOf(i);
        Object obj3 = concurrentHashMap.get(valueOf);
        if (obj3 != null) {
            return obj3;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap2 = AnonymousClass259.A00;
        concurrentHashMap2.putIfAbsent(valueOf, valueOf);
        Integer num = concurrentHashMap2.get(valueOf);
        synchronized (num) {
            obj2 = concurrentHashMap.get(num);
            if (obj2 == null) {
                C24p A04 = ((C24v) anonymousClass255.getScope(ApplicationScoped.class)).A04();
                AnonymousClass255 applicationInjector = anonymousClass255.getApplicationInjector();
                C24n.A03(applicationInjector);
                try {
                    obj2 = C1zo.A01(i, applicationInjector.getScopeUnawareInjector(), obj);
                    if (obj2 != null) {
                        concurrentHashMap.put(num, obj2);
                    }
                } finally {
                    C24n.A02();
                    A03(A04);
                }
            }
        }
        return obj2;
    }

    public static final void A03(@Nullable C24p c24p) {
        List<Context> list = c24p.A01;
        Preconditions.checkState(!list.isEmpty());
        list.remove(C1Gd.A08(list));
        c24p.A02();
    }

    public final C24p A04() {
        C24p injectorThreadStack = this.A02.getInjectorThreadStack();
        injectorThreadStack.A01.add(injectorThreadStack.A00);
        injectorThreadStack.A02.add(this.A01);
        return injectorThreadStack;
    }

    public C24v(C24y c24y) {
        this.A02 = c24y;
        this.A00 = c24y.getInjectorThreadStack().A00();
        this.A01 = new AnonymousClass251(this, c24y);
    }
}
