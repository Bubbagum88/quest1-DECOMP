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
import kotlinx.coroutines.android.AndroidDispatcherFactory;

/* renamed from: X.0l9, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0l9 {
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003d, code lost:
    
        if (java.lang.Character.isSpaceChar(r1) != false) goto L19;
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
            java.util.List r0 = X.AnonymousClass003.A05(r4)
            return r0
        L10:
            java.lang.String r0 = "#"
            r2 = 0
            int r1 = X.AnonymousClass004.A02(r6, r0, r2)
            r0 = -1
            if (r1 == r0) goto L21
            java.lang.String r6 = r6.substring(r2, r1)
            X.C02940Rv.A03(r6)
        L21:
            int r5 = r6.length()
            r0 = 1
            int r5 = r5 - r0
            r3 = 0
        L28:
            if (r3 > r5) goto L4e
            r0 = r5
            if (r2 != 0) goto L2e
            r0 = r3
        L2e:
            char r1 = r6.charAt(r0)
            boolean r0 = java.lang.Character.isWhitespace(r1)
            if (r0 != 0) goto L3f
            boolean r1 = java.lang.Character.isSpaceChar(r1)
            r0 = 0
            if (r1 == 0) goto L40
        L3f:
            r0 = 1
        L40:
            if (r2 != 0) goto L49
            if (r0 != 0) goto L46
            r2 = 1
            goto L28
        L46:
            int r3 = r3 + 1
            goto L28
        L49:
            if (r0 == 0) goto L4e
            int r5 = r5 + (-1)
            goto L28
        L4e:
            int r0 = r5 + 1
            java.lang.CharSequence r0 = r6.subSequence(r3, r0)
            java.lang.String r3 = r0.toString()
            r2 = 0
        L59:
            int r0 = r3.length()
            if (r2 >= r0) goto L7e
            char r1 = r3.charAt(r2)
            int r2 = r2 + 1
            r0 = 46
            if (r1 == r0) goto L59
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L59
            java.lang.String r0 = "Illegal service provider class name: "
            java.lang.String r0 = X.C02940Rv.A00(r0, r3)
            java.lang.String r0 = r0.toString()
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A09(r0)
            throw r0
        L7e:
            int r0 = r3.length()
            if (r0 <= 0) goto L5
            r4.add(r3)
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0l9.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        List A00;
        try {
            ArrayList<URL> list = Collections.list(classLoader.getResources(C02940Rv.A00("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            C02940Rv.A03(list);
            ArrayList A0R = AnonymousClass000.A0R();
            for (URL url : list) {
                String url2 = url.toString();
                C02940Rv.A07(url2, 0);
                if (url2.startsWith("jar")) {
                    String str = url2;
                    int A02 = AnonymousClass004.A02(url2, "jar:file:", 0);
                    if (A02 != -1) {
                        str = url2.substring(A02 + "jar:file:".length(), url2.length());
                        C02940Rv.A03(str);
                    }
                    int A002 = AnonymousClass004.A00(str, '!', 0, 6);
                    if (A002 != -1) {
                        str = str.substring(0, A002);
                        C02940Rv.A03(str);
                    }
                    int A022 = AnonymousClass004.A02(url2, "!/", 0);
                    if (A022 != -1) {
                        url2 = url2.substring(A022 + "!/".length(), url2.length());
                        C02940Rv.A03(url2);
                    }
                    JarFile jarFile = new JarFile(str, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(url2)), "UTF-8"));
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
                                C0Pg.A00(bufferedReader, th2);
                                throw th3;
                            }
                        }
                    } catch (Throwable th4) {
                        try {
                            throw th4;
                        } catch (Throwable th5) {
                            try {
                                jarFile.close();
                                throw th5;
                            } catch (Throwable th6) {
                                C0AD.A00(th4, th6);
                                throw th4;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        A00 = A00(bufferedReader2);
                        bufferedReader2.close();
                    } catch (Throwable th7) {
                        try {
                            throw th7;
                        } catch (Throwable th8) {
                            C0Pg.A00(bufferedReader2, th7);
                            throw th8;
                        }
                    }
                }
                C00E.A0D(A00, A0R);
            }
            Set A09 = AnonymousClass003.A09(A0R);
            if (!(!A09.isEmpty())) {
                throw AnonymousClass000.A09("No providers were loaded with FastServiceLoader".toString());
            }
            ArrayList A0S = AnonymousClass000.A0S(C006004d.A0E(A09));
            Iterator it = A09.iterator();
            while (it.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass000.A0K(it), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    throw AnonymousClass000.A09(AnonymousClass000.A0D(cls, ", but found ", AnonymousClass000.A0M(AndroidDispatcherFactory.class, "Expected service of class ")).toString());
                }
                A0S.add(AndroidDispatcherFactory.class.cast(cls.getDeclaredConstructor(new Class[0]).newInstance(new Object[0])));
            }
            return A0S;
        } catch (Throwable unused) {
            return AnonymousClass003.A05(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
