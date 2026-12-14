package kotlin.jvm.internal;

import X.AnonymousClass002;

/* loaded from: classes.dex */
public final class BooleanSpreadBuilder extends PrimitiveSpreadBuilder {
    public final boolean[] values;

    public final void add(boolean z) {
        boolean[] zArr = this.values;
        int i = this.position;
        this.position = i + 1;
        zArr[i] = z;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass002.A0Q((boolean[]) obj);
    }

    public final boolean[] toArray() {
        Object obj = this.values;
        boolean[] zArr = new boolean[size()];
        toArray(obj, zArr);
        return zArr;
    }

    public BooleanSpreadBuilder(int i) {
        super(i);
        this.values = new boolean[i];
    }

    public int getSize(boolean[] zArr) {
        return AnonymousClass002.A0Q(zArr);
    }
}
