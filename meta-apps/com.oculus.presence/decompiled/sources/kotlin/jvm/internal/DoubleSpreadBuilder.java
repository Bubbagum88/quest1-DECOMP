package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class DoubleSpreadBuilder extends PrimitiveSpreadBuilder {
    public final double[] values;

    public final void add(double d) {
        double[] dArr = this.values;
        int i = this.position;
        this.position = i + 1;
        dArr[i] = d;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0L((double[]) obj);
    }

    public final double[] toArray() {
        Object obj = this.values;
        double[] dArr = new double[size()];
        toArray(obj, dArr);
        return dArr;
    }

    public DoubleSpreadBuilder(int i) {
        super(i);
        this.values = new double[i];
    }

    public int getSize(double[] dArr) {
        return AnonymousClass001.A0L(dArr);
    }
}
