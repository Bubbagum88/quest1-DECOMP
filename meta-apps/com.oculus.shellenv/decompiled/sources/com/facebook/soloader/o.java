package com.facebook.soloader;

import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* loaded from: classes.dex */
final class o implements m {

    /* renamed from: a, reason: collision with root package name */
    private /* synthetic */ boolean f70a;
    private /* synthetic */ String b;
    private /* synthetic */ String c;
    private /* synthetic */ Runtime d;
    private /* synthetic */ Method e;

    o(boolean z, String str, String str2, Runtime runtime, Method method) {
        this.f70a = z;
        this.b = str;
        this.c = str2;
        this.d = runtime;
        this.e = method;
    }

    private static String a(String str) {
        try {
            File file = new File(str);
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            FileInputStream fileInputStream = new FileInputStream(file);
            try {
                byte[] bArr = new byte[4096];
                while (true) {
                    int read = fileInputStream.read(bArr);
                    if (read <= 0) {
                        String format = String.format("%32x", new BigInteger(1, messageDigest.digest()));
                        fileInputStream.close();
                        return format;
                    }
                    messageDigest.update(bArr, 0, read);
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException | SecurityException | NoSuchAlgorithmException e) {
            return e.toString();
        }
    }

    @Override // com.facebook.soloader.m
    public final void a() {
        throw new UnsupportedOperationException();
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0035, code lost:
    
        if (r1 == null) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0037, code lost:
    
        android.util.Log.e("SoLoader", "Error when loading lib: " + r1 + " lib hash: " + a(r9) + " search path is " + r10);
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:?, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x005f, code lost:
    
        return;
     */
    @Override // com.facebook.soloader.m
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void a(java.lang.String r9, int r10) {
        /*
            r8 = this;
            boolean r0 = r8.f70a
            if (r0 == 0) goto Lb3
            r0 = 4
            r10 = r10 & r0
            r1 = 1
            r2 = 0
            if (r10 != r0) goto Lc
            r10 = 1
            goto Ld
        Lc:
            r10 = 0
        Ld:
            if (r10 == 0) goto L12
            java.lang.String r10 = r8.b
            goto L14
        L12:
            java.lang.String r10 = r8.c
        L14:
            r0 = 0
            java.lang.Runtime r3 = r8.d     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
            java.lang.reflect.Method r4 = r8.e     // Catch: java.lang.Throwable -> L6b
            java.lang.Runtime r5 = r8.d     // Catch: java.lang.Throwable -> L6b
            r6 = 3
            java.lang.Object[] r6 = new java.lang.Object[r6]     // Catch: java.lang.Throwable -> L6b
            r6[r2] = r9     // Catch: java.lang.Throwable -> L6b
            java.lang.Class<com.facebook.soloader.n> r2 = com.facebook.soloader.n.class
            java.lang.ClassLoader r2 = r2.getClassLoader()     // Catch: java.lang.Throwable -> L6b
            r6[r1] = r2     // Catch: java.lang.Throwable -> L6b
            r1 = 2
            r6[r1] = r10     // Catch: java.lang.Throwable -> L6b
            java.lang.Object r1 = r4.invoke(r5, r6)     // Catch: java.lang.Throwable -> L6b
            java.lang.String r1 = (java.lang.String) r1     // Catch: java.lang.Throwable -> L6b
            if (r1 != 0) goto L65
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L60
            if (r1 == 0) goto L5f
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            java.lang.String r2 = "Error when loading lib: "
            r0.<init>(r2)
            r0.append(r1)
            java.lang.String r1 = " lib hash: "
            r0.append(r1)
            java.lang.String r9 = a(r9)
            r0.append(r9)
            java.lang.String r9 = " search path is "
            r0.append(r9)
            r0.append(r10)
            java.lang.String r9 = r0.toString()
            java.lang.String r10 = "SoLoader"
            android.util.Log.e(r10, r9)
            goto Lb6
        L5f:
            return
        L60:
            r0 = move-exception
            r7 = r1
            r1 = r0
            r0 = r7
            goto L6c
        L65:
            java.lang.UnsatisfiedLinkError r0 = new java.lang.UnsatisfiedLinkError     // Catch: java.lang.Throwable -> L60
            r0.<init>(r1)     // Catch: java.lang.Throwable -> L60
            throw r0     // Catch: java.lang.Throwable -> L60
        L6b:
            r1 = move-exception
        L6c:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
            throw r1     // Catch: java.lang.Throwable -> L6e java.lang.reflect.InvocationTargetException -> L70 java.lang.IllegalArgumentException -> L72 java.lang.IllegalAccessException -> L74
        L6e:
            r1 = move-exception
            goto L89
        L70:
            r1 = move-exception
            goto L75
        L72:
            r1 = move-exception
            goto L75
        L74:
            r1 = move-exception
        L75:
            java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L6e
            java.lang.String r3 = "Error: Cannot load "
            r2.<init>(r3)     // Catch: java.lang.Throwable -> L6e
            r2.append(r9)     // Catch: java.lang.Throwable -> L6e
            java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L6e
            java.lang.RuntimeException r2 = new java.lang.RuntimeException     // Catch: java.lang.Throwable -> L6e
            r2.<init>(r0, r1)     // Catch: java.lang.Throwable -> L6e
            throw r2     // Catch: java.lang.Throwable -> L6e
        L89:
            if (r0 == 0) goto Lb2
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            java.lang.String r3 = "Error when loading lib: "
            r2.<init>(r3)
            r2.append(r0)
            java.lang.String r0 = " lib hash: "
            r2.append(r0)
            java.lang.String r9 = a(r9)
            r2.append(r9)
            java.lang.String r9 = " search path is "
            r2.append(r9)
            r2.append(r10)
            java.lang.String r9 = r2.toString()
            java.lang.String r10 = "SoLoader"
            android.util.Log.e(r10, r9)
        Lb2:
            throw r1
        Lb3:
            java.lang.System.load(r9)
        Lb6:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.soloader.o.a(java.lang.String, int):void");
    }
}
