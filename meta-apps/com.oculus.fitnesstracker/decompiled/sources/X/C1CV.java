package X;

import java.util.Arrays;

/* renamed from: X.1CV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1CV implements Comparable {
    public final byte[] A00;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(Object o) {
        byte[] bArr = this.A00;
        int length = bArr.length;
        byte[] bArr2 = ((C1CV) o).A00;
        int length2 = bArr2.length;
        if (length == length2) {
            for (int i = 0; i < length; i++) {
                length = bArr[i];
                length2 = bArr2[i];
                if (length == length2) {
                }
            }
            return 0;
        }
        return length - length2;
    }

    public final boolean equals(Object o) {
        if (o instanceof C1CV) {
            return Arrays.equals(this.A00, ((C1CV) o).A00);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        return C16i.A00(this.A00);
    }

    public C1CV(byte[] prefix) {
        this.A00 = Arrays.copyOf(prefix, prefix.length);
    }
}
