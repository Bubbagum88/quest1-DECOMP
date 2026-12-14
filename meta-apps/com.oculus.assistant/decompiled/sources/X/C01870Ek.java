package X;

import android.content.Context;
import android.text.TextUtils;
import com.facebook.assistant.oacr.OacrConstants;
import dalvik.system.BaseDexClassLoader;
import java.io.File;
import java.util.Enumeration;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* renamed from: X.0Ek, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01870Ek extends C0R6 {
    public final File A00;
    public final Map A01 = AnonymousClass000.A0T();
    public final Set A02;

    public static String A00() {
        ClassLoader classLoader = C0R7.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw AnonymousClass000.A0A(AnonymousClass002.A07("ClassLoader ", AnonymousClass000.A0C(classLoader), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
        } catch (Exception e) {
            throw new RuntimeException("Cannot call getLdLibraryPath", e);
        }
    }

    public static Set A01(String str, String str2) {
        String A07;
        HashSet hashSet = new HashSet();
        String A00 = A00();
        if (A00 != null) {
            for (String str3 : A00.split(":")) {
                if (str3.contains(AnonymousClass000.A0G(".apk!/", AnonymousClass000.A0N(str)))) {
                    hashSet.add(str3);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] A04 = C0QM.A04();
            if (!TextUtils.isEmpty(str2) && A04.length > 0 && (A07 = AnonymousClass002.A07(str2, "!/lib/", A04[0])) != null) {
                hashSet.add(A07);
            }
        }
        return hashSet;
    }

    /* JADX WARN: Code restructure failed: missing block: B:27:0x0061, code lost:
    
        r12 = new X.C01790Ec(r2, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0066, code lost:
    
        X.C0RI.A01("SoLoader.getElfDependencies[", r18, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x006d, code lost:
    
        r13 = X.C0RA.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0071, code lost:
    
        X.C0RI.A00();
        r10 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0076, code lost:
    
        if (r3 >= r10) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0078, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x007e, code lost:
    
        if (r2.startsWith("/") != false) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0080, code lost:
    
        X.C0R7.A04(r17, r2, null, null, r6 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x0088, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:41:0x008b, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:42:0x008e, code lost:
    
        r11.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x0091, code lost:
    
        r6 = r6 | 4;
        X.C0R7.A04.load(X.AnonymousClass002.A07(r8, java.io.File.separator, r18), r6);
     */
    /* JADX WARN: Code restructure failed: missing block: B:47:0x00c8, code lost:
    
        X.C0RE.A00("SoLoader", X.AnonymousClass002.A07(r18, " found on ", r8));
     */
    /* JADX WARN: Code restructure failed: missing block: B:48:0x00d2, code lost:
    
        return 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:50:0x009f, code lost:
    
        r2 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:51:0x00a0, code lost:
    
        r1 = X.AnonymousClass000.A0N(r18);
        r1.append(" not found on ");
        r1.append(r8);
        android.util.Log.w("SoLoader", X.AnonymousClass000.A0H(" flag: ", r1, r6), r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:54:0x00be, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:56:0x00c2, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:58:0x00c3, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:61:0x00c7, code lost:
    
        throw r0;
     */
    @Override // X.C0R6
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A04(android.os.StrictMode.ThreadPolicy r17, java.lang.String r18, int r19) {
        /*
            r16 = this;
            r6 = r19
            X.0R9 r0 = X.C0R7.A04
            if (r0 == 0) goto Lda
            r7 = r16
            java.util.Set r0 = r7.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Ld8
            java.lang.String r8 = X.AnonymousClass000.A0K(r16)
            java.util.Map r0 = r7.A01
            java.lang.Object r1 = r0.get(r8)
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = android.text.TextUtils.isEmpty(r8)
            java.lang.String r5 = " not found on "
            java.lang.String r4 = "SoLoader"
            r9 = r18
            if (r0 != 0) goto Lb5
            if (r1 == 0) goto Lb5
            boolean r0 = r1.contains(r9)
            if (r0 == 0) goto Lb5
            java.lang.String r14 = "/"
            java.io.File r0 = r7.A00
            java.util.zip.ZipFile r11 = new java.util.zip.ZipFile
            r11.<init>(r0)
            java.util.Enumeration r3 = r11.entries()     // Catch: java.lang.Throwable -> Ld3
        L41:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> Ld3
            if (r0 == 0) goto L8e
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> Ld3
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> Ld3
            if (r2 == 0) goto L41
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> Ld3
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0N(r14)     // Catch: java.lang.Throwable -> Ld3
            java.lang.String r0 = X.AnonymousClass000.A0G(r9, r0)     // Catch: java.lang.Throwable -> Ld3
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Ld3
            if (r0 == 0) goto L41
            X.0Ec r12 = new X.0Ec     // Catch: java.lang.Throwable -> Ld3
            r12.<init>(r2, r11)     // Catch: java.lang.Throwable -> Ld3
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            X.C0RI.A01(r1, r9, r0)     // Catch: java.lang.Throwable -> Lc3
            java.lang.String[] r13 = X.C0RA.A03(r12)     // Catch: java.lang.Throwable -> Lbe
            X.C0RI.A00()     // Catch: java.lang.Throwable -> Lc3
            int r10 = r13.length     // Catch: java.lang.Throwable -> Lc3
            r3 = 0
        L76:
            if (r3 >= r10) goto L8b
            r2 = r13[r3]     // Catch: java.lang.Throwable -> Lc3
            boolean r0 = r2.startsWith(r14)     // Catch: java.lang.Throwable -> Lc3
            if (r0 != 0) goto L88
            r1 = r6 | 1
            r0 = 0
            r15 = r17
            X.C0R7.A04(r15, r2, r0, r0, r1)     // Catch: java.lang.Throwable -> Lc3
        L88:
            int r3 = r3 + 1
            goto L76
        L8b:
            r12.close()     // Catch: java.lang.Throwable -> Ld3
        L8e:
            r11.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            java.lang.String r1 = X.AnonymousClass002.A07(r8, r0, r9)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r6 = r6 | 4
            X.0R9 r0 = X.C0R7.A04     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r0.load(r1, r6)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            goto Lc8
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0N(r9)
            r1.append(r5)
            r1.append(r8)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = X.AnonymousClass000.A0H(r0, r1, r6)
            android.util.Log.w(r4, r0, r2)
            goto Le
        Lb5:
            java.lang.String r0 = X.AnonymousClass002.A07(r9, r5, r8)
            X.C0RE.A01(r4, r0)
            goto Le
        Lbe:
            r0 = move-exception
            X.C0RI.A00()     // Catch: java.lang.Throwable -> Lc3
            throw r0     // Catch: java.lang.Throwable -> Lc3
        Lc3:
            r0 = move-exception
            r12.close()     // Catch: java.lang.Throwable -> Lc7
        Lc7:
            throw r0     // Catch: java.lang.Throwable -> Ld3
        Lc8:
            java.lang.String r0 = " found on "
            java.lang.String r0 = X.AnonymousClass002.A07(r9, r0, r8)
            X.C0RE.A00(r4, r0)
            r0 = 1
            return r0
        Ld3:
            r0 = move-exception
            r11.close()     // Catch: java.lang.Throwable -> Ld7
        Ld7:
            throw r0
        Ld8:
            r0 = 0
            return r0
        Lda:
            java.lang.String r0 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C01870Ek.A04(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // X.C0R6
    public final void A05(int i) {
        int indexOf;
        int i2;
        Iterator it = this.A02.iterator();
        String str = null;
        while (it.hasNext()) {
            String A0K = AnonymousClass000.A0K(it);
            if (!TextUtils.isEmpty(A0K) && (indexOf = A0K.indexOf(33)) >= 0 && (i2 = indexOf + 2) < A0K.length()) {
                str = A0K.substring(i2);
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
                                if (!map.containsKey(A0K)) {
                                    map.put(A0K, new HashSet());
                                }
                                ((Set) map.get(A0K)).add(substring);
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

    public C01870Ek(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.A02 = A01(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }

    public final String toString() {
        StringBuilder A03 = C0R6.A03(this);
        A03.append(this.A02.toString());
        return AnonymousClass000.A0J(A03, ']');
    }

    public C01870Ek(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A01(OacrConstants.AUTO_SPEECH_DOMAIN, str);
        this.A00 = new File(str);
    }
}
