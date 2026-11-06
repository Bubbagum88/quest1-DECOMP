package kotlin;

import android.content.Context;
import com.facebook.inject.ApplicationScoped;
import java.util.concurrent.ConcurrentHashMap;

@ApplicationScoped
/* renamed from: X.0Uo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02660Uo implements InterfaceC01690Nn {
    public static final ConcurrentHashMap<Integer, Object> A03 = new ConcurrentHashMap<>();
    public final Context A00;
    public final C00O A01;
    public final C0FB A02;

    public static <T> T A00(int i) {
        Context context = C0FB.A00;
        C0MG.A00(context);
        C0MG.A00(context);
        return (T) A01(C0FB.get(context), context, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/0Ui;Ljava/lang/Object;)TT; */
    @java.lang.Deprecated
    public static Object A01(InterfaceC02600Ui interfaceC02600Ui, Object obj, int i) {
        Object objA03;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = A03;
        Integer numValueOf = Integer.valueOf(i);
        Object obj2 = concurrentHashMap.get(numValueOf);
        if (obj2 != null) {
            return obj2;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap2 = C0My.A00;
        concurrentHashMap2.putIfAbsent(numValueOf, numValueOf);
        Integer num = concurrentHashMap2.get(numValueOf);
        synchronized (num) {
            objA03 = concurrentHashMap.get(num);
            if (objA03 == null) {
                C0NP c0npA02 = ((C02660Uo) interfaceC02600Ui.getScope(ApplicationScoped.class)).A02();
                InterfaceC02600Ui applicationInjector = interfaceC02600Ui.getApplicationInjector();
                C01750Nw.A03(applicationInjector);
                try {
                    objA03 = C11i.A03(i, applicationInjector.getScopeUnawareInjector(), obj);
                    if (objA03 != null) {
                        concurrentHashMap.put(num, objA03);
                    }
                } finally {
                    C01750Nw.A02();
                    AnonymousClass000.A14(c0npA02.A01);
                    AnonymousClass000.A14(c0npA02.A02);
                }
            }
        }
        return objA03;
    }

    public final C0NP A02() {
        C0NP injectorThreadStack = this.A02.getInjectorThreadStack();
        injectorThreadStack.A01.add(injectorThreadStack.A00);
        injectorThreadStack.A02.add(this.A01);
        return injectorThreadStack;
    }

    public C02660Uo(C0FB c0fb) {
        this.A02 = c0fb;
        this.A00 = c0fb.getInjectorThreadStack().A00();
        this.A01 = new C00O(this, this.A02);
    }
}
