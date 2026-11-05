package kotlin;

import android.content.Context;
import android.os.Trace;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0GY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GY {
    public static final Object A03 = AnonymousClass001.A00();
    public static volatile C0GY A04;

    @NonNull
    public final Context A01;

    @NonNull
    public final Set<Class<? extends C0Ga<?>>> A02 = AnonymousClass001.A03();

    @NonNull
    public final Map<Class<?>, Object> A00 = AnonymousClass000.A0l();

    public C0GY(@NonNull Context context) {
        this.A01 = context.getApplicationContext();
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Class<+LX/0Ga<*>;>;Ljava/util/Set<Ljava/lang/Class<*>;>;)TT; */
    @NonNull
    public static void A00(@NonNull C0GY c0gy, @NonNull Class cls, Set set) {
        if (C0Gz.A00()) {
            try {
                Trace.beginSection(cls.getSimpleName());
            } finally {
                Trace.endSection();
            }
        }
        if (set.contains(cls)) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = cls.getName();
            throw AnonymousClass000.A0J(String.format("Cannot initialize %s. Cycle detected.", objArrA08));
        }
        Map<Class<?>, Object> map = c0gy.A00;
        if (map.containsKey(cls)) {
            map.get(cls);
        } else {
            set.add(cls);
            try {
                C0Ga c0Ga = (C0Ga) cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
                List<Class> listEmptyList = Collections.emptyList();
                if (!listEmptyList.isEmpty()) {
                    for (Class cls2 : listEmptyList) {
                        if (!map.containsKey(cls2)) {
                            A00(c0gy, cls2, set);
                        }
                    }
                }
                Object objA1v = c0Ga.A1v(c0gy.A01);
                set.remove(cls);
                map.put(cls, objA1v);
            } catch (Throwable th) {
                throw new C0Gd(th);
            }
        }
    }
}
