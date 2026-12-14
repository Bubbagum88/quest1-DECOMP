package com.facebook.soloader;

import android.content.Context;
import android.os.Build;
import android.os.StrictMode;
import android.os.Trace;
import android.text.TextUtils;
import android.util.Log;
import com.facebook.soloader.o;
import java.io.File;
import java.util.Collections;
import java.util.Enumeration;
import java.util.HashSet;
import java.util.Set;
import java.util.zip.ZipEntry;
import java.util.zip.ZipFile;

/* loaded from: classes.dex */
public final class d extends q {
    private static final Set a = Collections.synchronizedSet(new HashSet());
    private final String b;
    private final File c;

    public d(Context context) {
        String str = null;
        String a2 = Build.VERSION.SDK_INT >= 14 ? o.a.a() : null;
        if (a2 != null) {
            String[] split = a2.split(":");
            int length = split.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                String str2 = split[i];
                if (str2.contains(".apk!/")) {
                    str = str2;
                    break;
                }
                i++;
            }
        }
        this.b = str;
        this.c = new File(context.getApplicationInfo().sourceDir);
    }

    private static String[] a(String str, f fVar) {
        if (o.a) {
            a.a("SoLoader.getElfDependencies[", str, "]");
        }
        try {
            return l.a(fVar);
        } finally {
            if (o.a) {
                Trace.endSection();
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0031, code lost:
    
        r2 = new com.facebook.soloader.h(r1, r3);
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0036, code lost:
    
        r8 = a(r8, r2);
        r3 = r8.length;
        r4 = 0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x003c, code lost:
    
        if (r4 >= r3) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x003e, code lost:
    
        r5 = r8[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0046, code lost:
    
        if (com.facebook.soloader.d.a.contains(r5) != false) goto L48;
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x004c, code lost:
    
        if (r5.startsWith("/") != false) goto L49;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004e, code lost:
    
        com.facebook.soloader.o.a(r5, r9 | 1, r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0053, code lost:
    
        r4 = r4 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0056, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x005f, code lost:
    
        r1.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0062, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x005a, code lost:
    
        r8 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x005b, code lost:
    
        r2.close();
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x005e, code lost:
    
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
            java.util.Enumeration r2 = r1.entries()     // Catch: java.lang.Throwable -> L63
        Ld:
            boolean r3 = r2.hasMoreElements()     // Catch: java.lang.Throwable -> L63
            if (r3 == 0) goto L5f
            java.lang.Object r3 = r2.nextElement()     // Catch: java.lang.Throwable -> L63
            java.util.zip.ZipEntry r3 = (java.util.zip.ZipEntry) r3     // Catch: java.lang.Throwable -> L63
            if (r3 == 0) goto Ld
            java.lang.String r4 = r3.getName()     // Catch: java.lang.Throwable -> L63
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L63
            r5.<init>(r0)     // Catch: java.lang.Throwable -> L63
            r5.append(r8)     // Catch: java.lang.Throwable -> L63
            java.lang.String r5 = r5.toString()     // Catch: java.lang.Throwable -> L63
            boolean r4 = r4.endsWith(r5)     // Catch: java.lang.Throwable -> L63
            if (r4 == 0) goto Ld
            com.facebook.soloader.h r2 = new com.facebook.soloader.h     // Catch: java.lang.Throwable -> L63
            r2.<init>(r1, r3)     // Catch: java.lang.Throwable -> L63
            java.lang.String[] r8 = a(r8, r2)     // Catch: java.lang.Throwable -> L5a
            int r3 = r8.length     // Catch: java.lang.Throwable -> L5a
            r4 = 0
        L3c:
            if (r4 >= r3) goto L56
            r5 = r8[r4]     // Catch: java.lang.Throwable -> L5a
            java.util.Set r6 = com.facebook.soloader.d.a     // Catch: java.lang.Throwable -> L5a
            boolean r6 = r6.contains(r5)     // Catch: java.lang.Throwable -> L5a
            if (r6 != 0) goto L53
            boolean r6 = r5.startsWith(r0)     // Catch: java.lang.Throwable -> L5a
            if (r6 != 0) goto L53
            r6 = r9 | 1
            com.facebook.soloader.o.a(r5, r6, r10)     // Catch: java.lang.Throwable -> L5a
        L53:
            int r4 = r4 + 1
            goto L3c
        L56:
            r2.close()     // Catch: java.lang.Throwable -> L63
            goto L5f
        L5a:
            r8 = move-exception
            r2.close()     // Catch: java.lang.Throwable -> L5e
        L5e:
            throw r8     // Catch: java.lang.Throwable -> L63
        L5f:
            r1.close()
            return
        L63:
            r8 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L67
        L67:
            goto L69
        L68:
            throw r8
        L69:
            goto L68
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.d.b(java.lang.String, int, android.os.StrictMode$ThreadPolicy):void");
    }

    @Override // com.facebook.soloader.q
    public final int a(String str, int i, StrictMode.ThreadPolicy threadPolicy) {
        if (o.b == null) {
            throw new IllegalStateException("SoLoader.init() not yet called");
        }
        if (!a.contains(str) || TextUtils.isEmpty(this.b)) {
            Log.d("SoLoader", str + " not found on " + this.b);
            return 0;
        }
        b(str, i, threadPolicy);
        int i2 = i | 4;
        try {
            o.b.a(this.b + File.separator + str, i2);
            Log.d("SoLoader", str + " found on DirectAPKSoSource: " + i2);
            return 1;
        } catch (UnsatisfiedLinkError e) {
            Log.w("SoLoader", str + " not found on DirectAPKSoSource: " + i2, e);
            return 0;
        }
    }

    @Override // com.facebook.soloader.q
    protected final void a(int i) {
        int indexOf;
        int i2;
        String substring = (TextUtils.isEmpty(this.b) || (indexOf = this.b.indexOf(33)) < 0 || (i2 = indexOf + 2) >= this.b.length()) ? null : this.b.substring(i2);
        if (substring == null) {
            return;
        }
        ZipFile zipFile = new ZipFile(this.c);
        try {
            Enumeration<? extends ZipEntry> entries = zipFile.entries();
            while (entries.hasMoreElements()) {
                ZipEntry nextElement = entries.nextElement();
                if (nextElement != null && nextElement.getName().startsWith(substring) && nextElement.getName().endsWith(".so") && nextElement.getMethod() == 0) {
                    a.add(nextElement.getName().substring(substring.length() + 1));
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

    @Override // com.facebook.soloader.q
    public final String toString() {
        return getClass().getName() + "[root = " + this.b + ']';
    }
}
