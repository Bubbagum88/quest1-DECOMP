package X;

import java.util.Iterator;
import java.util.ServiceLoader;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.0wC, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wC {
    public static final C0wP A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v10, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    static {
        C0wP c0wH;
        ?? A01;
        ?? r3;
        boolean z = true;
        try {
            String property = System.getProperty("kotlinx.coroutines.fast.service.loader");
            if (property != null) {
                z = Boolean.parseBoolean(property);
            }
        } catch (SecurityException unused) {
        }
        Object obj = null;
        try {
            if (!z) {
                Iterator it = ServiceLoader.load(AndroidDispatcherFactory.class, AndroidDispatcherFactory.class.getClassLoader()).iterator();
                C0U5.A04(it, 0);
                A01 = C07910jD.A01(new C0wK(new C0wR(it)));
            } else if (C0wO.A00) {
                try {
                    A01 = AnonymousClass001.A0Q(2);
                    try {
                        AndroidDispatcherFactory androidDispatcherFactory = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(C06910gm.A0d(Class.forName("kotlinx.coroutines.android.AndroidDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader())));
                        if (androidDispatcherFactory != null) {
                            A01.add(androidDispatcherFactory);
                        }
                    } catch (ClassNotFoundException unused2) {
                    }
                    try {
                        AndroidDispatcherFactory androidDispatcherFactory2 = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(C06910gm.A0d(Class.forName("kotlinx.coroutines.test.internal.TestMainDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader())));
                        if (androidDispatcherFactory2 != null) {
                            A01.add(androidDispatcherFactory2);
                        }
                    } catch (ClassNotFoundException unused3) {
                    }
                } catch (Throwable unused4) {
                    A01 = C0wB.A01(AndroidDispatcherFactory.class.getClassLoader());
                }
            } else {
                A01 = C0wB.A01(AndroidDispatcherFactory.class.getClassLoader());
            }
            Iterator it2 = A01.iterator();
            if (it2.hasNext()) {
                obj = it2.next();
                if (it2.hasNext()) {
                    do {
                        it2.next();
                    } while (it2.hasNext());
                }
            }
            r3 = (AndroidDispatcherFactory) obj;
        } catch (Throwable th) {
            c0wH = new C0wH(th, null);
        }
        if (r3 != 0) {
            try {
                c0wH = r3.createDispatcher(A01);
                if (c0wH == null) {
                }
            } catch (Throwable th2) {
                c0wH = new C0wH(th2, "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used");
            }
            A00 = c0wH;
        }
        c0wH = new C0wH(null, null);
        A00 = c0wH;
    }
}
