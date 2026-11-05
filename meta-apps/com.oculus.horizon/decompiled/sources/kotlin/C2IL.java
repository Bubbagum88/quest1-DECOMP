package kotlin;

import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.2IL, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2IL {
    public final C1iD A00;
    public final String A01;
    public final Locale A02;
    public final TimeZone A03;

    public C2IL() {
        this(C1iD.ANY, "", "", "");
    }

    public C2IL(C1iD c1iD, String str, String str2, String str3) {
        Locale locale;
        TimeZone timeZone = null;
        if (str2 != null && str2.length() != 0 && !"##default".equals(str2)) {
            locale = new Locale(str2);
        } else {
            locale = null;
        }
        if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
            timeZone = TimeZone.getTimeZone(str3);
        }
        this.A01 = str;
        this.A00 = c1iD;
        this.A02 = locale;
        this.A03 = timeZone;
    }
}
