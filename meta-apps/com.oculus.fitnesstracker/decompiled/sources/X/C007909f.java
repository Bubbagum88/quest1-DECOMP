package X;

import android.content.Context;
import java.util.Locale;
import java.util.Map;

/* renamed from: X.09f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007909f {
    public static volatile C007909f A01;
    public Map A00 = AnonymousClass000.A0j();

    public static C007909f A00() {
        if (A01 == null) {
            synchronized (C007909f.class) {
                if (A01 == null) {
                    A01 = new C007909f();
                }
            }
        }
        return A01;
    }

    public final int A01(Context context, String str) {
        int identifier;
        if (str == null || str.isEmpty()) {
            return 0;
        }
        String replace = str.toLowerCase(Locale.ROOT).replace("-", "_");
        try {
            return Integer.parseInt(replace);
        } catch (NumberFormatException unused) {
            synchronized (this) {
                Map map = this.A00;
                if (map.containsKey(replace)) {
                    identifier = ((Integer) map.get(replace)).intValue();
                } else {
                    identifier = context.getResources().getIdentifier(replace, "drawable", context.getPackageName());
                    map.put(replace, Integer.valueOf(identifier));
                }
                return identifier;
            }
        }
    }
}
