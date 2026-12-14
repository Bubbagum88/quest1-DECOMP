package kotlin;

import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.198, reason: invalid class name */
/* loaded from: classes.dex */
public class AnonymousClass198 {
    public final AnonymousClass197 A00;
    public final String A01;
    public final Locale A02;
    public final TimeZone A03;

    public AnonymousClass198(AnonymousClass197 anonymousClass197, String str, String str2, String str3) {
        TimeZone timeZone = null;
        Locale locale = (str2 == null || str2.length() == 0 || "##default".equals(str2)) ? null : new Locale(str2);
        if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
            timeZone = TimeZone.getTimeZone(str3);
        }
        this.A01 = str;
        this.A00 = anonymousClass197;
        this.A02 = locale;
        this.A03 = timeZone;
    }

    public AnonymousClass198() {
        this(AnonymousClass197.ANY, "", "", "");
    }
}
