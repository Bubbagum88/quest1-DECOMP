package com.facebook.soloader;

import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* compiled from: SoLoader.java */
/* loaded from: classes.dex */
final class q implements o {
    final /* synthetic */ boolean a;
    final /* synthetic */ String b;
    final /* synthetic */ String c;
    final /* synthetic */ Runtime d;
    final /* synthetic */ Method e;

    q(boolean z, String str, String str2, Runtime runtime, Method method) {
        this.a = z;
        this.b = str;
        this.c = str2;
        this.d = runtime;
        this.e = method;
    }

    @Override // com.facebook.soloader.o
    public final void a() {
        throw new UnsupportedOperationException();
    }

    @Override // com.facebook.soloader.o
    public final void a(String str, int i) {
        String str2;
        if (!this.a) {
            System.load(str);
            return;
        }
        String str3 = (i & 4) == 4 ? this.b : this.c;
        try {
            try {
                synchronized (this.d) {
                    try {
                        str2 = (String) this.e.invoke(this.d, str, p.class.getClassLoader(), str3);
                    } catch (Throwable th) {
                        th = th;
                    }
                    try {
                        if (str2 != null) {
                            throw new UnsatisfiedLinkError(str2);
                        }
                    } catch (Throwable th2) {
                        th = th2;
                        throw th;
                    }
                }
                if (str2 != null) {
                    Log.e("SoLoader", "Error when loading lib: " + str2 + " lib hash: " + a(str) + " search path is " + str3);
                }
            } catch (Throwable th3) {
                if (0 != 0) {
                    Log.e("SoLoader", "Error when loading lib: " + ((String) null) + " lib hash: " + a(str) + " search path is " + str3);
                }
                throw th3;
            }
        } catch (IllegalAccessException | IllegalArgumentException | InvocationTargetException e) {
            throw new RuntimeException("Error: Cannot load ".concat(String.valueOf(str)), e);
        }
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
                    if (read > 0) {
                        messageDigest.update(bArr, 0, read);
                    } else {
                        String format = String.format("%32x", new BigInteger(1, messageDigest.digest()));
                        fileInputStream.close();
                        return format;
                    }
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
}
