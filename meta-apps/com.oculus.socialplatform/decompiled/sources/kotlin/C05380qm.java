package kotlin;

import android.content.Context;
import android.text.TextUtils;
import dalvik.system.BaseDexClassLoader;
import java.io.File;
import java.io.IOException;
import java.util.Enumeration;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* renamed from: X.0qm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05380qm extends C16v {
    public final File A00;
    public final Map<String, Set<String>> A01 = AnonymousClass001.A0p();
    public final Set<String> A02;

    public static String A00() {
        ClassLoader classLoader = C070316u.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass001.A0N(C03K.A0C("ClassLoader ", AnonymousClass001.A0U(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
        } catch (Exception e) {
            throw new RuntimeException("Cannot call getLdLibraryPath", e);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0061, code lost:
    
        r12 = new kotlin.C05360qj(r2, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0066, code lost:
    
        kotlin.C16U.A01("SoLoader.getElfDependencies[", r19, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006d, code lost:
    
        r13 = kotlin.C070116n.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0071, code lost:
    
        kotlin.C16U.A00();
        r4 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0076, code lost:
    
        if (r3 >= r4) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0078, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x007e, code lost:
    
        if (r2.startsWith("/") != false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0080, code lost:
    
        kotlin.C070316u.A07(r18, r2, null, r6 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0088, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x008b, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x008e, code lost:
    
        r11.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x0091, code lost:
    
        r6 = r6 | 4;
        kotlin.C070316u.A04.load(kotlin.C03K.A0C(r9, java.io.File.separator, r19), r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00bf, code lost:
    
        return 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x009f, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00a0, code lost:
    
        r1 = kotlin.AnonymousClass001.A0i(r19);
        r1.append(" not found on ");
        r1.append(r9);
        android.util.Log.w("SoLoader", kotlin.AnonymousClass001.A0a(" flag: ", r1, r6), r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:52:0x00b5, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00b9, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00ba, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00bb, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:59:0x00be, code lost:
    
        throw r0;
     */
    @Override // kotlin.C16v
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A03(android.os.StrictMode.ThreadPolicy r18, java.lang.String r19, int r20) throws java.io.IOException {
        /*
            r17 = this;
            r6 = r20
            X.16q r0 = kotlin.C070316u.A04
            if (r0 == 0) goto Lc8
            r7 = r17
            java.util.Set<java.lang.String> r0 = r7.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Lc6
            java.lang.String r9 = kotlin.AnonymousClass001.A0d(r16)
            java.util.Map<java.lang.String, java.util.Set<java.lang.String>> r0 = r7.A01
            java.lang.Object r1 = r0.get(r9)
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = android.text.TextUtils.isEmpty(r9)
            java.lang.String r8 = " not found on "
            java.lang.String r5 = "SoLoader"
            if (r0 != 0) goto Le
            if (r1 == 0) goto Le
            r10 = r19
            boolean r0 = r1.contains(r10)
            if (r0 == 0) goto Le
            java.lang.String r14 = "/"
            java.io.File r0 = r7.A00
            java.util.zip.ZipFile r11 = new java.util.zip.ZipFile
            r11.<init>(r0)
            java.util.Enumeration r3 = r11.entries()     // Catch: java.lang.Throwable -> Lc1
        L41:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L8e
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> Lc1
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> Lc1
            if (r2 == 0) goto L41
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> Lc1
            java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r14)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r10, r0)     // Catch: java.lang.Throwable -> Lc1
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L41
            X.0qj r12 = new X.0qj     // Catch: java.lang.Throwable -> Lc1
            r12.<init>(r2, r11)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C16U.A01(r1, r10, r0)     // Catch: java.lang.Throwable -> Lba
            java.lang.String[] r13 = kotlin.C070116n.A03(r12)     // Catch: java.lang.Throwable -> Lb5
            kotlin.C16U.A00()     // Catch: java.lang.Throwable -> Lba
            int r4 = r13.length     // Catch: java.lang.Throwable -> Lba
            r3 = 0
        L76:
            if (r3 >= r4) goto L8b
            r2 = r13[r3]     // Catch: java.lang.Throwable -> Lba
            boolean r0 = r2.startsWith(r14)     // Catch: java.lang.Throwable -> Lba
            if (r0 != 0) goto L88
            r1 = r6 | 1
            r0 = 0
            r15 = r18
            kotlin.C070316u.A07(r15, r2, r0, r1)     // Catch: java.lang.Throwable -> Lba
        L88:
            int r3 = r3 + 1
            goto L76
        L8b:
            r12.close()     // Catch: java.lang.Throwable -> Lc1
        L8e:
            r11.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            java.lang.String r1 = kotlin.C03K.A0C(r9, r0, r10)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r6 = r6 | 4
            X.16q r0 = kotlin.C070316u.A04     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r0.load(r1, r6)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            goto Lbf
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0i(r10)
            r1.append(r8)
            r1.append(r9)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = kotlin.AnonymousClass001.A0a(r0, r1, r6)
            android.util.Log.w(r5, r0, r2)
            goto Le
        Lb5:
            r0 = move-exception
            kotlin.C16U.A00()     // Catch: java.lang.Throwable -> Lba
            throw r0     // Catch: java.lang.Throwable -> Lba
        Lba:
            r0 = move-exception
            r12.close()     // Catch: java.lang.Throwable -> Lbe
        Lbe:
            throw r0     // Catch: java.lang.Throwable -> Lc1
        Lbf:
            r0 = 1
            return r0
        Lc1:
            r0 = move-exception
            r11.close()     // Catch: java.lang.Throwable -> Lc5
        Lc5:
            throw r0
        Lc6:
            r0 = 0
            return r0
        Lc8:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C05380qm.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // kotlin.C16v
    public final void A04(int i) throws IOException {
        int indexOf;
        int i2;
        Iterator<String> it = this.A02.iterator();
        String str = null;
        while (it.hasNext()) {
            String A0d = AnonymousClass001.A0d(it);
            if (!TextUtils.isEmpty(A0d) && (indexOf = A0d.indexOf(33)) >= 0 && (i2 = indexOf + 2) < A0d.length()) {
                str = A0d.substring(i2);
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
                                Map<String, Set<String>> map = this.A01;
                                if (!map.containsKey(A0d)) {
                                    map.put(A0d, AnonymousClass001.A0q());
                                }
                                map.get(A0d).add(substring);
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

    public C05380qm(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.A02 = A01(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }

    public static Set<String> A01(String str, String str2) {
        String A0C;
        HashSet A0q = AnonymousClass001.A0q();
        String A00 = A00();
        if (A00 != null) {
            for (String str3 : A00.split(":")) {
                if (str3.contains(AnonymousClass001.A0Z(".apk!/", AnonymousClass001.A0i(str)))) {
                    A0q.add(str3);
                }
            }
        }
        if (A0q.isEmpty()) {
            String[] A04 = C16y.A04();
            if (!TextUtils.isEmpty(str2) && A04.length > 0 && (A0C = C03K.A0C(str2, "!/lib/", A04[0])) != null) {
                A0q.add(A0C);
            }
        }
        return A0q;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(AnonymousClass001.A0U(this));
        A0g.append("[root = ");
        A0g.append(this.A02.toString());
        A0g.append(']');
        return A0g.toString();
    }

    public C05380qm(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A01("", str);
        this.A00 = new File(str);
    }
}
