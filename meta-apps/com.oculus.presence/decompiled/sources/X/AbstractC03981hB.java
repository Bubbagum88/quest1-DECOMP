package X;

import android.content.Context;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* renamed from: X.1hB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC03981hB implements InterfaceC04171hV {
    public static Context A00;
    public static final C04311i4 A02 = new C04311i4(new Object() { // from class: X.1iS
    });
    public static ThreadLocal A01 = new ThreadLocal() { // from class: X.1hM
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return AbstractC03981hB.A00;
        }
    };

    public static AbstractC03981hB get(Context context) {
        Object c04011hE;
        C04311i4 c04311i4 = A02;
        WeakHashMap weakHashMap = c04311i4.A01;
        Reference reference = (Reference) weakHashMap.get(context);
        if (reference == null || (c04011hE = reference.get()) == null) {
            Context context2 = A00;
            if (context2 == null) {
                context2 = context.getApplicationContext();
                A00 = context2;
                if (context2 == null) {
                    throw AnonymousClass000.A0Z("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            c04011hE = new C04011hE(context, new C1h9(context2));
            synchronized (c04311i4) {
                weakHashMap.put(context, new WeakReference(c04011hE));
            }
        }
        return (AbstractC03981hB) c04011hE;
    }
}
