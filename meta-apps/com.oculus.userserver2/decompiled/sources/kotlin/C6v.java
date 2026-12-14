package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import android.util.Base64;
import android.util.LruCache;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

@SuppressLint({"CatchGeneralException"})
/* renamed from: X.6v, reason: invalid class name */
/* loaded from: classes.dex */
public final class C6v {
    public static final C6u A01 = new LruCache<Integer, Signature>() { // from class: X.6u
    };
    public static final C6t A00 = new LruCache<Integer, String[]>() { // from class: X.6t
    };

    public static AF A04(Context context, String[] strArr) {
        Signature A02 = A02(A01(context, strArr[0]));
        int length = strArr.length;
        int i = 1;
        if (length > 1) {
            while (A02.equals(A02(A01(context, strArr[i])))) {
                i++;
                if (i < length) {
                }
            }
            throw new C00278j(AnonymousClass00.A0G(Arrays.toString(strArr), AnonymousClass00.A0M("packageName=")));
        }
        return A05(A02);
    }

    public static long A00(Context context, String str) {
        try {
            return Build.VERSION.SDK_INT >= 28 ? C6L.A00(context.getPackageManager().getPackageInfo(str, 0)) : r2.versionCode;
        } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
            return 0L;
        }
    }

    public static Signature A02(PackageInfo packageInfo) {
        int length;
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr == null || (length = signatureArr.length) == 0) {
            throw new C8z(packageInfo.packageName);
        }
        if (length > 1) {
            throw new C00278j(packageInfo.packageName);
        }
        Signature signature = signatureArr[0];
        if (signature != null) {
            return signature;
        }
        throw new C9C(packageInfo.packageName);
    }

    @SuppressLint({"CatchGeneralException"})
    public static PackageInfo A01(Context context, String str) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new C8v(str);
            }
            String str2 = packageInfo.packageName;
            if (str.equals(str2)) {
                return packageInfo;
            }
            throw new C8u(str, str2);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new C00328x(AnonymousClass00.A0G(" not found by PackageManager.", AnonymousClass00.A0M(str)));
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static AF A03(Context context, String str) {
        return A05(A02(A01(context, str)));
    }

    public static AF A05(Signature signature) {
        try {
            byte[] byteArray = signature.toByteArray();
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            messageDigest.update(byteArray);
            String encodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            byte[] byteArray2 = signature.toByteArray();
            MessageDigest messageDigest2 = MessageDigest.getInstance("SHA-256");
            messageDigest2.update(byteArray2);
            return AF.A00("test", encodeToString, Base64.encodeToString(messageDigest2.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static String[] A06(Context context, int i) {
        try {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
            if (packagesForUid == null || packagesForUid.length == 0) {
                throw new C00328x(C0Z.A01("No packageName associated with uid=", i));
            }
            return packagesForUid;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
