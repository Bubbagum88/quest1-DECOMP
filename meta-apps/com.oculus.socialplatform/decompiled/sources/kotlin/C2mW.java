package kotlin;

import android.content.Context;
import android.os.Trace;
import androidx.annotation.NonNull;
import java.util.Collections;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* renamed from: X.2mW, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2mW {
    public static final Object A03 = C1Gd.A0e();
    public static volatile C2mW A04;

    @NonNull
    public final Context A01;

    @NonNull
    public final Set<Class<? extends InterfaceC11572pZ<?>>> A02 = AnonymousClass001.A0q();

    @NonNull
    public final Map<Class<?>, Object> A00 = AnonymousClass001.A0p();

    /* JADX WARN: Incorrect return type in method signature: <T:Ljava/lang/Object;>(Ljava/lang/Class<+LX/2pZ<*>;>;Ljava/util/Set<Ljava/lang/Class<*>;>;)TT; */
    @NonNull
    public static final void A00(@NonNull C2mW c2mW, @NonNull Class cls, Set set) {
        synchronized (A03) {
            if (C01640Gy.A00()) {
                try {
                    Trace.beginSection(cls.getSimpleName());
                } finally {
                    Trace.endSection();
                }
            }
            if (set.contains(cls)) {
                throw AnonymousClass001.A0N(C1Ge.A0k(cls.getName(), "Cannot initialize %s. Cycle detected."));
            }
            Map<Class<?>, Object> map = c2mW.A00;
            if (map.containsKey(cls)) {
                map.get(cls);
            } else {
                set.add(cls);
                try {
                    cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
                    List<Class> emptyList = Collections.emptyList();
                    if (!emptyList.isEmpty()) {
                        for (Class cls2 : emptyList) {
                            if (!map.containsKey(cls2)) {
                                A00(c2mW, cls2, set);
                            }
                        }
                    }
                    Context context = c2mW.A01;
                    AbstractC11092nF.A00();
                    C10432jd c10432jd = new C10432jd();
                    synchronized (C2mJ.A0C) {
                        if (C2mJ.A0B == null) {
                            Context applicationContext = context.getApplicationContext();
                            C2mJ c2mJ = C2mJ.A0A;
                            if (c2mJ == null) {
                                c2mJ = new C2mJ(applicationContext, c10432jd, new C11172nj(c10432jd.A05));
                                C2mJ.A0A = c2mJ;
                            }
                            C2mJ.A0B = c2mJ;
                        } else if (C2mJ.A0A != null) {
                            throw AnonymousClass001.A0N("WorkManager is already initialized.  Did you try to initialize it manually without disabling WorkManagerInitializer? See WorkManager#initialize(Context, Configuration) or the class level Javadoc for more information.");
                        }
                    }
                    C2mJ A00 = C2mJ.A00(context);
                    set.remove(cls);
                    map.put(cls, A00);
                } catch (Throwable th) {
                    throw new C11382om(th);
                }
            }
        }
    }

    public C2mW(@NonNull Context context) {
        this.A01 = context.getApplicationContext();
    }
}
