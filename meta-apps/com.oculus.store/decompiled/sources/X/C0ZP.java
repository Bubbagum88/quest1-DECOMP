package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0ZP, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZP extends AbstractC08690Zv {
    public final long A00;
    public final List<C0ZP> A01;
    public final List<C09000aT> A02;

    public C0ZP(int i, long j) {
        super(i);
        this.A00 = j;
        this.A02 = AnonymousClass000.A0t();
        this.A01 = AnonymousClass000.A0t();
    }

    public final C0ZP A00(int i) {
        List<C0ZP> list = this.A01;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            C0ZP c0zp = list.get(i2);
            if (((AbstractC08690Zv) c0zp).A00 == i) {
                return c0zp;
            }
        }
        return null;
    }

    public final C09000aT A01(int i) {
        List<C09000aT> list = this.A02;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            C09000aT c09000aT = list.get(i2);
            if (((AbstractC08690Zv) c09000aT).A00 == i) {
                return c09000aT;
            }
        }
        return null;
    }

    @Override // X.AbstractC08690Zv
    public final String toString() {
        return AbstractC10410d4.A0Y(AbstractC08690Zv.A00(super.A00), " leaves: ", Arrays.toString(this.A02.toArray()), " containers: ", Arrays.toString(this.A01.toArray()));
    }
}
