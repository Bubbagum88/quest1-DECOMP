package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class IntSpreadBuilder extends PrimitiveSpreadBuilder {
    public final int[] values;

    public final void add(int i) {
        int[] iArr = this.values;
        int i2 = this.position;
        this.position = i2 + 1;
        iArr[i2] = i;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0N((int[]) obj);
    }

    public final int[] toArray() {
        Object obj = this.values;
        int[] iArr = new int[size()];
        toArray(obj, iArr);
        return iArr;
    }

    public IntSpreadBuilder(int i) {
        super(i);
        this.values = new int[i];
    }

    public int getSize(int[] iArr) {
        return AnonymousClass001.A0N(iArr);
    }
}
