package kotlin;

import android.content.Context;
import android.text.TextUtils;
import dalvik.system.BaseDexClassLoader;
import java.io.File;
import java.io.IOException;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.concurrent.ThreadSafe;

@ThreadSafe
/* loaded from: classes.dex */
public final class B3 extends AnonymousClass49 {
    public final File A00;
    public final Map<String, Set<String>> A01 = new HashMap();
    public final Set<String> A02;

    public static String A00() {
        ClassLoader classLoader = AnonymousClass48.class.getClassLoader();
        if (classLoader != null && !(classLoader instanceof BaseDexClassLoader)) {
            throw new IllegalStateException(AnonymousClass08.A05("ClassLoader ", classLoader.getClass().getName(), " should be of type BaseDexClassLoader"));
        }
        try {
            return (String) BaseDexClassLoader.class.getMethod("getLdLibraryPath", new Class[0]).invoke((BaseDexClassLoader) classLoader, new Object[0]);
        } catch (Exception e) {
            throw new RuntimeException("Cannot call getLdLibraryPath", e);
        }
    }

    public static Set<String> A01(String str, String str2) {
        String A05;
        HashSet hashSet = new HashSet();
        String A00 = A00();
        if (A00 != null) {
            for (String str3 : A00.split(":")) {
                if (str3.contains(AnonymousClass00.A08(".apk!/", AnonymousClass00.A0B(str)))) {
                    hashSet.add(str3);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] A04 = C00384l.A04();
            if (!TextUtils.isEmpty(str2) && A04.length > 0 && (A05 = AnonymousClass08.A05(str2, "!/lib/", A04[0])) != null) {
                hashSet.add(A05);
            }
        }
        return hashSet;
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0063, code lost:
    
        r12 = new kotlin.B0(r2, r5);
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0068, code lost:
    
        kotlin.C3m.A01("SoLoader.getElfDependencies[", r18, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x006f, code lost:
    
        r13 = kotlin.C00323w.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0073, code lost:
    
        kotlin.C3m.A00();
        r4 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0078, code lost:
    
        if (r3 >= r4) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x007a, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0080, code lost:
    
        if (r2.startsWith("/") != false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0082, code lost:
    
        kotlin.AnonymousClass48.A03(r17, r2, null, r7 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x008a, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x008d, code lost:
    
        r12.close();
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
    @Override // kotlin.AnonymousClass49
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A03(android.os.StrictMode.ThreadPolicy r17, java.lang.String r18, int r19) throws java.io.IOException {
        /*
            r16 = this;
            r7 = r19
            X.As r0 = kotlin.AnonymousClass48.A04
            if (r0 == 0) goto Lc8
            r8 = r16
            java.util.Set<java.lang.String> r0 = r8.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Lc6
            java.lang.Object r10 = r16.next()
            java.lang.String r10 = (java.lang.String) r10
            java.util.Map<java.lang.String, java.util.Set<java.lang.String>> r0 = r8.A01
            java.lang.Object r1 = r0.get(r10)
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = android.text.TextUtils.isEmpty(r10)
            java.lang.String r9 = " not found on "
            java.lang.String r6 = "SoLoader"
            if (r0 != 0) goto Le
            if (r1 == 0) goto Le
            r11 = r18
            boolean r0 = r1.contains(r11)
            if (r0 == 0) goto Le
            java.lang.String r14 = "/"
            java.io.File r0 = r8.A00
            java.util.zip.ZipFile r5 = new java.util.zip.ZipFile
            r5.<init>(r0)
            java.util.Enumeration r3 = r5.entries()     // Catch: java.lang.Throwable -> Lc1
        L43:
            boolean r0 = r3.hasMoreElements()     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L90
            java.lang.Object r2 = r3.nextElement()     // Catch: java.lang.Throwable -> Lc1
            java.util.zip.ZipEntry r2 = (java.util.zip.ZipEntry) r2     // Catch: java.lang.Throwable -> Lc1
            if (r2 == 0) goto L43
            java.lang.String r1 = r2.getName()     // Catch: java.lang.Throwable -> Lc1
            java.lang.StringBuilder r0 = kotlin.AnonymousClass00.A0B(r14)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = kotlin.AnonymousClass00.A08(r11, r0)     // Catch: java.lang.Throwable -> Lc1
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L43
            X.B0 r12 = new X.B0     // Catch: java.lang.Throwable -> Lc1
            r12.<init>(r2, r5)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C3m.A01(r1, r11, r0)     // Catch: java.lang.Throwable -> Lba
            java.lang.String[] r13 = kotlin.C00323w.A03(r12)     // Catch: java.lang.Throwable -> Lb5
            kotlin.C3m.A00()     // Catch: java.lang.Throwable -> Lba
            int r4 = r13.length     // Catch: java.lang.Throwable -> Lba
            r3 = 0
        L78:
            if (r3 >= r4) goto L8d
            r2 = r13[r3]     // Catch: java.lang.Throwable -> Lba
            boolean r0 = r2.startsWith(r14)     // Catch: java.lang.Throwable -> Lba
            if (r0 != 0) goto L8a
            r1 = r7 | 1
            r0 = 0
            r15 = r17
            kotlin.AnonymousClass48.A03(r15, r2, r0, r1)     // Catch: java.lang.Throwable -> Lba
        L8a:
            int r3 = r3 + 1
            goto L78
        L8d:
            r12.close()     // Catch: java.lang.Throwable -> Lc1
        L90:
            r5.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            java.lang.String r0 = kotlin.AnonymousClass08.A05(r10, r0, r11)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r7 = r7 | 4
            java.lang.System.load(r0)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            goto Lbf
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass00.A0B(r11)
            r1.append(r9)
            r1.append(r10)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = kotlin.AnonymousClass00.A09(r0, r1, r7)
            android.util.Log.w(r6, r0, r2)
            goto Le
        Lb5:
            r0 = move-exception
            kotlin.C3m.A00()     // Catch: java.lang.Throwable -> Lba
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
            r5.close()     // Catch: java.lang.Throwable -> Lc5
        Lc5:
            throw r0
        Lc6:
            r0 = 0
            return r0
        Lc8:
            java.lang.String r1 = "SoLoader.init() not yet called"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.B3.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // kotlin.AnonymousClass49
    public final void A04(int i) throws IOException {
        int indexOf;
        int i2;
        String str = null;
        for (String str2 : this.A02) {
            if (!TextUtils.isEmpty(str2) && (indexOf = str2.indexOf(33)) >= 0 && (i2 = indexOf + 2) < str2.length()) {
                str = str2.substring(i2);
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
                                if (!map.containsKey(str2)) {
                                    map.put(str2, new HashSet());
                                }
                                map.get(str2).add(substring);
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

    public final String toString() {
        return getClass().getName() + "[root = " + this.A02.toString() + ']';
    }

    public B3(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A01("", str);
        this.A00 = new File(str);
    }

    public B3(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.A02 = A01(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }
}
