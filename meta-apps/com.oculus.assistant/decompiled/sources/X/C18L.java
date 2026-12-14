package X;

import com.facebook.assistant.oacr.OacrConstants;
import java.util.Locale;
import java.util.TimeZone;

/* renamed from: X.18L, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18L {
    public final C17I A00;
    public final String A01;
    public final Locale A02;
    public final TimeZone A03;

    public C18L(C17I c17i, String str, String str2, String str3) {
        TimeZone timeZone = null;
        Locale locale = (str2 == null || str2.length() == 0 || "##default".equals(str2)) ? null : new Locale(str2);
        if (str3 != null && str3.length() != 0 && !"##default".equals(str3)) {
            timeZone = TimeZone.getTimeZone(str3);
        }
        this.A01 = str;
        this.A00 = c17i;
        this.A02 = locale;
        this.A03 = timeZone;
    }

    public C18L() {
        this(C17I.ANY, OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN, OacrConstants.AUTO_SPEECH_DOMAIN);
    }
}
