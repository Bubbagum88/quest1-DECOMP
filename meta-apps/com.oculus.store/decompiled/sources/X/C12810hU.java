package X;

import java.util.RandomAccess;

/* renamed from: X.0hU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12810hU extends AbstractC12960hj<Integer> implements RandomAccess {
    public final /* synthetic */ int[] A00;

    public C12810hU(int[] iArr) {
        this.A00 = iArr;
    }

    @Override // X.AbstractC12920hf, java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Integer)) {
            return false;
        }
        int iA0B = AnonymousClass001.A0B(obj);
        int[] iArr = this.A00;
        int length = iArr.length;
        int i = 0;
        while (i < length) {
            if (iA0B == iArr[i]) {
                return i >= 0;
            }
            i++;
        }
        return false;
    }

    @Override // X.AbstractC12960hj, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof Integer) {
            int iA0B = AnonymousClass001.A0B(obj);
            int[] iArr = this.A00;
            int length = iArr.length;
            for (int i = 0; i < length; i++) {
                if (iA0B == iArr[i]) {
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
        int i;
        if (obj instanceof Integer) {
            int iA0B = AnonymousClass001.A0B(obj);
            int[] iArr = this.A00;
            int length = iArr.length - 1;
            if (length >= 0) {
                do {
                    i = length - 1;
                    if (iA0B == iArr[length]) {
                        return length;
                    }
                    length = i;
                } while (i >= 0);
            }
        }
        return -1;
    }
}
