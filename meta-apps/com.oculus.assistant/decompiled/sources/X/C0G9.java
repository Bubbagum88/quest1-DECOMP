package X;

/* renamed from: X.0G9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0G9 {
    public final long A00;
    public final long A01;
    public final String A02;

    public C0G9(String str, long j, long j2) {
        String str2;
        if (j < 0) {
            str2 = "minDelayMs < 0";
        } else if (j2 < 0) {
            str2 = "maxDelayMs < 0";
        } else if (j <= j2) {
            this.A01 = j;
            this.A00 = j2;
            this.A02 = str;
            return;
        } else {
            StringBuilder A0O = AnonymousClass000.A0O("minDelay=");
            A0O.append(j);
            A0O.append("; maxDelay=");
            A0O.append(j2);
            str2 = A0O.toString();
        }
        throw AnonymousClass000.A09(str2);
    }
}
