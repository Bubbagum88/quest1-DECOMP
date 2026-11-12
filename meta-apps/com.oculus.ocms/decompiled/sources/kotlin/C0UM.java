package kotlin;

import android.content.Context;
import android.text.TextUtils;
import com.oculus.appmanager.info.ApkUpdateStorage;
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
/* renamed from: X.0UM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UM extends AbstractC00750Cp {
    public final File A00;
    public final Map<String, Set<String>> A01 = AnonymousClass000.A0e();
    public final Set<String> A02;

    public static Set<String> A00(String str, String str2) {
        String strA0C;
        HashSet hashSet = new HashSet();
        String strA00 = C00730Cm.A00();
        if (strA00 != null) {
            for (String str3 : strA00.split(ApkUpdateStorage.LIST_DELIMITER)) {
                if (str3.contains(AnonymousClass000.A0Q(".apk!/", AnonymousClass000.A0X(str)))) {
                    hashSet.add(str3);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] strArrA04 = C00610Be.A04();
            if (!TextUtils.isEmpty(str2) && strArrA04.length > 0 && (strA0C = AnonymousClass008.A0C(str2, "!/lib/", strArrA04[0])) != null) {
                hashSet.add(strA0C);
            }
        }
        return hashSet;
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0061, code lost:
    
        r12 = new kotlin.C0UJ(r2, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0066, code lost:
    
        kotlin.C0FT.A01("SoLoader.getElfDependencies[", r19, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x006d, code lost:
    
        r13 = kotlin.C0DT.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0071, code lost:
    
        kotlin.C0FT.A00();
        r10 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0076, code lost:
    
        if (r3 >= r10) goto L79;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0078, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x007e, code lost:
    
        if (r2.startsWith("/") != false) goto L81;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0080, code lost:
    
        kotlin.C00770Cr.A05(r18, r2, null, r6 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0088, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x008b, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:35:0x00be, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00c2, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00c3, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:40:0x00c7, code lost:
    
        throw r0;
     */
    @Override // kotlin.AbstractC00750Cp
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A03(android.os.StrictMode.ThreadPolicy r18, java.lang.String r19, int r20) throws java.security.NoSuchAlgorithmException, java.io.IOException {
        /*
            r17 = this;
            r6 = r20
            X.0UB r0 = kotlin.C00770Cr.A04
            if (r0 == 0) goto Lda
            r7 = r17
            java.util.Set<java.lang.String> r0 = r7.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Ld8
            java.lang.String r8 = kotlin.AnonymousClass000.A0T(r16)
            java.util.Map<java.lang.String, java.util.Set<java.lang.String>> r0 = r7.A01
            java.lang.Object r1 = r0.get(r8)
            java.util.Set r1 = (java.util.Set) r1
            boolean r0 = android.text.TextUtils.isEmpty(r8)
            java.lang.String r5 = " not found on "
            java.lang.String r4 = "SoLoader"
            r9 = r19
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
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0X(r14)     // Catch: java.lang.Throwable -> Ld3
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r9, r0)     // Catch: java.lang.Throwable -> Ld3
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Ld3
            if (r0 == 0) goto L41
            X.0UJ r12 = new X.0UJ     // Catch: java.lang.Throwable -> Ld3
            r12.<init>(r2, r11)     // Catch: java.lang.Throwable -> Ld3
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C0FT.A01(r1, r9, r0)     // Catch: java.lang.Throwable -> Lc3
            java.lang.String[] r13 = kotlin.C0DT.A03(r12)     // Catch: java.lang.Throwable -> Lbe
            kotlin.C0FT.A00()     // Catch: java.lang.Throwable -> Lc3
            int r10 = r13.length     // Catch: java.lang.Throwable -> Lc3
            r3 = 0
        L76:
            if (r3 >= r10) goto L8b
            r2 = r13[r3]     // Catch: java.lang.Throwable -> Lc3
            boolean r0 = r2.startsWith(r14)     // Catch: java.lang.Throwable -> Lc3
            if (r0 != 0) goto L88
            r1 = r6 | 1
            r0 = 0
            r15 = r18
            kotlin.C00770Cr.A05(r15, r2, r0, r1)     // Catch: java.lang.Throwable -> Lc3
        L88:
            int r3 = r3 + 1
            goto L76
        L8b:
            r12.close()     // Catch: java.lang.Throwable -> Ld3
        L8e:
            r11.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            java.lang.String r1 = kotlin.AnonymousClass008.A0C(r8, r0, r9)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r6 = r6 | 4
            X.0UB r0 = kotlin.C00770Cr.A04     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r0.A00(r1, r6)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            goto Lc8
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0X(r9)
            r1.append(r5)
            r1.append(r8)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = kotlin.AnonymousClass000.A0R(r0, r1, r6)
            android.util.Log.w(r4, r0, r2)
            goto Le
        Lb5:
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r9, r5, r8)
            android.util.Log.v(r4, r0)
            goto Le
        Lbe:
            r0 = move-exception
            kotlin.C0FT.A00()     // Catch: java.lang.Throwable -> Lc3
            throw r0     // Catch: java.lang.Throwable -> Lc3
        Lc3:
            r0 = move-exception
            r12.close()     // Catch: java.lang.Throwable -> Lc7
        Lc7:
            throw r0     // Catch: java.lang.Throwable -> Ld3
        Lc8:
            java.lang.String r0 = " found on "
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r9, r0, r8)
            android.util.Log.d(r4, r0)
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
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0UM.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // kotlin.AbstractC00750Cp
    public final void A04(int i) throws IOException {
        int iIndexOf;
        int i2;
        Iterator<String> it = this.A02.iterator();
        String strSubstring = null;
        while (it.hasNext()) {
            String strA0T = AnonymousClass000.A0T(it);
            if (!TextUtils.isEmpty(strA0T) && (iIndexOf = strA0T.indexOf(33)) >= 0 && (i2 = iIndexOf + 2) < strA0T.length()) {
                strSubstring = strA0T.substring(i2);
            }
            if (!TextUtils.isEmpty(strSubstring)) {
                ZipFile zipFile = new ZipFile(this.A00);
                try {
                    Enumeration<? extends ZipEntry> enumerationEntries = zipFile.entries();
                    while (enumerationEntries.hasMoreElements()) {
                        ZipEntry zipEntryNextElement = enumerationEntries.nextElement();
                        if (zipEntryNextElement != null && zipEntryNextElement.getName().startsWith(strSubstring) && zipEntryNextElement.getName().endsWith(".so") && zipEntryNextElement.getMethod() == 0) {
                            String strSubstring2 = zipEntryNextElement.getName().substring(strSubstring.length() + 1);
                            synchronized (this) {
                                Map<String, Set<String>> map = this.A01;
                                if (!map.containsKey(strA0T)) {
                                    map.put(strA0T, new HashSet());
                                }
                                map.get(strA0T).add(strSubstring2);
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

    public C0UM(File file) {
        String name = file.getName();
        int iLastIndexOf = name.lastIndexOf(46);
        this.A02 = A00(iLastIndexOf > 0 ? name.substring(0, iLastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(AnonymousClass000.A0M(this));
        sbA0U.append("[root = ");
        sbA0U.append(this.A02.toString());
        return AnonymousClass000.A0S(sbA0U, ']');
    }

    public C0UM(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A00("", str);
        this.A00 = new File(str);
    }
}
