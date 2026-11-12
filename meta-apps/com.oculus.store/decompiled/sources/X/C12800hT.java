package X;

import java.util.RandomAccess;

/* renamed from: X.0hT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12800hT extends AbstractC12960hj<Float> implements RandomAccess {
    public final /* synthetic */ float[] A00;

    public C12800hT(float[] fArr) {
        this.A00 = fArr;
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Float)) {
            return false;
        }
        float fA01 = AnonymousClass001.A01(obj);
        for (float f : this.A00) {
            if (Float.floatToIntBits(f) == Float.floatToIntBits(fA01)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof Float) {
            float fA01 = AnonymousClass001.A01(obj);
            float[] fArr = this.A00;
            int length = fArr.length;
            for (int i = 0; i < length; i++) {
                if (Float.floatToIntBits(fArr[i]) == Float.floatToIntBits(fA01)) {
                    return i;
                }
            }
        }
        return -1;
    }

    @Override // X.AbstractC12920hf, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return AnonymousClass000.A1U(this.A00.length);
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        if (obj instanceof Float) {
            float fA01 = AnonymousClass001.A01(obj);
            float[] fArr = this.A00;
            int length = fArr.length - 1;
            if (length >= 0) {
                while (true) {
                    int i = length - 1;
                    if (Float.floatToIntBits(fArr[length]) == Float.floatToIntBits(fA01)) {
                        return length;
                    }
                    if (i < 0) {
                        break;
                    }
                    length = i;
                }
            }
        }
        return -1;
    }
}
