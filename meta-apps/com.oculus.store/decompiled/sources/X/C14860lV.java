package X;

import android.content.Context;
import android.net.Uri;
import java.util.HashMap;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.0lV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C14860lV {
    public static final C14860lV A00 = new C14860lV();
    public static final Map<String, Integer> A01 = new HashMap();

    public static final int A00(Context context, String str) {
        int identifier;
        C12060fs.A0P(context, 0);
        if (str == null || str.length() == 0) {
            return 0;
        }
        String strA00 = AbstractC06730Ry.A00(str.toLowerCase(Locale.ROOT), "-", "_");
        Integer numA0H = AbstractC12570h5.A0H(strA00);
        if (numA0H != null) {
            return numA0H.intValue();
        }
        synchronized (A00) {
            Map<String, Integer> map = A01;
            Integer num = map.get(strA00);
            if (num != null) {
                identifier = num.intValue();
            } else {
                identifier = context.getResources().getIdentifier(strA00, "drawable", context.getPackageName());
                map.put(strA00, Integer.valueOf(identifier));
            }
        }
        return identifier;
    }

    public static final Uri A01(Context context, String str) {
        C12060fs.A0P(context, 0);
        int iA00 = A00(context, str);
        Uri uriBuild = iA00 > 0 ? new Uri.Builder().scheme("res").path(String.valueOf(iA00)).build() : Uri.EMPTY;
        C12060fs.A0O(uriBuild);
        return uriBuild;
    }
}
