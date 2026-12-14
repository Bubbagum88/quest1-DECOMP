package kotlin;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.Signature;
import android.util.Log;
import androidx.annotation.NonNull;
import com.google.android.gms.common.annotation.KeepForSdk;
import com.google.android.gms.common.internal.ShowFirstParty;
import com.google.android.gms.common.zzi;
import com.google.android.gms.common.zzj;
import javax.annotation.Nullable;

@ShowFirstParty
@KeepForSdk
/* renamed from: X.2qp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11922qp {

    @Nullable
    public static C11922qp A02;
    public final Context A00;
    public volatile String A01;

    public static final boolean A00(@NonNull PackageInfo packageInfo) {
        Signature[] signatureArr;
        if (packageInfo != null && (signatureArr = packageInfo.signatures) != null) {
            zzi[] zziVarArr = C11932r6.A00;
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

    public C11922qp(@NonNull Context context) {
        this.A00 = context.getApplicationContext();
    }
}
