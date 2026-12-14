package kotlin;

/* renamed from: X.2Oa, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Oa implements Comparable<C2Oa> {
    public int A00;
    public C2OY A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(C2Oa c2Oa) {
        int i = this.A00;
        int i2 = c2Oa.A00;
        if (i == i2) {
            return 0;
        }
        return i > i2 ? 1 : -1;
    }
}
