package X;

import android.app.Application;
import android.graphics.Point;
import android.os.Build;
import android.util.DisplayMetrics;
import android.view.WindowManager;
import com.oculus.assistant.R;
import java.util.LinkedHashMap;
import java.util.Locale;

/* renamed from: X.0qZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10050qZ {
    public static final String A00;

    static {
        String property = System.getProperty("http.agent");
        LinkedHashMap linkedHashMap = new LinkedHashMap();
        linkedHashMap.put("FBAN", C0Hx.A00().getString(R.string.fb_mobile_app_name));
        linkedHashMap.put("FBAV", C05310dj.A00);
        linkedHashMap.put("FBLC", Locale.getDefault().toString());
        linkedHashMap.put("FBBV", Integer.toString(C05310dj.A01));
        linkedHashMap.put("FBMF", Build.MANUFACTURER);
        linkedHashMap.put("FBBD", Build.BRAND);
        linkedHashMap.put("FBDV", Build.MODEL);
        linkedHashMap.put("FBSV", Build.DISPLAY);
        StringBuilder A0L = AnonymousClass000.A0L();
        for (String str : Build.SUPPORTED_ABIS) {
            C0SA.A0c(A00(str), A0L);
        }
        linkedHashMap.put("FBCA", A0L.substring(0, A0L.length() - 1));
        Application A002 = C0Hx.A00();
        DisplayMetrics A0G = C0S9.A0G(A002);
        Point point = new Point();
        ((WindowManager) A002.getSystemService("window")).getDefaultDisplay().getSize(point);
        StringBuilder A0O = AnonymousClass000.A0O("{density=");
        A0O.append(A0G.density);
        A0O.append(",width=");
        A0O.append(point.x);
        A0O.append(",height=");
        A0O.append(point.y);
        linkedHashMap.put("FBDM", AnonymousClass000.A0G("}", A0O));
        linkedHashMap.put("FB_FW", "1");
        linkedHashMap.put("FBAS", Integer.toString(Build.VERSION.SDK_INT));
        StringBuilder A0O2 = AnonymousClass000.A0O(" [");
        for (Object obj : linkedHashMap.keySet()) {
            A0O2.append(String.format(null, "%s/%s;", obj, A00((String) linkedHashMap.get(obj))));
        }
        A00 = AnonymousClass002.A02(property, AnonymousClass000.A0G("]", A0O2));
    }

    public static String A00(String str) {
        int length;
        if (str == null || (length = str.length()) == 0) {
            return "null";
        }
        StringBuilder sb = new StringBuilder(length);
        for (int i = 0; i < length; i++) {
            char charAt = str.charAt(i);
            if (charAt == '&') {
                sb.append("&amp;");
            } else if (charAt < ' ' || charAt > '~') {
                sb.append("&#");
                sb.append(Integer.toString(charAt));
                sb.append(";");
            } else {
                sb.append(charAt);
            }
        }
        return sb.toString().replace("/", "-").replace(";", "-");
    }
}
