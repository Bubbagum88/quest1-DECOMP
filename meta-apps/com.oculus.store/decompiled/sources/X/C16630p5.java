package X;

import android.content.Context;
import android.os.Trace;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0p5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C16630p5 {
    public static final Object A03 = new Object();
    public static volatile C16630p5 A04;
    public final Context A00;
    public final Set<Class<? extends InterfaceC16640p6<?>>> A02 = new HashSet();
    public final Map<Class<?>, Object> A01 = new HashMap();

    public C16630p5(Context context) {
        this.A00 = context.getApplicationContext();
    }

    public static C16630p5 A00(Context context) {
        if (A04 == null) {
            synchronized (A03) {
                if (A04 == null) {
                    A04 = new C16630p5(context);
                }
            }
        }
        return A04;
    }

    public static Object A01(C16630p5 c16630p5, Class cls, Set set) {
        Object objA38;
        if (AbstractC19840ve.A05()) {
            try {
                AbstractC19840ve.A02(cls.getSimpleName());
            } finally {
                Trace.endSection();
            }
        }
        if (set.contains(cls)) {
            throw new IllegalStateException(String.format("Cannot initialize %s. Cycle detected.", cls.getName()));
        }
        Map<Class<?>, Object> map = c16630p5.A01;
        if (map.containsKey(cls)) {
            objA38 = map.get(cls);
        } else {
            set.add(cls);
            try {
                InterfaceC16640p6 interfaceC16640p6 = (InterfaceC16640p6) cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
                List<Class<? extends InterfaceC16640p6<?>>> listA3n = interfaceC16640p6.A3n();
                if (!listA3n.isEmpty()) {
                    for (Class<? extends InterfaceC16640p6<?>> cls2 : listA3n) {
                        if (!map.containsKey(cls2)) {
                            A01(c16630p5, cls2, set);
                        }
                    }
                }
                objA38 = interfaceC16640p6.A38(c16630p5.A00);
                set.remove(cls);
                map.put(cls, objA38);
            } catch (Throwable th) {
                throw new C16620p4(th);
            }
        }
        return objA38;
    }
}
