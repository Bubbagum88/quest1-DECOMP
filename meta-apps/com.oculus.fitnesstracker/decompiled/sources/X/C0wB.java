package X;

import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.net.URL;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.ServiceLoader;
import java.util.Set;
import java.util.jar.JarFile;
import java.util.zip.ZipEntry;
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.0wB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0wB {
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (java.lang.Character.isSpaceChar(r1) != false) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0077, code lost:
    
        if (r0 <= 0) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x0079, code lost:
    
        r4.add(r3);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List A00(java.io.BufferedReader r7) {
        /*
            java.util.LinkedHashSet r4 = new java.util.LinkedHashSet
            r4.<init>()
        L5:
            java.lang.String r6 = r7.readLine()
            if (r6 != 0) goto L10
            java.util.List r0 = X.C0vJ.A00(r4)
            return r0
        L10:
            java.lang.String r0 = "#"
            r2 = 0
            int r1 = X.C0vf.A01(r6, r0, r2)
            r0 = -1
            if (r1 == r0) goto L1e
            java.lang.String r6 = X.C06920gn.A0V(r6, r2, r1)
        L1e:
            int r5 = r6.length()
            r0 = 1
            int r5 = r5 - r0
            r3 = 0
        L25:
            if (r3 > r5) goto L4b
            r0 = r5
            if (r2 != 0) goto L2b
            r0 = r3
        L2b:
            char r1 = r6.charAt(r0)
            boolean r0 = java.lang.Character.isWhitespace(r1)
            if (r0 != 0) goto L3c
            boolean r1 = java.lang.Character.isSpaceChar(r1)
            r0 = 0
            if (r1 == 0) goto L3d
        L3c:
            r0 = 1
        L3d:
            if (r2 != 0) goto L46
            if (r0 != 0) goto L43
            r2 = 1
            goto L25
        L43:
            int r3 = r3 + 1
            goto L25
        L46:
            if (r0 == 0) goto L4b
            int r5 = r5 + (-1)
            goto L25
        L4b:
            int r0 = r5 + 1
            java.lang.CharSequence r0 = r6.subSequence(r3, r0)
            java.lang.String r3 = r0.toString()
            r2 = 0
        L56:
            int r0 = r3.length()
            if (r2 >= r0) goto L77
            char r1 = r3.charAt(r2)
            int r2 = r2 + 1
            r0 = 46
            if (r1 == r0) goto L56
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L56
            java.lang.String r0 = "Illegal service provider class name: "
            java.lang.String r0 = X.C0U5.A00(r0, r3)
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0E(r0)
            throw r0
        L77:
            if (r0 <= 0) goto L5
            r4.add(r3)
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0wB.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        Set linkedHashSet;
        List A00;
        try {
            ArrayList list = Collections.list(classLoader.getResources(C0U5.A00("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            C0U5.A01(list);
            ArrayList A0i = AnonymousClass000.A0i();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                URL url = (URL) it.next();
                String obj = url.toString();
                C0U5.A04(obj, 0);
                if (obj.startsWith("jar")) {
                    String A02 = C0vf.A02(obj, "jar:file:");
                    int A002 = C0vf.A00(A02, '!', 0, 6);
                    if (A002 != -1) {
                        A02 = C06920gn.A0V(A02, 0, A002);
                    }
                    String A022 = C0vf.A02(obj, "!/");
                    JarFile jarFile = new JarFile(A02, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(A022)), "UTF-8"));
                        try {
                            A00 = A00(bufferedReader);
                            bufferedReader.close();
                            try {
                                jarFile.close();
                            } catch (Throwable th) {
                                throw th;
                            }
                        } catch (Throwable th2) {
                            try {
                                throw th2;
                            } catch (Throwable th3) {
                                try {
                                    bufferedReader.close();
                                } catch (Throwable th4) {
                                    C01600Fk.A00(th2, th4);
                                }
                                throw th3;
                            }
                        }
                    } catch (Throwable th5) {
                        try {
                            throw th5;
                        } catch (Throwable th6) {
                            try {
                                jarFile.close();
                                throw th6;
                            } catch (Throwable th7) {
                                C01600Fk.A00(th5, th7);
                                throw th5;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        A00 = A00(bufferedReader2);
                        bufferedReader2.close();
                    } catch (Throwable th8) {
                        try {
                            throw th8;
                        } catch (Throwable th9) {
                            try {
                                bufferedReader2.close();
                                throw th9;
                            } catch (Throwable th10) {
                                C01600Fk.A00(th8, th10);
                                throw th9;
                            }
                        }
                    }
                }
                C0U5.A04(A00, 1);
                if (A00 instanceof Collection) {
                    A0i.addAll(A00);
                } else {
                    Iterator it2 = A00.iterator();
                    while (it2.hasNext()) {
                        A0i.add(it2.next());
                    }
                }
            }
            if (A0i instanceof Collection) {
                int size = A0i.size();
                if (size == 0) {
                    linkedHashSet = C0yY.A00;
                } else if (size != 1) {
                    linkedHashSet = new LinkedHashSet(C12150vx.A02(A0i.size()));
                    C0vJ.A02(A0i, linkedHashSet);
                } else {
                    linkedHashSet = Collections.singleton(A0i.get(0));
                    C0U5.A01(linkedHashSet);
                }
            } else {
                linkedHashSet = new LinkedHashSet();
                C0vJ.A02(A0i, linkedHashSet);
                int size2 = linkedHashSet.size();
                if (size2 == 0) {
                    linkedHashSet = C0yY.A00;
                } else if (size2 == 1) {
                    linkedHashSet = Collections.singleton(linkedHashSet.iterator().next());
                    C0U5.A01(linkedHashSet);
                }
            }
            if (!(!linkedHashSet.isEmpty())) {
                throw AnonymousClass000.A0E("No providers were loaded with FastServiceLoader");
            }
            ArrayList A0Q = AnonymousClass001.A0Q(linkedHashSet instanceof Collection ? linkedHashSet.size() : 10);
            Iterator it3 = linkedHashSet.iterator();
            while (it3.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass000.A0T(it3), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    StringBuilder A0h = AnonymousClass000.A0h("Expected service of class ");
                    A0h.append(AndroidDispatcherFactory.class);
                    throw AnonymousClass000.A0E(C06910gm.A0j(cls, ", but found ", A0h));
                }
                A0Q.add(AndroidDispatcherFactory.class.cast(C06910gm.A0d(cls)));
            }
            return A0Q;
        } catch (Throwable unused) {
            return C0vJ.A00(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
