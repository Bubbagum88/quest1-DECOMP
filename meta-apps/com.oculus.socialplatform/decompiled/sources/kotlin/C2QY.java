package kotlin;

import java.util.Iterator;
import java.util.ServiceLoader;
import kotlin.Metadata;
import kotlin.jvm.JvmField;
import kotlinx.coroutines.android.AndroidDispatcherFactory;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\bÀ\u0002\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\b\u0010\u0007\u001a\u00020\u0006H\u0002R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u0010\u0010\u0005\u001a\u00020\u00068\u0006X\u0087\u0004¢\u0006\u0002\n\u0000¨\u0006\b"}, d2 = {"Lkotlinx/coroutines/internal/MainDispatcherLoader;", "", "()V", "FAST_SERVICE_LOADER_ENABLED", "", "dispatcher", "Lkotlinx/coroutines/MainCoroutineDispatcher;", "loadMainDispatcher", "kotlinx-coroutines-core"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* renamed from: X.2QY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2QY {

    @JvmField
    @NotNull
    public static final AbstractC15122z6 A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r2v10, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r2v5, types: [java.lang.Iterable, java.util.List] */
    /* JADX WARN: Type inference failed for: r3v2, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    static {
        AbstractC15122z6 c15192zD;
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
                C2PO.A0K(it, 0);
                A01 = C2QX.A00(new C09032Qz(new C09022Qy(it)));
            } else if (C2QZ.A00) {
                try {
                    A01 = AnonymousClass001.A0n(2);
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
                    A01 = C2Q9.A01(AndroidDispatcherFactory.class.getClassLoader());
                }
            } else {
                A01 = C2Q9.A01(AndroidDispatcherFactory.class.getClassLoader());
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
            c15192zD = new C15192zD(th, null);
        }
        if (r3 != 0) {
            try {
                c15192zD = r3.createDispatcher(A01);
                if (c15192zD == null) {
                }
            } catch (Throwable th2) {
                c15192zD = new C15192zD(th2, "For tests Dispatchers.setMain from kotlinx-coroutines-test module can be used");
            }
            A00 = c15192zD;
        }
        c15192zD = new C15192zD(null, null);
        A00 = c15192zD;
    }
}
