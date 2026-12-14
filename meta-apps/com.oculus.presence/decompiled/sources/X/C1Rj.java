package X;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.Signature;
import android.util.Log;
import com.google.android.gms.common.zzi;
import com.google.android.gms.common.zzj;

/* renamed from: X.1Rj, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Rj {
    public static C1Rj A02;
    public final Context A00;
    public volatile String A01;

    public static final boolean A00(PackageInfo packageInfo) {
        Signature[] signatureArr;
        if (packageInfo != null && (signatureArr = packageInfo.signatures) != null) {
            zzi[] zziVarArr = C1Sb.A00;
            if (signatureArr.length != 1) {
                Log.w("GoogleSignatureVerifier", "Package has more than one signature.");
            } else {
                int i = 0;
                zzj zzjVar = new zzj(signatureArr[0].toByteArray());
                while (true) {
                    if (i >= zziVarArr.length) {
                        break;
                    }
                    if (!zziVarArr[i].equals(zzjVar)) {
                        i++;
                    } else if (zziVarArr[i] != null) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    public C1Rj(Context context) {
        this.A00 = context.getApplicationContext();
    }
}
