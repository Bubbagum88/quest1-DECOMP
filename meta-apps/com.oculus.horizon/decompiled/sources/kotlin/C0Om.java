package kotlin;

/* renamed from: X.0Om, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Om implements Comparable<C0Om> {
    public int A00;
    public C0Op A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C0Om c0Om) {
        int i = this.A00;
        int i2 = c0Om.A00;
        if (i == i2) {
            return 0;
        }
        return i > i2 ? 1 : -1;
    }
}
