package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class ShortSpreadBuilder extends PrimitiveSpreadBuilder {
    public final short[] values;

    public final void add(short s) {
        short[] sArr = this.values;
        int i = this.position;
        this.position = i + 1;
        sArr[i] = s;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0Q((short[]) obj);
    }

    public final short[] toArray() {
        Object obj = this.values;
        short[] sArr = new short[size()];
        toArray(obj, sArr);
        return sArr;
    }

    public ShortSpreadBuilder(int i) {
        super(i);
        this.values = new short[i];
    }

    public int getSize(short[] sArr) {
        return AnonymousClass001.A0Q(sArr);
    }
}
