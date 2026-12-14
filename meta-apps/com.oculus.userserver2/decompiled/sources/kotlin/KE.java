package kotlin;

/* loaded from: classes.dex */
public class KE implements Comparable<KE> {
    public int A00;
    public KH A01;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(KE ke) {
        int i = this.A00;
        int i2 = ke.A00;
        if (i == i2) {
            return 0;
        }
        return i > i2 ? 1 : -1;
    }
}
