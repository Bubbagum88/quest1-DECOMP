package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.0ZO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZO extends AbstractC08840aD {
    public final long A00;
    public final List<C0ZO> A01;
    public final List<C08990aS> A02;

    public C0ZO(int i, long j) {
        super(i);
        this.A00 = j;
        this.A02 = AnonymousClass000.A0t();
        this.A01 = AnonymousClass000.A0t();
    }

    public final C0ZO A00(int i) {
        List<C0ZO> list = this.A01;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            C0ZO c0zo = list.get(i2);
            if (((AbstractC08840aD) c0zo).A00 == i) {
                return c0zo;
            }
        }
        return null;
    }

    public final C08990aS A01(int i) {
        List<C08990aS> list = this.A02;
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            C08990aS c08990aS = list.get(i2);
            if (((AbstractC08840aD) c08990aS).A00 == i) {
                return c08990aS;
            }
        }
        return null;
    }

    @Override // X.AbstractC08840aD
    public final String toString() {
        return AbstractC10410d4.A0Y(AbstractC08840aD.A00(super.A00), " leaves: ", Arrays.toString(this.A02.toArray()), " containers: ", Arrays.toString(this.A01.toArray()));
    }
}
