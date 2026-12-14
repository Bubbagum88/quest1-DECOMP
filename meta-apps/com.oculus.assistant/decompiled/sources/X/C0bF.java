package X;

import android.content.Context;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Handler;
import android.util.Pair;
import com.oculus.os.ActivityManagerUtils;
import com.oculus.os.PreferencesManager;
import org.json.JSONObject;

/* renamed from: X.0bF, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0bF {
    public static C04550bi A00;
    public static C05600ea A01;
    public static Boolean A02;
    public static String A03;
    public static JSONObject A04;
    public static int A05;
    public static final Handler A06 = C0S9.A0F();
    public static final boolean A09 = Build.MODEL.equals("Quest");
    public static final Runnable A07 = new Runnable() { // from class: X.0Ti
        public static final String __redex_internal_original_name = "SystemInfo$$ExternalSyntheticLambda0";

        @Override // java.lang.Runnable
        public final void run() {
            C0bF.A06.removeCallbacks(C0bF.A07);
            C0bF.A03 = null;
        }
    };
    public static final boolean A08 = Build.DEVICE.equals("seacliff");

    public static int A01(PreferencesManager preferencesManager) {
        Pair integer;
        if (preferencesManager == null || (integer = preferencesManager.getInteger("temperature_unit")) == null || !C0S9.A1S(integer.first)) {
            return 1;
        }
        return C0SA.A05(integer.second);
    }

    public static int A00() {
        if (A05 == 0) {
            try {
                String[] split = C0Hx.A00().getPackageManager().getPackageInfo("com.oculus.vrshell", 0).versionName.split("\\.");
                if (split.length > 0) {
                    A05 = Integer.parseInt(split[0]);
                }
            } catch (PackageManager.NameNotFoundException | NumberFormatException unused) {
            }
            if (A05 == 0) {
                C0LX.A0G("SYSTEMINFO", "Failed to parse vrshell version.");
            }
        }
        return A05;
    }

    public static String A03(Context context) {
        if (A03 == null) {
            A03 = new ActivityManagerUtils().getForegroundApp(context);
            Handler handler = A06;
            Runnable runnable = A07;
            handler.removeCallbacks(runnable);
            handler.postDelayed(runnable, 5000L);
        }
        return A03;
    }

    public static boolean A04() {
        if (A03 == null) {
            A03 = new ActivityManagerUtils().getForegroundApp(C0Hx.A00());
            Handler handler = A06;
            Runnable runnable = A07;
            handler.removeCallbacks(runnable);
            handler.postDelayed(runnable, 5000L);
        }
        return !A05(A03);
    }

    public static boolean A05(String str) {
        return "com.oculus.vrshell".equals(str) || "com.oculus.shellenv".equals(str);
    }

    public static String A02() {
        return A03(C0Hx.A00());
    }
}
