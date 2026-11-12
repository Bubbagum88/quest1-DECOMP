package kotlin;

import android.content.Context;
import android.os.Trace;
import androidx.annotation.NonNull;
import androidx.work.WorkManagerInitializer;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.1Vf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vf {
    public static final Object A03 = C04790l0.A0i();
    public static volatile C1Vf A04;

    @NonNull
    public final Context A01;

    @NonNull
    public final Set<Class<? extends C1mp<?>>> A02 = C04780kz.A11();

    @NonNull
    public final Map<Class<?>, Object> A00 = AnonymousClass000.A0e();

    public C1Vf(@NonNull Context context) {
        this.A01 = context.getApplicationContext();
    }

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Class<+LX/1mp<*>;>;Ljava/util/Set<Ljava/lang/Class<*>;>;)TT; */
    @NonNull
    public static void A00(@NonNull C1Vf c1Vf, @NonNull Class cls, Set set) {
        if (C0GJ.A00()) {
            try {
                Trace.beginSection(cls.getSimpleName());
            } finally {
                Trace.endSection();
            }
        }
        if (set.contains(cls)) {
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = cls.getName();
            throw AnonymousClass000.A0H(String.format("Cannot initialize %s. Cycle detected.", objArrA1R));
        }
        Map<Class<?>, Object> map = c1Vf.A00;
        if (map.containsKey(cls)) {
            map.get(cls);
        } else {
            set.add(cls);
            try {
                cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
                List<Class> listEmptyList = Collections.emptyList();
                if (!listEmptyList.isEmpty()) {
                    for (Class cls2 : listEmptyList) {
                        if (!map.containsKey(cls2)) {
                            A00(c1Vf, cls2, set);
                        }
                    }
                }
                Context context = c1Vf.A01;
                C1WM.A00().A05(WorkManagerInitializer.A00, "Initializing WorkManager with default configuration.", new Throwable[0]);
                C1Vg c1Vg = new C1Vg();
                synchronized (C05481Xx.A0C) {
                    if (C05481Xx.A0B == null) {
                        Context applicationContext = context.getApplicationContext();
                        C05481Xx c05481Xx = C05481Xx.A0A;
                        if (c05481Xx == null) {
                            c05481Xx = new C05481Xx(applicationContext, c1Vg, new C05781Zq(c1Vg.A05));
                            C05481Xx.A0A = c05481Xx;
                        }
                        C05481Xx.A0B = c05481Xx;
                    } else if (C05481Xx.A0A != null) {
                        throw AnonymousClass000.A0H("WorkManager is already initialized.  Did you try to initialize it manually without disabling WorkManagerInitializer? See WorkManager#initialize(Context, Configuration) or the class level Javadoc for more information.");
                    }
                }
                C05481Xx c05481XxA00 = C05481Xx.A00(context);
                set.remove(cls);
                map.put(cls, c05481XxA00);
            } catch (Throwable th) {
                throw new C1WH(th);
            }
        }
    }
}
