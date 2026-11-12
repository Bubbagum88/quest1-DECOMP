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

/* renamed from: X.0gg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12330gg {
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0043, code lost:
    
        if (r0 <= 0) goto L26;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0045, code lost:
    
        r4.add(r3);
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final java.util.List<java.lang.String> A00(java.io.BufferedReader r5) throws java.io.IOException {
        /*
            java.util.LinkedHashSet r4 = X.AnonymousClass000.A0z()
        L4:
            java.lang.String r3 = r5.readLine()
            if (r3 != 0) goto Lf
            java.util.List r0 = X.AbstractC11420ej.A0F(r4)
            return r0
        Lf:
            java.lang.String r0 = "#"
            r2 = 0
            int r1 = X.AbstractC11310eY.A04(r3, r0, r2, r2)
            r0 = -1
            if (r1 == r0) goto L1d
            java.lang.String r3 = r3.substring(r2, r1)
        L1d:
            java.lang.CharSequence r0 = X.AbstractC11310eY.A05(r3)
            java.lang.String r3 = r0.toString()
        L25:
            int r0 = r3.length()
            if (r2 >= r0) goto L43
            char r1 = r3.charAt(r2)
            r0 = 46
            if (r1 == r0) goto L40
            boolean r0 = java.lang.Character.isJavaIdentifierPart(r1)
            if (r0 != 0) goto L40
            java.lang.String r0 = "Illegal service provider class name: "
            java.lang.IllegalArgumentException r0 = X.AbstractC10410d4.A01(r0, r3)
            throw r0
        L40:
            int r2 = r2 + 1
            goto L25
        L43:
            if (r0 <= 0) goto L4
            r4.add(r3)
            goto L4
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC12330gg.A00(java.io.BufferedReader):java.util.List");
    }

    public static final List A01(ClassLoader classLoader) {
        List<String> listA00;
        try {
            ArrayList list = Collections.list(classLoader.getResources(AbstractC10410d4.A0G("META-INF/services/", AndroidDispatcherFactory.class.getName())));
            C12060fs.A0L(list);
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                URL url = (URL) it.next();
                String string = url.toString();
                C12060fs.A0P(string, 0);
                if (string.startsWith("jar")) {
                    String strA07 = AbstractC11310eY.A07(string, "jar:file:", string);
                    C12060fs.A0P(strA07, 0);
                    int iA01 = AbstractC11310eY.A01(strA07, '!', 0);
                    if (iA01 != -1) {
                        strA07 = strA07.substring(0, iA01);
                    }
                    String strA072 = AbstractC11310eY.A07(string, "!/", string);
                    JarFile jarFile = new JarFile(strA07, false);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(jarFile.getInputStream(new ZipEntry(strA072)), "UTF-8"));
                        try {
                            listA00 = A00(bufferedReader);
                            bufferedReader.close();
                            jarFile.close();
                        } catch (Throwable th) {
                            try {
                                throw th;
                            } catch (Throwable th2) {
                                AbstractC15820nT.A00(bufferedReader, th);
                                throw th2;
                            }
                        }
                    } catch (Throwable th3) {
                        try {
                            throw th3;
                        } catch (Throwable th4) {
                            try {
                                jarFile.close();
                                throw th4;
                            } catch (Throwable th5) {
                                AbstractC15620n0.A01(th3, th5);
                                throw th3;
                            }
                        }
                    }
                } else {
                    BufferedReader bufferedReader2 = new BufferedReader(new InputStreamReader(url.openStream()));
                    try {
                        listA00 = A00(bufferedReader2);
                        bufferedReader2.close();
                    } catch (Throwable th6) {
                        try {
                            throw th6;
                        } catch (Throwable th7) {
                            AbstractC15820nT.A00(bufferedReader2, th6);
                            throw th7;
                        }
                    }
                }
                AbstractC11490eq.A0R(listA00, arrayListA0t);
            }
            Set setA0L = AbstractC11420ej.A0L(arrayListA0t);
            if (setA0L.isEmpty()) {
                throw AnonymousClass000.A0V("No providers were loaded with FastServiceLoader");
            }
            ArrayList arrayListA02 = AbstractC03250Dx.A02(setA0L);
            Iterator it2 = setA0L.iterator();
            while (it2.hasNext()) {
                Class<?> cls = Class.forName(AnonymousClass001.A0k(it2), false, classLoader);
                if (!AndroidDispatcherFactory.class.isAssignableFrom(cls)) {
                    throw AnonymousClass000.A0V(AnonymousClass002.A0l(cls, ", but found ", AnonymousClass000.A0n(AndroidDispatcherFactory.class, "Expected service of class ")));
                }
                arrayListA02.add((AndroidDispatcherFactory) AnonymousClass003.A0U(cls));
            }
            return arrayListA02;
        } catch (Throwable unused) {
            return AbstractC11420ej.A0F(ServiceLoader.load(AndroidDispatcherFactory.class, classLoader));
        }
    }
}
