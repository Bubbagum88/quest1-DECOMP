package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.SysUtil;
import java.io.File;
import java.util.Enumeration;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;
import javax.annotation.concurrent.ThreadSafe;

/* compiled from: DirectApkSoSource.java */
@ThreadSafe
/* loaded from: classes.dex */
public final class d extends r {
    private final Map<String, Set<String>> a = new HashMap();
    private final Set<String> b;
    private final File c;

    public d(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.b = a("", str);
        this.c = new File(str);
    }

    public d(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.b = a(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.c = file;
    }

    @Override // com.facebook.soloader.r
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        if (p.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        for (String str2 : this.b) {
            Set<String> set = this.a.get(str2);
            if (TextUtils.isEmpty(str2) || set == null || !set.contains(str)) {
                StringBuilder sb = new StringBuilder();
                sb.append(str);
                sb.append(" not found on ");
                sb.append(str2);
            } else {
                b(str, i, threadPolicy);
                try {
                    i |= 4;
                    p.b.a(str2 + File.separator + str, i);
                    StringBuilder sb2 = new StringBuilder();
                    sb2.append(str);
                    sb2.append(" found on ");
                    sb2.append(str2);
                    return 1;
                } catch (UnsatisfiedLinkError e) {
                    Log.w("SoLoader", str + " not found on " + str2 + " flag: " + i, e);
                }
            }
        }
        return 0;
    }

    public final boolean a() {
        return !this.b.isEmpty();
    }

    private static Set<String> a(String str, String str2) {
        HashSet hashSet = new HashSet();
        String str3 = null;
        String a = Build.VERSION.SDK_INT >= 14 ? SysUtil.a.a() : null;
        if (a != null) {
            for (String str4 : a.split(":")) {
                if (str4.contains(str + ".apk!/")) {
                    hashSet.add(str4);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] a2 = SysUtil.a();
            if (!TextUtils.isEmpty(str2) && a2.length > 0) {
                str3 = str2 + "!/lib/" + a2[0];
            }
            if (str3 != null) {
                hashSet.add(str3);
            }
        }
        return hashSet;
    }

    private static String[] a(String str, f fVar) {
        if (p.a) {
            a.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return m.a(str, fVar);
        } finally {
            if (p.a) {
                Trace.endSection();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x002d, code lost:
    
        r2 = new com.facebook.soloader.h(r1, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0032, code lost:
    
        r8 = a(r8, r2);
        r3 = r8.length;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0038, code lost:
    
        if (r4 >= r3) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003a, code lost:
    
        r5 = r8[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0040, code lost:
    
        if (r5.startsWith("/") != false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0042, code lost:
    
        com.facebook.soloader.p.a(r5, r9 | 1, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0047, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x004a, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0053, code lost:
    
        r1.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004e, code lost:
    
        r8 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x004f, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0052, code lost:
    
        throw r8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void b(java.lang.String r8, int r9, android.os.StrictMode.ThreadPolicy r10) {
        /*
            r7 = this;
            java.lang.String r0 = "/"
            java.util.zip.ZipFile r1 = new java.util.zip.ZipFile
            java.io.File r2 = r7.c
            r1.<init>(r2)
            java.util.Enumeration r2 = r1.entries()     // Catch: java.lang.Throwable -> L57
        Ld:
            boolean r3 = r2.hasMoreElements()     // Catch: java.lang.Throwable -> L57
            if (r3 == 0) goto L53
            java.lang.Object r3 = r2.nextElement()     // Catch: java.lang.Throwable -> L57
            java.util.zip.ZipEntry r3 = (java.util.zip.ZipEntry) r3     // Catch: java.lang.Throwable -> L57
            if (r3 == 0) goto Ld
            java.lang.String r4 = r3.getName()     // Catch: java.lang.Throwable -> L57
            java.lang.String r5 = java.lang.String.valueOf(r8)     // Catch: java.lang.Throwable -> L57
            java.lang.String r5 = r0.concat(r5)     // Catch: java.lang.Throwable -> L57
            boolean r4 = r4.endsWith(r5)     // Catch: java.lang.Throwable -> L57
            if (r4 == 0) goto Ld
            com.facebook.soloader.h r2 = new com.facebook.soloader.h     // Catch: java.lang.Throwable -> L57
            r2.<init>(r1, r3)     // Catch: java.lang.Throwable -> L57
            java.lang.String[] r8 = a(r8, r2)     // Catch: java.lang.Throwable -> L4e
            int r3 = r8.length     // Catch: java.lang.Throwable -> L4e
            r4 = 0
        L38:
            if (r4 >= r3) goto L4a
            r5 = r8[r4]     // Catch: java.lang.Throwable -> L4e
            boolean r6 = r5.startsWith(r0)     // Catch: java.lang.Throwable -> L4e
            if (r6 != 0) goto L47
            r6 = r9 | 1
            com.facebook.soloader.p.a(r5, r6, r10)     // Catch: java.lang.Throwable -> L4e
        L47:
            int r4 = r4 + 1
            goto L38
        L4a:
            r2.close()     // Catch: java.lang.Throwable -> L57
            goto L53
        L4e:
            r8 = move-exception
            r2.close()     // Catch: java.lang.Throwable -> L52
        L52:
            throw r8     // Catch: java.lang.Throwable -> L57
        L53:
            r1.close()
            return
        L57:
            r8 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L5b
        L5b:
            goto L5d
        L5c:
            throw r8
        L5d:
            goto L5c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.d.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    @Override // com.facebook.soloader.r
    protected final void a(int i) {
        int indexOf;
        int i2;
        String str = null;
        for (String str2 : this.b) {
            if (!TextUtils.isEmpty(str2) && (indexOf = str2.indexOf(33)) >= 0 && (i2 = indexOf + 2) < str2.length()) {
                str = str2.substring(i2);
            }
            if (!TextUtils.isEmpty(str)) {
                ZipFile zipFile = new ZipFile(this.c);
                try {
                    Enumeration<? extends ZipEntry> entries = zipFile.entries();
                    while (entries.hasMoreElements()) {
                        ZipEntry nextElement = entries.nextElement();
                        if (nextElement != null && nextElement.getName().startsWith(str) && nextElement.getName().endsWith(".so") && nextElement.getMethod() == 0) {
                            b(str2, nextElement.getName().substring(str.length() + 1));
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

    @Override // com.facebook.soloader.r
    public final String toString() {
        return getClass().getName() + "[root = " + this.b.toString() + ']';
    }

    private synchronized void b(String str, String str2) {
        if (!this.a.containsKey(str)) {
            this.a.put(str, new HashSet());
        }
        this.a.get(str).add(str2);
    }
}
