package kotlin;

import com.facebook.acra.ErrorReporter;

/* renamed from: X.03e, reason: invalid class name */
/* loaded from: classes.dex */
public class C03e {
    public final StringBuilder A00;

    public final void A00(String str) {
        StringBuilder sb = this.A00;
        sb.append('|');
        int length = str.length();
        for (int i = 0; i < length; i++) {
            char cCharAt = str.charAt(i);
            if (cCharAt == 0 || cCharAt == '\r' || cCharAt == ';' || cCharAt == '|' || cCharAt == '\t' || cCharAt == '\n') {
                cCharAt = ' ';
            }
            sb.append(cCharAt);
        }
    }

    public final String toString() {
        return this.A00.toString();
    }

    public C03e(char c) {
        StringBuilder sbA0V = AnonymousClass000.A0V(ErrorReporter.SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
        this.A00 = sbA0V;
        sbA0V.append(c);
    }
}
