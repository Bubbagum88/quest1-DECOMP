package X;

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.net.URL;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.ServiceLoader;
import java.util.Set;
import java.util.jar.JarFile;
import java.util.zip.ZipEntry;
import kotlin.ExceptionsKt__ExceptionsKt;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.io.CloseableKt;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt__StringsJVMKt;
import kotlin.text.StringsKt__StringsKt;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.1A8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A8 {
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0040, code lost:
    
        if (r0 <= 0) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0042, code lost:
    
        r4.add(r3);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List A00(java.io.BufferedReader r5) {
        /*
            java.util.LinkedHashSet r4 = new java.util.LinkedHashSet
            r4.<init>()
        L5:
            java.lang.String r1 = r5.readLine()
            if (r1 != 0) goto L10
            java.util.List r0 = kotlin.collections.CollectionsKt___CollectionsKt.toList(r4)
            return r0
        L10:
            java.lang.String r0 = "#"
            java.lang.String r0 = kotlin.text.StringsKt__StringsKt.substringBefore(r1, r0, r1)
            java.lang.CharSequence r0 = kotlin.text.StringsKt__StringsKt.trim(r0)
            java.lang.String r3 = r0.toString()
            r2 = 0
        L1f:
            int r0 = r3.length()
            if (r2 >= r0) goto L40
            char r1 = r3.charAt(r2)
            int r2 = r2 + 1
            r0 = 46
            if (r1 == r0) goto L1f
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L1f
            java.lang.String r0 = "Illegal service provider class name: "
            java.lang.String r0 = kotlin.jvm.internal.Intrinsics.stringPlus(r0, r3)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0X(r0)
            throw r0
        L40:
            if (r0 <= 0) goto L5
            r4.add(r3)
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A8.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        List A00;
        try {
            ArrayList list = Collections.list(classLoader.getResources(Intrinsics.stringPlus("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            Intrinsics.A01(list);
            ArrayList A0v = AnonymousClass000.A0v();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                URL url = (URL) it.next();
                String obj = url.toString();
                if (StringsKt__StringsJVMKt.startsWith(obj, "jar", false)) {
                    String substringAfter = StringsKt__StringsKt.substringAfter(obj, "jar:file:", obj);
                    String substringBefore = StringsKt__StringsKt.substringBefore(substringAfter, '!', substringAfter);
                    String substringAfter2 = StringsKt__StringsKt.substringAfter(obj, "!/", obj);
                    JarFile jarFile = new JarFile(substringBefore, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(substringAfter2)), "UTF-8"));
                        try {
                            A00 = A00(bufferedReader);
                            bufferedReader.close();
                            try {
                                jarFile.close();
                            } catch (Throwable th) {
                                throw th;
                            }
                        } finally {
                        }
                    } catch (Throwable th2) {
                        try {
                            throw th2;
                        } catch (Throwable th3) {
                            try {
                                jarFile.close();
                                throw th3;
                            } catch (Throwable th4) {
                                ExceptionsKt__ExceptionsKt.addSuppressed(th2, th4);
                                throw th2;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        A00 = A00(bufferedReader2);
                        bufferedReader2.close();
                    } catch (Throwable th5) {
                        try {
                            throw th5;
                        } catch (Throwable th6) {
                            CloseableKt.closeFinally(bufferedReader2, th5);
                            throw th6;
                        }
                    }
                }
                CollectionsKt__MutableCollectionsKt.addAll(A0v, A00);
            }
            Set set = CollectionsKt___CollectionsKt.toSet(A0v);
            if (!C02000zV.A1Y(set)) {
                throw AnonymousClass000.A0X("No providers were loaded with FastServiceLoader");
            }
            ArrayList A0w = AnonymousClass000.A0w(CollectionsKt__IterablesKt.collectionSizeOrDefault(set, 10));
            Iterator it2 = set.iterator();
            while (it2.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass001.A0y(it2), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    StringBuilder A0m = AnonymousClass000.A0m(AndroidDispatcherFactory.class, "Expected service of class ");
                    A0m.append(", but found ");
                    throw AnonymousClass000.A0X(AnonymousClass000.A0j(cls, A0m));
                }
                A0w.add(AndroidDispatcherFactory.class.cast(cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
            }
            return A0w;
        } catch (Throwable unused) {
            return CollectionsKt___CollectionsKt.toList(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
