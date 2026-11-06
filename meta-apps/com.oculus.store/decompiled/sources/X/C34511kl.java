package X;

/* renamed from: X.1kl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C34511kl implements Comparable<C34511kl> {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    public C34511kl(int i, int i2, String str, String str2) {
        C12060fs.A0R(str, 2, str2);
        this.A00 = i;
        this.A01 = i2;
        this.A02 = str;
        this.A03 = str2;
    }

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C34511kl c34511kl) {
        C34511kl c34511kl2 = c34511kl;
        C12060fs.A0P(c34511kl2, 0);
        int i = this.A00 - c34511kl2.A00;
        return i == 0 ? this.A01 - c34511kl2.A01 : i;
    }
}
