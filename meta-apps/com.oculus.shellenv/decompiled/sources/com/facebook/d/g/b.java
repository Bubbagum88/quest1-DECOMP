package com.facebook.d.g;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.LruCache;
import com.facebook.d.g.b.f;
import com.facebook.d.g.c.k;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class b {

    public static class a extends LruCache {
        public a() {
            super(100);
        }
    }

    /* renamed from: com.facebook.d.g.b$b, reason: collision with other inner class name */
    public static class C0007b extends LruCache {
        public C0007b() {
            super(100);
        }
    }

    static {
        new C0007b();
        new a();
    }

    public static int a(Context context, String str) {
        return c(context, str).applicationInfo.uid;
    }

    private static Signature a(PackageInfo packageInfo) {
        if (packageInfo.signatures == null || packageInfo.signatures.length == 0) {
            throw new com.facebook.d.g.b.e(packageInfo.packageName);
        }
        if (packageInfo.signatures.length > 1) {
            throw new com.facebook.d.g.b.a(packageInfo.packageName);
        }
        if (packageInfo.signatures[0] != null) {
            return packageInfo.signatures[0];
        }
        throw new f(packageInfo.packageName);
    }

    public static k a(Context context, String[] strArr) {
        Signature a2 = a(c(context, strArr[0]));
        if (strArr.length > 1) {
            for (int i = 1; i < strArr.length; i++) {
                if (!a2.equals(a(c(context, strArr[i])))) {
                    throw new com.facebook.d.g.b.a("packageName=" + Arrays.toString(strArr));
                }
            }
        }
        return a(a2);
    }

    private static k a(Signature signature) {
        try {
            return new k(d.a(signature.toByteArray(), "SHA-1"), d.a(signature.toByteArray(), "SHA-256"));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    public static k b(Context context, String str) {
        return a(a(c(context, str)));
    }

    private static PackageInfo c(Context context, String str) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new com.facebook.d.g.b.c(str);
            }
            if (str.equals(packageInfo.packageName)) {
                return packageInfo;
            }
            throw new com.facebook.d.g.b.b(str, packageInfo.packageName);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new com.facebook.d.g.b.d(str + " not found by PackageManager.");
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
