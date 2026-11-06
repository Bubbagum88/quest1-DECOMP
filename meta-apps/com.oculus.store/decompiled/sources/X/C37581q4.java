package X;

import android.text.TextUtils;
import java.nio.CharBuffer;

/* renamed from: X.1q4, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37581q4 {
    public final String A00;
    public final String A01;
    public final String A02;

    public C37581q4(String str, String str2) {
        this.A02 = str;
        this.A00 = str2;
        this.A01 = null;
    }

    public static void A00(CharBuffer charBuffer) throws NumberFormatException {
        int iLimit = charBuffer.limit() - charBuffer.position();
        if (iLimit >= 4 || iLimit <= 0) {
            throw AnonymousClass000.A0V("IPV4 octet must contain between 1 and 3 digits");
        }
        try {
            int i = Integer.parseInt(charBuffer.toString(), 10);
            if (i < 0 || i > 255) {
                throw AbstractC10410d4.A00("IPV4 octet value must be between 0 and 255, got ", i);
            }
        } catch (NumberFormatException e) {
            throw new IllegalArgumentException(AnonymousClass003.A0c("Unable to parse decimal octet ", charBuffer), e);
        }
    }

    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        if (!TextUtils.isEmpty(this.A02)) {
            sbA0l.append("<REDACTED>@");
        }
        String str = this.A00;
        if (!TextUtils.isEmpty(str)) {
            sbA0l.append(str);
        }
        String str2 = this.A01;
        if (!TextUtils.isEmpty(str2)) {
            sbA0l.append(":");
            sbA0l.append(str2);
        }
        return sbA0l.toString();
    }

    public C37581q4(String str, String str2, String str3) {
        this.A02 = str;
        this.A00 = str2;
        this.A01 = str3;
    }
}
