package X;

import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.0uw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01580uw {
    public final EnumC01570uv A00;
    public final String A01;
    public final Locale A02;
    public final TimeZone A03;

    public C01580uw(EnumC01570uv enumC01570uv, String str, String str2, String str3) {
        TimeZone timeZone = null;
        Locale locale = (str2 == null || str2.length() == 0 || "##default".equals(str2)) ? null : new Locale(str2);
        if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
            timeZone = TimeZone.getTimeZone(str3);
        }
        this.A01 = str;
        this.A00 = enumC01570uv;
        this.A02 = locale;
        this.A03 = timeZone;
    }

    public C01580uw() {
        this(EnumC01570uv.ANY, "", "", "");
    }
}
