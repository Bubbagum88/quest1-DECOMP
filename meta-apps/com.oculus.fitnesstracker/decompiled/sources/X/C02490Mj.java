package X;

import android.content.Context;
import android.text.TextUtils;
import dalvik.system.BaseDexClassLoader;
import java.io.File;
import java.util.Enumeration;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* renamed from: X.0Mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02490Mj extends AbstractC05590dO {
    public final File A00;
    public final Map A01 = AnonymousClass000.A0j();
    public final Set A02;

    public static String A00() {
        ClassLoader classLoader = C05600dP.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass000.A0G(C000200j.A0H("ClassLoader ", AnonymousClass000.A0K(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
        } catch (Exception e) {
            throw AnonymousClass001.A0J("Cannot call getLdLibraryPath", e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0061, code lost:
    
        r12 = new X.C02460Mg(r2, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0066, code lost:
    
        X.C05720dg.A01("SoLoader.getElfDependencies[", r19, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006d, code lost:
    
        r13 = X.C0dR.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0071, code lost:
    
        X.C05720dg.A00();
        r4 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0076, code lost:
    
        if (r3 >= r4) goto L77;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0078, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x007e, code lost:
    
        if (r2.startsWith("/") != false) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0080, code lost:
    
        X.C05600dP.A04(r18, r2, null, null, r7 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0088, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x008b, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x008e, code lost:
    
        r5.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0091, code lost:
    
        r7 = r7 | 4;
        java.lang.System.load(X.C000200j.A0H(r10, java.io.File.separator, r19));
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00bd, code lost:
    
        return 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x009d, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x009e, code lost:
    
        r1 = X.AnonymousClass000.A0g(r19);
        r1.append(" not found on ");
        r1.append(r10);
        android.util.Log.w("SoLoader", X.AnonymousClass000.A0Q(" flag: ", r1, r7), r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b3, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:53:0x00b4, code lost:
    
        X.C05720dg.A00();
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b7, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:55:0x00b8, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:57:0x00b9, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00bc, code lost:
    
        throw r0;
     */
    @Override // X.AbstractC05590dO
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A03(android.os.StrictMode.ThreadPolicy r18, java.lang.String r19, int r20) {
        /*
            r17 = this;
            r7 = r20
            X.0MZ r0 = X.C05600dP.A04
            if (r0 == 0) goto Lc6
            r8 = r17
            java.util.Set r0 = r8.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Lc4
            java.lang.String r10 = X.AnonymousClass000.A0T(r16)
            java.util.Map r0 = r8.A01
            java.lang.Object r1 = r0.get(r10)
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = android.text.TextUtils.isEmpty(r10)
            java.lang.String r9 = " not found on "
            java.lang.String r6 = "SoLoader"
            if (r0 != 0) goto Le
            if (r1 == 0) goto Le
            r11 = r19
            boolean r0 = r1.contains(r11)
            if (r0 == 0) goto Le
            java.lang.String r14 = "/"
            java.io.File r0 = r8.A00
            java.util.zip.ZipFile r5 = new java.util.zip.ZipFile
            r5.<init>(r0)
            java.util.Enumeration r3 = r5.entries()     // Catch: java.lang.Throwable -> Lbf
        L41:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> Lbf
            if (r0 == 0) goto L8e
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> Lbf
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> Lbf
            if (r2 == 0) goto L41
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> Lbf
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r14)     // Catch: java.lang.Throwable -> Lbf
            java.lang.String r0 = X.AnonymousClass000.A0P(r11, r0)     // Catch: java.lang.Throwable -> Lbf
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Lbf
            if (r0 == 0) goto L41
            X.0Mg r12 = new X.0Mg     // Catch: java.lang.Throwable -> Lbf
            r12.<init>(r2, r5)     // Catch: java.lang.Throwable -> Lbf
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            X.C05720dg.A01(r1, r11, r0)     // Catch: java.lang.Throwable -> Lb8
            java.lang.String[] r13 = X.C0dR.A03(r12)     // Catch: java.lang.Throwable -> Lb3
            X.C05720dg.A00()     // Catch: java.lang.Throwable -> Lb8
            int r4 = r13.length     // Catch: java.lang.Throwable -> Lb8
            r3 = 0
        L76:
            if (r3 >= r4) goto L8b
            r2 = r13[r3]     // Catch: java.lang.Throwable -> Lb8
            boolean r0 = r2.startsWith(r14)     // Catch: java.lang.Throwable -> Lb8
            if (r0 != 0) goto L88
            r1 = r7 | 1
            r0 = 0
            r15 = r18
            X.C05600dP.A04(r15, r2, r0, r0, r1)     // Catch: java.lang.Throwable -> Lb8
        L88:
            int r3 = r3 + 1
            goto L76
        L8b:
            r12.close()     // Catch: java.lang.Throwable -> Lbf
        L8e:
            r5.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9d
            java.lang.String r0 = X.C000200j.A0H(r10, r0, r11)     // Catch: java.lang.UnsatisfiedLinkError -> L9d
            r7 = r7 | 4
            java.lang.System.load(r0)     // Catch: java.lang.UnsatisfiedLinkError -> L9d
            goto Lbd
        L9d:
            r2 = move-exception
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0g(r11)
            r1.append(r9)
            r1.append(r10)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = X.AnonymousClass000.A0Q(r0, r1, r7)
            android.util.Log.w(r6, r0, r2)
            goto Le
        Lb3:
            r0 = move-exception
            X.C05720dg.A00()     // Catch: java.lang.Throwable -> Lb8
            throw r0     // Catch: java.lang.Throwable -> Lb8
        Lb8:
            r0 = move-exception
            r12.close()     // Catch: java.lang.Throwable -> Lbc
        Lbc:
            throw r0     // Catch: java.lang.Throwable -> Lbf
        Lbd:
            r0 = 1
            return r0
        Lbf:
            r0 = move-exception
            r5.close()     // Catch: java.lang.Throwable -> Lc3
        Lc3:
            throw r0
        Lc4:
            r0 = 0
            return r0
        Lc6:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C02490Mj.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // X.AbstractC05590dO
    public final void A04(int i) {
        int indexOf;
        int i2;
        Iterator it = this.A02.iterator();
        String str = null;
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (!TextUtils.isEmpty(A0T) && (indexOf = A0T.indexOf(33)) >= 0 && (i2 = indexOf + 2) < A0T.length()) {
                str = A0T.substring(i2);
            }
            if (!TextUtils.isEmpty(str)) {
                ZipFile zipFile = new ZipFile(this.A00);
                try {
                    Enumeration<? extends ZipEntry> entries = zipFile.entries();
                    while (entries.hasMoreElements()) {
                        ZipEntry nextElement = entries.nextElement();
                        if (nextElement != null && nextElement.getName().startsWith(str) && nextElement.getName().endsWith(".so") && nextElement.getMethod() == 0) {
                            String substring = nextElement.getName().substring(str.length() + 1);
                            synchronized (this) {
                                Map map = this.A01;
                                if (!map.containsKey(A0T)) {
                                    map.put(A0T, AnonymousClass001.A0R());
                                }
                                ((Set) map.get(A0T)).add(substring);
                            }
                        }
                    }
                    zipFile.close();
                } catch (Throwable th) {
                    try {
                        zipFile.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
        }
    }

    public C02490Mj(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.A02 = A01(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }

    public static Set A01(String str, String str2) {
        String A0H;
        HashSet A0R = AnonymousClass001.A0R();
        String A00 = A00();
        if (A00 != null) {
            for (String str3 : A00.split(":")) {
                if (str3.contains(AnonymousClass000.A0P(".apk!/", AnonymousClass000.A0g(str)))) {
                    A0R.add(str3);
                }
            }
        }
        if (A0R.isEmpty()) {
            String[] A04 = C05580dM.A04();
            if (!TextUtils.isEmpty(str2) && A04.length > 0 && (A0H = C000200j.A0H(str2, "!/lib/", A04[0])) != null) {
                A0R.add(A0H);
            }
        }
        return A0R;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(AnonymousClass000.A0K(this));
        A0e.append("[root = ");
        AnonymousClass000.A14(this.A02, A0e);
        return AnonymousClass000.A0R(A0e);
    }

    public C02490Mj(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A01("", str);
        this.A00 = new File(str);
    }
}
