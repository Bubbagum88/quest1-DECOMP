package X;

import android.content.Context;
import java.lang.ref.WeakReference;
import java.util.WeakHashMap;

/* renamed from: X.1Ld, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC15611Ld implements InterfaceC15831Lz {
    public static Context A00;
    public static final C15771Lt A02 = new C15771Lt(new Object() { // from class: X.1M6
    });
    public static ThreadLocal A01 = new ThreadLocal() { // from class: X.1Lr
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return AbstractC15611Ld.A00;
        }
    };

    public static AbstractC15611Ld get(Context context) {
        Object c15721Lo;
        C15771Lt c15771Lt = A02;
        WeakHashMap weakHashMap = c15771Lt.A01;
        WeakReference weakReference = (WeakReference) weakHashMap.get(context);
        if (weakReference == null || (c15721Lo = weakReference.get()) == null) {
            Context context2 = A00;
            if (context2 == null) {
                context2 = context.getApplicationContext();
                A00 = context2;
                if (context2 == null) {
                    throw AnonymousClass000.A0A("An application must be set on the injector ```FbInjector.setApplication(app)``` before you can start performing injections");
                }
            }
            c15721Lo = new C15721Lo(context, new C15621Le(context2));
            synchronized (c15771Lt) {
                weakHashMap.put(context, new WeakReference(c15721Lo));
            }
        }
        return (AbstractC15611Ld) c15721Lo;
    }
}
