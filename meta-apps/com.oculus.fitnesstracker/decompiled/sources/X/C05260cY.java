package X;

import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.0cY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05260cY {
    public final EnumC05270cZ A00;
    public final String A01;
    public final Locale A02;
    public final TimeZone A03;

    public C05260cY(EnumC05270cZ enumC05270cZ, String str, String str2, String str3) {
        TimeZone timeZone = null;
        Locale locale = (str2 == null || str2.length() == 0 || "##default".equals(str2)) ? null : new Locale(str2);
        if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
            timeZone = TimeZone.getTimeZone(str3);
        }
        this.A01 = str;
        this.A00 = enumC05270cZ;
        this.A02 = locale;
        this.A03 = timeZone;
    }

    public C05260cY() {
        this(EnumC05270cZ.ANY, "", "", "");
    }
}
