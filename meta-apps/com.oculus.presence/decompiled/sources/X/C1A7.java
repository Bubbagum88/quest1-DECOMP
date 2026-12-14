package X;

import java.util.Iterator;
import java.util.ServiceLoader;
import kotlin.sequences.SequencesKt__SequencesKt;
import kotlin.sequences.SequencesKt___SequencesKt;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.1A7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A7 {
    public static final AnonymousClass190 A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v4, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    /* JADX WARN: Type inference failed for: r3v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v3, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v4, types: [java.util.List] */
    static {
        AnonymousClass190 c023318v;
        ?? A01;
        ?? r2;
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
                A01 = SequencesKt___SequencesKt.toList(SequencesKt__SequencesKt.asSequence(ServiceLoader.load(AndroidDispatcherFactory.class, AndroidDispatcherFactory.class.getClassLoader()).iterator()));
            } else if (C19V.A00) {
                try {
                    A01 = AnonymousClass000.A0w(2);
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
                    A01 = C1A8.A01(AndroidDispatcherFactory.class.getClassLoader());
                }
            } else {
                A01 = C1A8.A01(AndroidDispatcherFactory.class.getClassLoader());
            }
            Iterator it = A01.iterator();
            if (it.hasNext()) {
                obj = it.next();
                if (it.hasNext()) {
                    do {
                        it.next();
                    } while (it.hasNext());
                }
            }
            r2 = (AndroidDispatcherFactory) obj;
        } catch (Throwable th) {
            c023318v = new C023318v(th, null);
        }
        if (r2 != 0) {
            try {
                c023318v = r2.createDispatcher(A01);
                if (c023318v == null) {
                }
            } catch (Throwable th2) {
                c023318v = new C023318v(th2, "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used");
            }
            A00 = c023318v;
        }
        c023318v = new C023318v(null, null);
        A00 = c023318v;
    }
}
