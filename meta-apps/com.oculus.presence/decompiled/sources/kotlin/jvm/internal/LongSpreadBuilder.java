package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class LongSpreadBuilder extends PrimitiveSpreadBuilder {
    public final long[] values;

    public final void add(long j) {
        long[] jArr = this.values;
        int i = this.position;
        this.position = i + 1;
        jArr[i] = j;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0O((long[]) obj);
    }

    public final long[] toArray() {
        Object obj = this.values;
        long[] jArr = new long[size()];
        toArray(obj, jArr);
        return jArr;
    }

    public LongSpreadBuilder(int i) {
        super(i);
        this.values = new long[i];
    }

    public int getSize(long[] jArr) {
        return AnonymousClass001.A0O(jArr);
    }
}
