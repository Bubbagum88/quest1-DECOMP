package X;

import java.util.Iterator;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.0gh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12340gh {
    public static final AbstractC32281ga A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r4v2, types: [kotlinx.coroutines.android.AndroidDispatcherFactory] */
    /* JADX WARN: Type inference failed for: r5v0, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r5v3, types: [java.util.List] */
    static {
        ?? A01;
        AndroidDispatcherFactory androidDispatcherFactory;
        try {
            String property = System.getProperty("kotlinx.coroutines.fast.service.loader");
            if (property != null) {
                Boolean.parseBoolean(property);
            }
        } catch (SecurityException unused) {
        }
        Object next = null;
        try {
            A01 = AnonymousClass000.A0u(2);
            AndroidDispatcherFactory androidDispatcherFactory2 = null;
            try {
                androidDispatcherFactory = (AndroidDispatcherFactory) AnonymousClass003.A0U(Class.forName("kotlinx.coroutines.android.AndroidDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()));
            } catch (ClassNotFoundException unused2) {
            }
            if (androidDispatcherFactory != null) {
                A01.add(androidDispatcherFactory);
                try {
                    androidDispatcherFactory2 = (AndroidDispatcherFactory) AnonymousClass003.A0U(Class.forName("kotlinx.coroutines.test.internal.TestMainDispatcherFactory", true, AndroidDispatcherFactory.class.getClassLoader()));
                } catch (ClassNotFoundException unused3) {
                }
                if (androidDispatcherFactory2 != null) {
                    A01.add(androidDispatcherFactory2);
                }
            } else {
                A01 = AbstractC12330gg.A01(AndroidDispatcherFactory.class.getClassLoader());
            }
        } catch (Throwable unused4) {
            A01 = AbstractC12330gg.A01(AndroidDispatcherFactory.class.getClassLoader());
        }
        Iterator it = A01.iterator();
        if (it.hasNext()) {
            next = it.next();
            if (it.hasNext()) {
                do {
                    it.next();
                } while (it.hasNext());
            }
        }
        ?? r4 = (AndroidDispatcherFactory) next;
        if (r4 != 0) {
            AbstractC32281ga abstractC32281gaCreateDispatcher = r4.createDispatcher(A01);
            if (abstractC32281gaCreateDispatcher != null) {
                A00 = abstractC32281gaCreateDispatcher;
                return;
            }
        }
        throw AnonymousClass000.A0Y("Module with the Main dispatcher is missing. Add dependency providing the Main dispatcher, e.g. 'kotlinx-coroutines-android' and ensure it has the same version as 'kotlinx-coroutines-core'");
    }
}
