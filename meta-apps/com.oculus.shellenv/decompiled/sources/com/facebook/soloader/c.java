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

/* loaded from: classes.dex */
public final class c extends p {

    /* renamed from: a, reason: collision with root package name */
    private final Map f56a = new HashMap();
    private final Set b;
    private final File c;

    public c(Context context) {
        String str = context.getApplicationInfo().sourceDir;
        this.b = a("", str);
        this.c = new File(str);
    }

    public c(File file) {
        String name = file.getName();
        int lastIndexOf = name.lastIndexOf(46);
        this.b = a(lastIndexOf > 0 ? name.substring(0, lastIndexOf) : name, file.getAbsolutePath());
        this.c = file;
    }

    private static Set a(String str, String str2) {
        HashSet hashSet = new HashSet();
        String str3 = null;
        String a2 = Build.VERSION.SDK_INT >= 14 ? SysUtil.a.a() : null;
        if (a2 != null) {
            for (String str4 : a2.split(":")) {
                if (str4.contains(str + ".apk!/")) {
                    hashSet.add(str4);
                }
            }
        }
        if (hashSet.isEmpty()) {
            String[] a3 = SysUtil.a();
            if (!TextUtils.isEmpty(str2) && a3.length > 0) {
                str3 = str2 + "!/lib/" + a3[0];
            }
            if (str3 != null) {
                hashSet.add(str3);
            }
        }
        return hashSet;
    }

    private static String[] a(String str, e eVar) {
        if (n.f69a) {
            k.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return l.a(str, eVar);
        } finally {
            if (n.f69a) {
                Trace.endSection();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0031, code lost:
    
        r2 = new com.facebook.soloader.g(r1, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0036, code lost:
    
        r8 = a(r8, r2);
        r3 = r8.length;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003c, code lost:
    
        if (r4 >= r3) goto L44;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003e, code lost:
    
        r5 = r8[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0044, code lost:
    
        if (r5.startsWith("/") != false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0046, code lost:
    
        com.facebook.soloader.n.a(r5, r9 | 1, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004b, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x004e, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0057, code lost:
    
        r1.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x005a, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0052, code lost:
    
        r8 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x0053, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0056, code lost:
    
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
            java.util.Enumeration r2 = r1.entries()     // Catch: java.lang.Throwable -> L5b
        Ld:
            boolean r3 = r2.hasMoreElements()     // Catch: java.lang.Throwable -> L5b
            if (r3 == 0) goto L57
            java.lang.Object r3 = r2.nextElement()     // Catch: java.lang.Throwable -> L5b
            java.util.zip.ZipEntry r3 = (java.util.zip.ZipEntry) r3     // Catch: java.lang.Throwable -> L5b
            if (r3 == 0) goto Ld
            java.lang.String r4 = r3.getName()     // Catch: java.lang.Throwable -> L5b
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L5b
            r5.<init>(r0)     // Catch: java.lang.Throwable -> L5b
            r5.append(r8)     // Catch: java.lang.Throwable -> L5b
            java.lang.String r5 = r5.toString()     // Catch: java.lang.Throwable -> L5b
            boolean r4 = r4.endsWith(r5)     // Catch: java.lang.Throwable -> L5b
            if (r4 == 0) goto Ld
            com.facebook.soloader.g r2 = new com.facebook.soloader.g     // Catch: java.lang.Throwable -> L5b
            r2.<init>(r1, r3)     // Catch: java.lang.Throwable -> L5b
            java.lang.String[] r8 = a(r8, r2)     // Catch: java.lang.Throwable -> L52
            int r3 = r8.length     // Catch: java.lang.Throwable -> L52
            r4 = 0
        L3c:
            if (r4 >= r3) goto L4e
            r5 = r8[r4]     // Catch: java.lang.Throwable -> L52
            boolean r6 = r5.startsWith(r0)     // Catch: java.lang.Throwable -> L52
            if (r6 != 0) goto L4b
            r6 = r9 | 1
            com.facebook.soloader.n.a(r5, r6, r10)     // Catch: java.lang.Throwable -> L52
        L4b:
            int r4 = r4 + 1
            goto L3c
        L4e:
            r2.close()     // Catch: java.lang.Throwable -> L5b
            goto L57
        L52:
            r8 = move-exception
            r2.close()     // Catch: java.lang.Throwable -> L56
        L56:
            throw r8     // Catch: java.lang.Throwable -> L5b
        L57:
            r1.close()
            return
        L5b:
            r8 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L5f
        L5f:
            goto L61
        L60:
            throw r8
        L61:
            goto L60
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.c.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    private synchronized void b(String str, String str2) {
        if (!this.f56a.containsKey(str)) {
            this.f56a.put(str, new HashSet());
        }
        ((Set) this.f56a.get(str)).add(str2);
    }

    @Override // com.facebook.soloader.p
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        if (n.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        for (String str2 : this.b) {
            Set set = (Set) this.f56a.get(str2);
            if (TextUtils.isEmpty(str2) || set == null || !set.contains(str)) {
                StringBuilder sb = new StringBuilder();
                sb.append(str);
                sb.append(" not found on ");
                sb.append(str2);
            } else {
                b(str, i, threadPolicy);
                try {
                    i |= 4;
                    n.b.a(str2 + File.separator + str, i);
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

    @Override // com.facebook.soloader.p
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

    public final boolean a() {
        return !this.b.isEmpty();
    }

    @Override // com.facebook.soloader.p
    public final String toString() {
        return getClass().getName() + "[root = " + this.b.toString() + ']';
    }
}
