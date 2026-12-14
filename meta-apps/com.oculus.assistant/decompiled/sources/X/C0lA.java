package X;

import java.util.Iterator;
import java.util.ServiceLoader;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.0lA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0lA {
    public static final AbstractC08010lQ A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v10, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    static {
        AbstractC08010lQ c07590kY;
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
                C02940Rv.A07(it, 0);
                A01 = C00K.A00(new C08C(new AnonymousClass082(it)));
            } else if (C08140li.A00) {
                try {
                    A01 = AnonymousClass000.A0S(2);
                    try {
                        AndroidDispatcherFactory androidDispatcherFactory = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(Class.forName("kotlinx.coroutines.android.AndroidDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
                        if (androidDispatcherFactory != null) {
                            A01.add(androidDispatcherFactory);
                        }
                    } catch (ClassNotFoundException unused2) {
                    }
                    try {
                        AndroidDispatcherFactory androidDispatcherFactory2 = (AndroidDispatcherFactory) AndroidDispatcherFactory.class.cast(Class.forName("kotlinx.coroutines.test.internal.TestMainDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()).getDeclaredConstructor(new Class[0]).newInstance(new Object[0]));
                        if (androidDispatcherFactory2 != null) {
                            A01.add(androidDispatcherFactory2);
                        }
                    } catch (ClassNotFoundException unused3) {
                    }
                } catch (Throwable unused4) {
                    A01 = C0l9.A01(AndroidDispatcherFactory.class.getClassLoader());
                }
            } else {
                A01 = C0l9.A01(AndroidDispatcherFactory.class.getClassLoader());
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
            c07590kY = new C07590kY(null, th);
        }
        if (r3 != 0) {
            try {
                c07590kY = r3.createDispatcher(A01);
                if (c07590kY == null) {
                }
            } catch (Throwable th2) {
                c07590kY = new C07590kY("For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used", th2);
            }
            A00 = c07590kY;
        }
        c07590kY = new C07590kY(null, null);
        A00 = c07590kY;
    }
}
