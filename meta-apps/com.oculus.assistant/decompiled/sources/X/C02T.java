package X;

import java.util.RandomAccess;

/* renamed from: X.02T, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02T extends AbstractC006204g<Integer> implements RandomAccess {
    public final /* synthetic */ int[] A00;

    public C02T(int[] iArr) {
        this.A00 = iArr;
    }

    @Override // X.AbstractC006204g, X.AbstractC012609l
    public final int A00() {
        return this.A00.length;
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (obj instanceof Integer) {
            int intValue = ((Number) obj).intValue();
            int[] iArr = this.A00;
            int length = iArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (intValue == iArr[i]) {
                    if (i < 0) {
                        break;
                    }
                    return true;
                }
                i++;
            }
        }
        return false;
    }

    @Override // X.AbstractC006204g, java.util.List
    public final /* bridge */ /* synthetic */ Object get(int i) {
        return Integer.valueOf(this.A00[i]);
    }

    @Override // X.AbstractC006204g, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof Integer) {
            int intValue = ((Number) obj).intValue();
            int[] iArr = this.A00;
            int length = iArr.length;
            for (int i = 0; i < length; i++) {
                if (intValue == iArr[i]) {
                    return i;
                }
            }
        }
        return -1;
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.util.List
    public final boolean isEmpty() {
        return AnonymousClass000.A0h(this.A00.length);
    }

    @Override // X.AbstractC006204g, java.util.List
    public final /* bridge */ int lastIndexOf(Object obj) {
        int i;
        if (obj instanceof Integer) {
            int intValue = ((Number) obj).intValue();
            int[] iArr = this.A00;
            int length = iArr.length - 1;
            if (length >= 0) {
                do {
                    i = length - 1;
                    if (intValue == iArr[length]) {
                        return length;
                    }
                    length = i;
                } while (i >= 0);
            }
        }
        return -1;
    }
}
