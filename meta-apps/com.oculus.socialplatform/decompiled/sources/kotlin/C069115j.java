package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.util.Base64;
import android.util.LruCache;
import com.oculus.common.securityutil.TrustedSignatureFingerprint;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;

@SuppressLint({"CatchGeneralException"})
/* renamed from: X.15j, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C069115j {
    public static final C15i A01 = new LruCache<Integer, Signature>() { // from class: X.15i
    };
    public static final C15h A00 = new LruCache<Integer, String[]>() { // from class: X.15h
    };

    public static C16N A03(Context context, String[] strArr) {
        Signature A012 = A01(A00(context, strArr[0]));
        int length = strArr.length;
        int i = 1;
        if (length > 1) {
            while (A012.equals(A01(A00(context, strArr[i])))) {
                i++;
                if (i < length) {
                }
            }
            throw new AnonymousClass166(AnonymousClass001.A0Z(Arrays.toString(strArr), AnonymousClass001.A0i("packageName=")));
        }
        return A04(A012);
    }

    public static Signature A01(PackageInfo packageInfo) {
        int length;
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr == null || (length = signatureArr.length) == 0) {
            throw new C16A(packageInfo.packageName);
        }
        if (length > 1) {
            throw new AnonymousClass166(packageInfo.packageName);
        }
        Signature signature = signatureArr[0];
        if (signature != null) {
            return signature;
        }
        throw new C16B(packageInfo.packageName);
    }

    @SuppressLint({"CatchGeneralException"})
    public static PackageInfo A00(Context context, String str) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new AnonymousClass168(str);
            }
            String str2 = packageInfo.packageName;
            if (str.equals(str2)) {
                return packageInfo;
            }
            throw new AnonymousClass167(str, str2);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new AnonymousClass169(AnonymousClass001.A0Z(" not found by PackageManager.", AnonymousClass001.A0i(str)));
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static C16N A02(Context context, String str) {
        return A04(A01(A00(context, str)));
    }

    public static C16N A04(Signature signature) {
        try {
            byte[] byteArray = signature.toByteArray();
            MessageDigest messageDigest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA1);
            messageDigest.update(byteArray);
            String encodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            byte[] byteArray2 = signature.toByteArray();
            MessageDigest messageDigest2 = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256);
            messageDigest2.update(byteArray2);
            return C16N.A00("test", encodeToString, Base64.encodeToString(messageDigest2.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static boolean A05(Context context, int i, int i2) {
        if (!AnonymousClass001.A1S(i, i2)) {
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
    public static String[] A06(Context context, int i) {
        try {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
            if (packagesForUid == null || packagesForUid.length == 0) {
                throw new AnonymousClass169(C03K.A03("No packageName associated with uid=", i));
            }
            return packagesForUid;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
