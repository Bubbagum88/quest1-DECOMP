package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.0Mf, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Mf {
    public final long A00;
    public final long A01;

    @Nullable
    public final String A02;

    public C0Mf(long j, long j2, @Nullable String str) {
        String string;
        if (j < 0) {
            string = "minDelayMs < 0";
        } else if (j2 < 0) {
            string = "maxDelayMs < 0";
        } else if (j <= j2) {
            this.A01 = j;
            this.A00 = j2;
            this.A02 = str;
            return;
        } else {
            StringBuilder sbA0f = AnonymousClass000.A0f("minDelay=");
            sbA0f.append(j);
            sbA0f.append("; maxDelay=");
            sbA0f.append(j2);
            string = sbA0f.toString();
        }
        throw AnonymousClass000.A0H(string);
    }
}
