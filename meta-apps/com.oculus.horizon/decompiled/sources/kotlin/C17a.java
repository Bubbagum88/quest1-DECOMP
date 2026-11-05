package kotlin;

import java.util.Calendar;

/* renamed from: X.17a, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C17a {
    public final int A00;
    public final long A01;
    public final Integer A02;
    public final String A03;

    public final boolean A00() {
        String str;
        return (this.A00 < 0 || (str = this.A03) == null || str.isEmpty()) ? false : true;
    }

    public C17a(Integer num, C17a c17a) {
        this.A00 = c17a.A00;
        this.A03 = c17a.A03;
        this.A01 = c17a.A01;
        this.A02 = num;
    }

    public C17a(int i, String str, long j) {
        this.A00 = i;
        this.A03 = str;
        this.A01 = Calendar.getInstance().getTimeInMillis() + (j * 1000);
        this.A02 = AnonymousClass004.A00;
    }

    public C17a(long j, String str, int i, String str2) {
        Integer num;
        this.A00 = i;
        this.A03 = str;
        this.A01 = j;
        if (str2.equals("ENCRYPTION_WITH_TAGGING")) {
            num = AnonymousClass004.A00;
        } else if (str2.equals("PLAINTEXT_WITH_TAGGING")) {
            num = AnonymousClass004.A01;
        } else {
            throw AnonymousClass000.A0H(str2);
        }
        this.A02 = num;
    }
}
