package X;

import android.content.Context;
import java.lang.ref.Reference;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* renamed from: X.1d6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC16961d6 implements InterfaceC17041dK {
    public static Context A00;
    public static final C1dR A02 = new C1dR(new Object() { // from class: X.1dc
    });
    public static ThreadLocal A01 = new ThreadLocal() { // from class: X.1dQ
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return AbstractC16961d6.A00;
        }
    };

    public static AbstractC16961d6 get(Context context) {
        Object c16971d8;
        C1dR c1dR = A02;
        WeakHashMap weakHashMap = c1dR.A01;
        Reference reference = (Reference) weakHashMap.get(context);
        if (reference == null || (c16971d8 = reference.get()) == null) {
            Context context2 = A00;
            if (context2 == null) {
                context2 = context.getApplicationContext();
                A00 = context2;
                if (context2 == null) {
                    throw AnonymousClass000.A0G("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            c16971d8 = new C16971d8(context, new C1d7(context2));
            synchronized (c1dR) {
                weakHashMap.put(context, new WeakReference(c16971d8));
            }
        }
        return (AbstractC16961d6) c16971d8;
    }
}
