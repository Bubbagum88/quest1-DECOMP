package X;

/* renamed from: X.16b, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16b implements Comparable {
    public final int A00;
    public final int A01;
    public final String A02;
    public final String A03;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object o) {
        C16b c16b = (C16b) o;
        int i = this.A00 - c16b.A00;
        return i == 0 ? this.A01 - c16b.A01 : i;
    }

    public C16b(int id, int sequence, String from, String to) {
        this.A00 = id;
        this.A01 = sequence;
        this.A02 = from;
        this.A03 = to;
    }
}
