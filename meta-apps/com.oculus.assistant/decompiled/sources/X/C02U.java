package X;

import java.util.RandomAccess;

/* renamed from: X.02U, reason: invalid class name */
/* loaded from: classes.dex */
public final class C02U extends AbstractC006204g<Short> implements RandomAccess {
    public final /* synthetic */ short[] A00;

    public C02U(short[] sArr) {
        this.A00 = sArr;
    }

    @Override // X.AbstractC006204g, X.AbstractC012609l
    public final int A00() {
        return this.A00.length;
    }

    @Override // X.AbstractC012609l, java.util.Collection, java.util.List
    public final /* bridge */ boolean contains(Object obj) {
        if (obj instanceof Short) {
            short shortValue = ((Number) obj).shortValue();
            short[] sArr = this.A00;
            int length = sArr.length;
            int i = 0;
            while (true) {
                if (i >= length) {
                    break;
                }
                if (shortValue == sArr[i]) {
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
        return Short.valueOf(this.A00[i]);
    }

    @Override // X.AbstractC006204g, java.util.List
    public final /* bridge */ int indexOf(Object obj) {
        if (obj instanceof Short) {
            short shortValue = ((Number) obj).shortValue();
            short[] sArr = this.A00;
            int length = sArr.length;
            for (int i = 0; i < length; i++) {
                if (shortValue == sArr[i]) {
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
        if (obj instanceof Short) {
            short shortValue = ((Number) obj).shortValue();
            short[] sArr = this.A00;
            int length = sArr.length - 1;
            if (length >= 0) {
                do {
                    i = length - 1;
                    if (shortValue == sArr[length]) {
                        return length;
                    }
                    length = i;
                } while (i >= 0);
            }
        }
        return -1;
    }
}
