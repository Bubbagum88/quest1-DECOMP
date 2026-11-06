package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Build;
import android.util.Base64;
import android.util.LruCache;
import com.oculus.ocms.file_util.VerifyUtil;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

@SuppressLint({"CatchGeneralException"})
/* renamed from: X.0Qw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02030Qw {
    public static final C02090Rf A01 = new LruCache<Integer, Signature>() { // from class: X.0Rf
    };
    public static final C0S9 A00 = new LruCache<Integer, String[]>() { // from class: X.0S9
    };

    public static C0HQ A04(Context context, String[] strArr) {
        Signature signatureA02 = A02(A01(context, strArr[0]));
        int length = strArr.length;
        int i = 1;
        if (length > 1) {
            while (signatureA02.equals(A02(A01(context, strArr[i])))) {
                i++;
                if (i < length) {
                }
            }
            throw new C0Lh(AnonymousClass000.A0Q(Arrays.toString(strArr), AnonymousClass000.A0X("packageName=")));
        }
        return A05(signatureA02);
    }

    public static long A00(Context context, String str) throws PackageManager.NameNotFoundException {
        try {
            return Build.VERSION.SDK_INT >= 28 ? C0SA.A00(context.getPackageManager().getPackageInfo(str, 0)) : r2.versionCode;
        } catch (PackageManager.NameNotFoundException | RuntimeException unused) {
            return 0L;
        }
    }

    public static Signature A02(PackageInfo packageInfo) {
        int length;
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr == null || (length = signatureArr.length) == 0) {
            throw new C0LY(packageInfo.packageName);
        }
        if (length > 1) {
            throw new C0Lh(packageInfo.packageName);
        }
        Signature signature = signatureArr[0];
        if (signature != null) {
            return signature;
        }
        throw new C0LX(packageInfo.packageName);
    }

    @SuppressLint({"CatchGeneralException"})
    public static PackageInfo A01(Context context, String str) throws PackageManager.NameNotFoundException {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new C01500La(str);
            }
            String str2 = packageInfo.packageName;
            if (str.equals(str2)) {
                return packageInfo;
            }
            throw new C0Lb(str, str2);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new C0LZ(AnonymousClass000.A0Q(" not found by PackageManager.", AnonymousClass000.A0X(str)));
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static C0HQ A03(Context context, String str) {
        return A05(A02(A01(context, str)));
    }

    public static C0HQ A05(Signature signature) throws NoSuchAlgorithmException {
        try {
            byte[] byteArray = signature.toByteArray();
            MessageDigest messageDigest = MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_APK_HASHING_ALGORITHM);
            messageDigest.update(byteArray);
            String strEncodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            byte[] byteArray2 = signature.toByteArray();
            MessageDigest messageDigest2 = MessageDigest.getInstance(VerifyUtil.MESSAGE_DIGEST_HASHING_ALGORITHM);
            messageDigest2.update(byteArray2);
            return C0HQ.A00("test", strEncodeToString, Base64.encodeToString(messageDigest2.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static boolean A06(Context context, int i, int i2) {
        if (!AnonymousClass000.A1F(i, i2)) {
            try {
                if (context.getPackageManager().checkSignatures(i, i2) != 0) {
                    return false;
                }
            } catch (RuntimeException e) {
                throw new SecurityException(e);
            }
        }
        return true;
    }

    @SuppressLint({"CatchGeneralException"})
    public static String[] A07(Context context, int i) {
        try {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
            if (packagesForUid == null || packagesForUid.length == 0) {
                throw new C0LZ(AnonymousClass008.A05("No packageName associated with uid=", i));
            }
            return packagesForUid;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
