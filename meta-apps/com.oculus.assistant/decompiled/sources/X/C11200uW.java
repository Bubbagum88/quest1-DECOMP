package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.0uW, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11200uW {
    public Boolean A00 = false;
    public final String A01;
    public final String A02;
    public final String A03;
    public final String A04;
    public final String A05;

    public C11200uW(String str, String str2, String str3, boolean z) {
        String str4;
        char charAt;
        this.A02 = str;
        this.A03 = str2;
        int A00 = C10630ss.A00(str);
        if (A00 <= 1) {
            this.A01 = OacrConstants.AUTO_SPEECH_DOMAIN;
            this.A05 = str;
            str4 = str;
        } else {
            String[] split = str3 == null ? str.split("[.?!, ](?!.*[.?!, ])") : str.split(str3);
            String str5 = split[0];
            if (split.length == 2) {
                str4 = split[1];
                this.A05 = str4;
            } else if (C10630ss.A00(str) == C10630ss.A00(str5)) {
                str4 = split[0];
                this.A05 = str4;
                str5 = OacrConstants.AUTO_SPEECH_DOMAIN;
            } else {
                this.A05 = OacrConstants.AUTO_SPEECH_DOMAIN;
                str4 = OacrConstants.AUTO_SPEECH_DOMAIN;
            }
            this.A01 = str5;
        }
        int A002 = C10630ss.A00(str4);
        if (!z || A002 <= 0 || A002 >= A00 || (charAt = str.charAt((A00 - A002) - 1)) == ' ') {
            this.A04 = OacrConstants.AUTO_SPEECH_DOMAIN;
            return;
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        String str6 = this.A01;
        A0L.append(str6.substring(str6.lastIndexOf(32) + 1));
        this.A04 = AnonymousClass000.A0J(A0L, charAt);
    }
}
