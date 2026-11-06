package X;

import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.util.Base64;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.0vY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19780vY {
    public static C19810vb A00(Context context, String str) {
        try {
            C19810vb c19810vbA02 = AbstractC19980vs.A02(context, str, 64);
            String str2 = c19810vbA02.A01;
            if (str.equals(str2)) {
                return c19810vbA02;
            }
            throw new C19860vg(AbstractC10410d4.A0V("Package name mismatch: expected=", str, ", was=", str2));
        } catch (PackageManager.NameNotFoundException e) {
            throw new C19880vi(AbstractC10410d4.A0G(str, " not found by PackageManager."), e);
        } catch (RuntimeException e2) {
            throw new SecurityException(e2);
        }
    }

    public static C19820vc A01(Context context, String str) {
        C19810vb c19810vbA00 = A00(context, str);
        C19800va c19800vaA00 = c19810vbA00.A00();
        if (c19800vaA00 == null) {
            throw new C19870vh(c19810vbA00.A01);
        }
        byte[] byteArray = c19800vaA00.A00.get(0).toByteArray();
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
            messageDigest.update(byteArray);
            return new C19820vc(Base64.encodeToString(messageDigest.digest(), 11));
        } catch (NoSuchAlgorithmException unused) {
            throw new SecurityException("Error obtaining SHA1/SHA256");
        }
    }

    public static boolean A02(Context context, int i, int i2) {
        if (!AnonymousClass002.A1O(i, i2)) {
            try {
                if (AbstractC19980vs.A00(context, i, i2) != 0) {
                    return false;
                }
            } catch (RuntimeException e) {
                throw new SecurityException(e);
            }
        }
        return true;
    }

    public static boolean A03(Context context, String str) {
        ApplicationInfo applicationInfo = A00(context, context.getPackageName()).A00;
        if (applicationInfo == null) {
            throw new C19890vj(context.getPackageName());
        }
        ApplicationInfo applicationInfo2 = A00(context, str).A00;
        if (applicationInfo2 != null) {
            return A02(context, applicationInfo.uid, applicationInfo2.uid);
        }
        throw new C19890vj(str);
    }
}
