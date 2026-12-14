package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Base64;
import android.util.LruCache;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

/* renamed from: X.0ry, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01310ry {
    public static final C01300rx A01 = new LruCache() { // from class: X.0rx
    };
    public static final C0rw A00 = new LruCache() { // from class: X.0rw
    };

    public static C01450sb A03(Context context, String[] strArr) {
        Signature A012 = A01(A00(context, strArr[0]));
        int length = strArr.length;
        int i = 1;
        if (length > 1) {
            while (A012.equals(A01(A00(context, strArr[i])))) {
                i++;
                if (i < length) {
                }
            }
            throw new C01390sK(AnonymousClass000.A0k(Arrays.toString(strArr), AnonymousClass000.A0n("packageName=")));
        }
        return A04(A012);
    }

    public static Signature A01(PackageInfo packageInfo) {
        int length;
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr == null || (length = signatureArr.length) == 0) {
            throw new C01410sO(packageInfo.packageName);
        }
        if (length > 1) {
            throw new C01390sK(packageInfo.packageName);
        }
        Signature signature = signatureArr[0];
        if (signature != null) {
            return signature;
        }
        throw new C01420sP(packageInfo.packageName);
    }

    public static PackageInfo A00(Context context, String str) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new C0sM(str);
            }
            String str2 = packageInfo.packageName;
            if (str.equals(str2)) {
                return packageInfo;
            }
            throw new C01400sL(str, str2);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new C0sN(AnonymousClass000.A0k(" not found by PackageManager.", AnonymousClass000.A0n(str)));
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static C01450sb A02(Context context, String str) {
        return A04(A01(A00(context, str)));
    }

    public static C01450sb A04(Signature signature) {
        try {
            byte[] byteArray = signature.toByteArray();
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-1");
            messageDigest.update(byteArray);
            String encodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            byte[] byteArray2 = signature.toByteArray();
            MessageDigest messageDigest2 = MessageDigest.getInstance("SHA-256");
            messageDigest2.update(byteArray2);
            return C01450sb.A00("test", encodeToString, Base64.encodeToString(messageDigest2.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    public static String[] A05(Context context, int i) {
        try {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
            if (packagesForUid == null || packagesForUid.length == 0) {
                throw new C0sN(AnonymousClass003.A0S(AnonymousClass000.A0n("No packageName associated with uid="), i));
            }
            return packagesForUid;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
