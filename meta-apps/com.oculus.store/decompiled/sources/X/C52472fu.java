package X;

import android.text.Spanned;
import java.util.Comparator;

/* renamed from: X.2fu, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52472fu implements Comparator {
    public final int $t;
    public final Object A00;

    public C52472fu(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Comparator
    public final /* bridge */ /* synthetic */ int compare(T t, T t2) {
        int iA9S;
        int iA9S2;
        switch (this.$t) {
            case 0:
                iA9S = ((C51382dK) t).A01;
                iA9S2 = ((C51382dK) t2).A01;
                break;
            case 1:
                long jA00 = ((C39151tC) t).A00();
                long jA002 = ((C39151tC) t2).A00();
                if (jA00 < jA002) {
                    return -1;
                }
                return jA002 == jA00 ? 0 : 1;
            case 2:
                Spanned spanned = (Spanned) this.A00;
                return C0KC.A00(Integer.valueOf(spanned.getSpanStart(t)), Integer.valueOf(spanned.getSpanStart(t2)));
            case 3:
                C2O1[] c2o1Arr = (C2O1[]) this.A00;
                int i = 0;
                do {
                    C2O1 c2o1 = c2o1Arr[i];
                    int iA00 = C0KC.A00((Comparable) c2o1.ABE(t), (Comparable) c2o1.ABE(t2));
                    if (iA00 != 0) {
                        return iA00;
                    }
                    i++;
                } while (i < 2);
                return 0;
            default:
                InterfaceC07220Tv interfaceC07220Tv = (InterfaceC07220Tv) this.A00;
                iA9S = interfaceC07220Tv.A9S(t2);
                iA9S2 = interfaceC07220Tv.A9S(t);
                break;
        }
        return iA9S - iA9S2;
    }
}
