package kotlin;

import android.content.Context;
import android.graphics.Point;
import android.os.Build;
import android.os.DeadSystemException;
import android.telephony.TelephonyManager;
import android.util.DisplayMetrics;
import android.view.WindowManager;
import com.facebook.infer.annotation.Nullsafe;
import com.squareup.okhttp.internal.DiskLruCache;
import java.util.Locale;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0fS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0fS {
    public final Context A00;
    public final C03850dO A01;

    private String A00(String str) {
        String string;
        String str2;
        if (str != null) {
            int length = str.length();
            StringBuilder sbA0c = AnonymousClass000.A0c(length);
            for (int i = 0; i < length; i++) {
                char cCharAt = str.charAt(i);
                if (cCharAt == '&') {
                    str2 = "&amp;";
                } else if (cCharAt < ' ' || cCharAt > '~') {
                    sbA0c.append("&#");
                    sbA0c.append(Integer.toString(cCharAt));
                    str2 = ";";
                } else {
                    sbA0c.append(cCharAt);
                }
                sbA0c.append(str2);
            }
            string = sbA0c.toString();
        } else {
            string = "";
        }
        return string.replace("/", "-").replace(";", "-");
    }

    public final String A01() {
        String strA0U;
        boolean zHasSystemFeature;
        Object[] objArr = new Object[10];
        objArr[0] = "FBAN";
        objArr[1] = "MQTT";
        objArr[2] = "FBAV";
        C03850dO c03850dO = this.A01;
        objArr[3] = c03850dO.A01;
        objArr[4] = "FBBV";
        objArr[5] = c03850dO.A00;
        objArr[6] = "FBDM";
        try {
            Context context = this.A00;
            DisplayMetrics displayMetrics = context.getResources().getDisplayMetrics();
            Point point = new Point(displayMetrics.widthPixels, displayMetrics.heightPixels);
            WindowManager windowManager = (WindowManager) C04050dl.A00.A00(context, WindowManager.class, "window");
            if (windowManager != null && windowManager.getDefaultDisplay() != null) {
                windowManager.getDefaultDisplay().getSize(point);
            }
            StringBuilder sbA0b = AnonymousClass000.A0b();
            sbA0b.append("{density=");
            sbA0b.append(displayMetrics.density);
            sbA0b.append(",width=");
            sbA0b.append(point.x);
            sbA0b.append(",height=");
            sbA0b.append(point.y);
            strA0U = AnonymousClass000.A0U("}", sbA0b);
        } catch (RuntimeException e) {
            if (Build.VERSION.SDK_INT < 24 || !(e.getCause() instanceof DeadSystemException)) {
                throw e;
            }
            strA0U = "{density=0,width=0,height=0}";
        }
        objArr[7] = A00(strA0U);
        objArr[8] = "FBLC";
        objArr[9] = A00(Locale.getDefault().toString());
        String str = String.format(null, "%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", objArr);
        Object[] objArr2 = new Object[14];
        objArr2[0] = "FBCR";
        C04050dl c04050dl = C04050dl.A00;
        Context context2 = this.A00;
        TelephonyManager telephonyManager = (TelephonyManager) c04050dl.A00(context2, TelephonyManager.class, "phone");
        objArr2[1] = A00(telephonyManager != null ? telephonyManager.getNetworkOperatorName() : "");
        objArr2[2] = "FBMF";
        objArr2[3] = A00(Build.MANUFACTURER);
        objArr2[4] = "FBBD";
        objArr2[5] = A00(Build.BRAND);
        objArr2[6] = "FBPN";
        objArr2[7] = context2.getPackageName();
        objArr2[8] = "FBDV";
        objArr2[9] = A00(Build.MODEL);
        objArr2[10] = "FBSV";
        objArr2[11] = A00(Build.VERSION.RELEASE);
        objArr2[12] = "FBLR";
        try {
            zHasSystemFeature = context2.getPackageManager().hasSystemFeature("android.hardware.ram.low");
        } catch (Exception unused) {
            zHasSystemFeature = false;
        }
        objArr2[13] = A00(zHasSystemFeature ? DiskLruCache.VERSION_1 : "0");
        return C003303x.A0E("[", str, String.format(null, "%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;%s/%s;", objArr2), String.format(null, "%s/%s;", "FBBK", DiskLruCache.VERSION_1), String.format(null, "%s/%s:%s;", "FBCA", A00(Build.CPU_ABI), A00(Build.CPU_ABI2)), "]");
    }

    public C0fS(Context context, C03850dO c03850dO) {
        this.A00 = context;
        this.A01 = c03850dO;
    }
}
