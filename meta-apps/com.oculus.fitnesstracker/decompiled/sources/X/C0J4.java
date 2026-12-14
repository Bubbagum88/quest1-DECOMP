package X;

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

/* renamed from: X.0J4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J4 {
    public static final C0IU A01 = new LruCache() { // from class: X.0IU
    };
    public static final C0IM A00 = new LruCache() { // from class: X.0IM
    };

    public static C05800dp A02(Context context, String[] strArr) {
        Signature A012 = A01(A00(context, strArr[0]));
        int length = strArr.length;
        int i = 1;
        if (length > 1) {
            while (A012.equals(A01(A00(context, strArr[i])))) {
                i++;
                if (i < length) {
                }
            }
            throw new C06610fm(AnonymousClass000.A0P(Arrays.toString(strArr), AnonymousClass000.A0g("packageName=")));
        }
        return A03(A012);
    }

    public static Signature A01(PackageInfo packageInfo) {
        int length;
        Signature[] signatureArr = packageInfo.signatures;
        if (signatureArr == null || (length = signatureArr.length) == 0) {
            throw new C06470fN(packageInfo.packageName);
        }
        if (length > 1) {
            throw new C06610fm(packageInfo.packageName);
        }
        Signature signature = signatureArr[0];
        if (signature != null) {
            return signature;
        }
        throw new C0f7(packageInfo.packageName);
    }

    public static PackageInfo A00(Context context, String str) {
        try {
            PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str, 64);
            if (packageInfo == null) {
                throw new C06870gX(str);
            }
            String str2 = packageInfo.packageName;
            if (str.equals(str2)) {
                return packageInfo;
            }
            throw new C06890ga(str, str2);
        } catch (PackageManager.NameNotFoundException unused) {
            throw new C06560fd(AnonymousClass000.A0P(" not found by PackageManager.", AnonymousClass000.A0g(str)));
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }

    public static C05800dp A03(Signature signature) {
        try {
            byte[] byteArray = signature.toByteArray();
            MessageDigest messageDigest = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA1);
            messageDigest.update(byteArray);
            String encodeToString = Base64.encodeToString(messageDigest.digest(), 11);
            byte[] byteArray2 = signature.toByteArray();
            MessageDigest messageDigest2 = MessageDigest.getInstance(TrustedSignatureFingerprint.SHA256);
            messageDigest2.update(byteArray2);
            return C05800dp.A00("test", encodeToString, Base64.encodeToString(messageDigest2.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    public static String[] A04(Context context, int i) {
        try {
            String[] packagesForUid = context.getPackageManager().getPackagesForUid(i);
            if (packagesForUid == null || packagesForUid.length == 0) {
                throw new C06560fd(C000200j.A0C("No packageName associated with uid=", i));
            }
            return packagesForUid;
        } catch (RuntimeException e) {
            throw new SecurityException(e);
        }
    }
}
