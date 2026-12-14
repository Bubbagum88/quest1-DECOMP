package X;

import com.facebook.assistant.oacr.OacrConstants;

/* renamed from: X.1BR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BR extends C138719j {
    public final String A00;
    public final String A01;

    @Override // X.C138719j, X.C1DQ
    public final C1AR A6b(String str) {
        if (str.startsWith(".")) {
            int length = str.length();
            String str2 = this.A01;
            int length2 = str2.length();
            StringBuilder sb = new StringBuilder(length + length2);
            if (length2 == 0) {
                str = str.substring(1);
            } else {
                sb.append(str2);
            }
            str = AnonymousClass000.A0G(str, sb);
        }
        return super.A6b(str);
    }

    public C1BR(C1AR c1ar, C19h c19h) {
        super(c1ar, c19h);
        String name = c1ar._class.getName();
        int lastIndexOf = name.lastIndexOf(46);
        if (lastIndexOf < 0) {
            this.A01 = OacrConstants.AUTO_SPEECH_DOMAIN;
            this.A00 = ".";
        } else {
            this.A00 = name.substring(0, lastIndexOf + 1);
            this.A01 = name.substring(0, lastIndexOf);
        }
    }
}
