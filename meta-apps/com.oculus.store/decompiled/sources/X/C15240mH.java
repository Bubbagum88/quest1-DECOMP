package X;

import android.app.Activity;
import android.content.Context;
import android.graphics.Point;
import android.os.Build;
import android.util.DisplayMetrics;
import android.view.WindowManager;
import java.util.Arrays;
import java.util.Locale;

/* renamed from: X.0mH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15240mH {
    public static final C15240mH A00 = new C15240mH();

    public static final String A00(Context context, String str) {
        String strA7B = C17650rB.A00().A7B();
        C12060fs.A0L(strA7B);
        C15240mH c15240mH = A00;
        String[] strArr = Build.SUPPORTED_ABIS;
        C12060fs.A0M(strArr);
        String strA01 = c15240mH.A01(AbstractC11460en.A00(":", null, strArr));
        String strA02 = A02(str);
        C11D c11d = new C11D(context);
        String str2 = String.format(null, "%s/%s;%s/%s;%s/%d;%s/%d;%s/%s;", Arrays.copyOf(new Object[]{"FBAN", c15240mH.A01(c11d.A03), "FBAV", c15240mH.A01(c11d.A04), "FBBV", Integer.valueOf(c11d.A00), "FBRV", Integer.valueOf(((Number) c11d.A05.getValue()).intValue()), "FBPN", c15240mH.A01(context.getPackageName())}, 10));
        Locale locale = Locale.US;
        String strA012 = c15240mH.A01(strA7B);
        String strA013 = c15240mH.A01(Build.MANUFACTURER);
        String strA014 = c15240mH.A01(Build.BRAND);
        String strA015 = c15240mH.A01(Build.MODEL);
        String strA016 = c15240mH.A01(Build.VERSION.RELEASE);
        DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
        Point point = new Point();
        if (context instanceof Activity) {
            Object systemService = context.getSystemService("window");
            if (systemService == null) {
                throw new IllegalStateException("Required value was null.");
            }
            ((WindowManager) systemService).getDefaultDisplay().getSize(point);
        } else {
            point.x = displayMetrics.widthPixels;
            point.y = displayMetrics.heightPixels;
        }
        float f = displayMetrics.density;
        int i = point.x;
        int i2 = point.y;
        StringBuilder sb = new StringBuilder("{density=");
        sb.append(f);
        sb.append(",width=");
        sb.append(i);
        sb.append(",height=");
        sb.append(i2);
        sb.append("}");
        return AbstractC10410d4.A0Y(strA02, " [", str2, String.format(locale, "%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", Arrays.copyOf(new Object[]{"FBLC", strA012, "FBMF", strA013, "FBBD", strA014, "FBDV", strA015, "FBSV", strA016, "FBCA", strA01, "FBDM", c15240mH.A01(sb.toString()), "FB_FW", c15240mH.A01("1")}, 16)), "]");
    }

    private final String A01(String str) {
        return (str == null || str.length() == 0) ? "null" : AbstractC06730Ry.A00(AbstractC06730Ry.A00(A02(str), "/", "-"), ";", "-");
    }

    public static final String A02(String str) {
        String str2;
        if (str == null) {
            return "";
        }
        int length = str.length();
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == '&') {
                str2 = "&amp;";
            } else if (cCharAt < ' ' || cCharAt > '~') {
                sb.append("&#");
                sb.append(String.valueOf((int) cCharAt));
                str2 = ";";
            } else {
                sb.append(cCharAt);
            }
            sb.append(str2);
        }
        return sb.toString();
    }
}
