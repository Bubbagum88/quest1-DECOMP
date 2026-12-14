package kotlin;

import android.content.Context;
import com.facebook.inject.ApplicationScoped;
import java.util.List;
import java.util.concurrent.ConcurrentHashMap;
import javax.annotation.Nullable;

@ApplicationScoped
/* loaded from: classes.dex */
public final class GS implements P6 {
    public static final ConcurrentHashMap<Integer, Object> A03 = new ConcurrentHashMap<>();
    public final Context A00;
    public final C0J A01;
    public final AnonymousClass97 A02;

    public static <T> T A00(int i) {
        Context context = AnonymousClass97.A00;
        NX.A00(context);
        NX.A00(context);
        return (T) A01(AnonymousClass97.get(context), context, i);
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/GL;Ljava/lang/Object;)TT; */
    @java.lang.Deprecated
    public static Object A01(GL gl, Object obj, int i) {
        Object obj2;
        ConcurrentHashMap<Integer, Object> concurrentHashMap = A03;
        Integer valueOf = Integer.valueOf(i);
        Object obj3 = concurrentHashMap.get(valueOf);
        if (obj3 != null) {
            return obj3;
        }
        ConcurrentHashMap<Integer, Integer> concurrentHashMap2 = OG.A00;
        concurrentHashMap2.putIfAbsent(valueOf, valueOf);
        Integer num = concurrentHashMap2.get(valueOf);
        synchronized (num) {
            obj2 = concurrentHashMap.get(num);
            if (obj2 == null) {
                C0116Oi A032 = ((GS) gl.getScope(ApplicationScoped.class)).A03();
                GL applicationInjector = gl.getApplicationInjector();
                PF.A02(applicationInjector);
                try {
                    obj2 = C0267js.A01(i, applicationInjector.getScopeUnawareInjector(), obj);
                    if (obj2 != null) {
                        concurrentHashMap.put(num, obj2);
                    }
                } finally {
                    PF.A01();
                    A02(A032);
                }
            }
        }
        return obj2;
    }

    public static final void A02(@Nullable C0116Oi c0116Oi) {
        List<Context> list = c0116Oi.A01;
        if (!(!list.isEmpty())) {
            throw new IllegalStateException();
        }
        list.remove(list.size() - 1);
        c0116Oi.A02();
    }

    public final C0116Oi A03() {
        C0116Oi injectorThreadStack = this.A02.getInjectorThreadStack();
        injectorThreadStack.A01.add(injectorThreadStack.A00);
        injectorThreadStack.A02.add(this.A01);
        return injectorThreadStack;
    }

    public GS(AnonymousClass97 anonymousClass97) {
        this.A02 = anonymousClass97;
        this.A00 = anonymousClass97.getInjectorThreadStack().A00();
        this.A01 = new C0J(this, this.A02);
    }
}
