package kotlin.jvm.internal;

import X.AnonymousClass001;

/* loaded from: classes.dex */
public final class FloatSpreadBuilder extends PrimitiveSpreadBuilder {
    public final float[] values;

    public final void add(float f) {
        float[] fArr = this.values;
        int i = this.position;
        this.position = i + 1;
        fArr[i] = f;
    }

    @Override // kotlin.jvm.internal.PrimitiveSpreadBuilder
    public /* bridge */ /* synthetic */ int getSize(Object obj) {
        return AnonymousClass001.A0M((float[]) obj);
    }

    public final float[] toArray() {
        Object obj = this.values;
        float[] fArr = new float[size()];
        toArray(obj, fArr);
        return fArr;
    }

    public FloatSpreadBuilder(int i) {
        super(i);
        this.values = new float[i];
    }

    public int getSize(float[] fArr) {
        return AnonymousClass001.A0M(fArr);
    }
}
