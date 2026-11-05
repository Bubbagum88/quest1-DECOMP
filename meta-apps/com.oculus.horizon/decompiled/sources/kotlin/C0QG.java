package kotlin;

import android.content.Context;
import android.text.TextUtils;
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
/* renamed from: X.0QG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QG extends AbstractC05740kQ {
    public final File A00;
    public final Map<String, Set<String>> A01 = AnonymousClass000.A0l();
    public final Set<String> A02;

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0061, code lost:
    
        r12 = new kotlin.C0Q8(r2, r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0066, code lost:
    
        kotlin.C05960kt.A01("SoLoader.getElfDependencies[", r19, "]");
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x006d, code lost:
    
        r13 = kotlin.C05810kc.A03(r12);
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0071, code lost:
    
        kotlin.C05960kt.A00();
        r4 = r13.length;
        r3 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0076, code lost:
    
        if (r3 >= r4) goto L78;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0078, code lost:
    
        r2 = r13[r3];
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x007e, code lost:
    
        if (r2.startsWith("/") != false) goto L80;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0080, code lost:
    
        kotlin.C05750kR.A06(r18, r2, null, null, r6 | 1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0088, code lost:
    
        r3 = r3 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x008b, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x00b5, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x00b9, code lost:
    
        throw r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:37:0x00ba, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:38:0x00bb, code lost:
    
        r12.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x00be, code lost:
    
        throw r0;
     */
    @Override // kotlin.AbstractC05740kQ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int A03(android.os.StrictMode.ThreadPolicy r18, java.lang.String r19, int r20) throws java.io.IOException {
        /*
            r17 = this;
            r6 = r20
            X.0ka r0 = kotlin.C05750kR.A04
            if (r0 == 0) goto Lc8
            r7 = r17
            java.util.Set<java.lang.String> r0 = r7.A02
            java.util.Iterator r16 = r0.iterator()
        Le:
            boolean r0 = r16.hasNext()
            if (r0 == 0) goto Lc6
            java.lang.String r9 = kotlin.AnonymousClass000.A0Z(r16)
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
            java.lang.StringBuilder r0 = kotlin.AnonymousClass000.A0e(r14)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r0 = kotlin.AnonymousClass000.A0U(r10, r0)     // Catch: java.lang.Throwable -> Lc1
            boolean r0 = r1.endsWith(r0)     // Catch: java.lang.Throwable -> Lc1
            if (r0 == 0) goto L41
            X.0Q8 r12 = new X.0Q8     // Catch: java.lang.Throwable -> Lc1
            r12.<init>(r2, r11)     // Catch: java.lang.Throwable -> Lc1
            java.lang.String r1 = "SoLoader.getElfDependencies["
            java.lang.String r0 = "]"
            kotlin.C05960kt.A01(r1, r10, r0)     // Catch: java.lang.Throwable -> Lba
            java.lang.String[] r13 = kotlin.C05810kc.A03(r12)     // Catch: java.lang.Throwable -> Lb5
            kotlin.C05960kt.A00()     // Catch: java.lang.Throwable -> Lba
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
            kotlin.C05750kR.A06(r15, r2, r0, r0, r1)     // Catch: java.lang.Throwable -> Lba
        L88:
            int r3 = r3 + 1
            goto L76
        L8b:
            r12.close()     // Catch: java.lang.Throwable -> Lc1
        L8e:
            r11.close()
            java.lang.String r0 = java.io.File.separator     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            java.lang.String r1 = kotlin.C003303x.A09(r9, r0, r10)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r6 = r6 | 4
            X.0ka r0 = kotlin.C05750kR.A04     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            r0.load(r1, r6)     // Catch: java.lang.UnsatisfiedLinkError -> L9f
            goto Lbf
        L9f:
            r2 = move-exception
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0e(r10)
            r1.append(r8)
            r1.append(r9)
            java.lang.String r0 = " flag: "
            java.lang.String r0 = kotlin.AnonymousClass000.A0V(r0, r1, r6)
            android.util.Log.w(r5, r0, r2)
            goto Le
        Lb5:
            r0 = move-exception
            kotlin.C05960kt.A00()     // Catch: java.lang.Throwable -> Lba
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
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0J(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0QG.A03(android.os.StrictMode$ThreadPolicy, java.lang.String, int):int");
    }

    @Override // kotlin.AbstractC05740kQ
    public final void A04(int i) throws IOException {
        int iIndexOf;
        int i2;
        Iterator<String> it = this.A02.iterator();
        String strSubstring = null;
        while (it.hasNext()) {
            String strA0Z = AnonymousClass000.A0Z(it);
            if (!TextUtils.isEmpty(strA0Z) && (iIndexOf = strA0Z.indexOf(33)) >= 0 && (i2 = iIndexOf + 2) < strA0Z.length()) {
                strSubstring = strA0Z.substring(i2);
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
                                if (!map.containsKey(strA0Z)) {
                                    map.put(strA0Z, AnonymousClass001.A03());
                                }
                                map.get(strA0Z).add(strSubstring2);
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

    public C0QG(File file) {
        String name = file.getName();
        int iLastIndexOf = name.lastIndexOf(46);
        this.A02 = A00(iLastIndexOf > 0 ? name.substring(0, iLastIndexOf) : name, file.getAbsolutePath());
        this.A00 = file;
    }

    public static Set<String> A00(String str, String str2) {
        String strA09;
        HashSet hashSetA03 = AnonymousClass001.A03();
        String strA00 = C05730kP.A00();
        if (strA00 != null) {
            for (String str3 : strA00.split(":")) {
                if (str3.contains(AnonymousClass000.A0U(".apk!/", AnonymousClass000.A0e(str)))) {
                    hashSetA03.add(str3);
                }
            }
        }
        if (hashSetA03.isEmpty()) {
            String[] strArrA04 = C05720kN.A04();
            if (!TextUtils.isEmpty(str2) && strArrA04.length > 0 && (strA09 = C003303x.A09(str2, "!/lib/", strArrA04[0])) != null) {
                hashSetA03.add(strA09);
            }
        }
        return hashSetA03;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(AnonymousClass000.A0Q(this));
        sbA0b.append("[root = ");
        sbA0b.append(this.A02.toString());
        return AnonymousClass000.A0Y(sbA0b, ']');
    }

    public C0QG(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.A02 = A00("", str);
        this.A00 = AnonymousClass000.A0D(str);
    }
}
