package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Xm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09452Xm {
    public final Context A00;

    public C09452Xm(Context context) {
        this.A00 = context;
    }

    public static EnumC09462Xn A00(int i) {
        switch (i) {
            case 1:
            case 2:
            case 4:
            case 7:
            case 11:
            case 16:
                return EnumC09462Xn.CONNECTION_2G;
            case 3:
            case 5:
            case 6:
            case 8:
            case 9:
            case 10:
            case 12:
            case 14:
            case 15:
            case 17:
                return EnumC09462Xn.CONNECTION_3G;
            case 13:
            case 18:
                return EnumC09462Xn.CONNECTION_4G;
            case 19:
            default:
                return EnumC09462Xn.CONNECTION_UNKNOWN_CELLULAR;
            case 20:
                return EnumC09462Xn.CONNECTION_5G;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static C09422Xj A01(ConnectivityManager connectivityManager) {
        try {
            NetworkInfo activeNetworkInfo = connectivityManager.getActiveNetworkInfo();
            if (activeNetworkInfo == null || !activeNetworkInfo.isConnected()) {
                return new C09422Xj(EnumC09462Xn.CONNECTION_UNKNOWN, null, -1, false);
            }
            int type = activeNetworkInfo.getType();
            return new C09422Xj(type != 0 ? type != 1 ? type != 6 ? EnumC09462Xn.CONNECTION_UNKNOWN : EnumC09462Xn.CONNECTION_4G : EnumC09462Xn.CONNECTION_WIFI : A00(activeNetworkInfo.getSubtype()), null, activeNetworkInfo.getType(), true);
        } catch (Throwable th) {
            return new C09422Xj(EnumC09462Xn.CONNECTION_UNKNOWN, th, -1, false);
        }
    }
}
