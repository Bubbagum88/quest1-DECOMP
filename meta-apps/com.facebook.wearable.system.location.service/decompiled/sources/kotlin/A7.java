package kotlin;

import java.util.Arrays;

/* loaded from: classes.dex */
public class A7 implements Comparable<A7> {
    public final byte[] A00;

    @Override // java.lang.Comparable
    public final /* bridge */ /* synthetic */ int compareTo(A7 a7) {
        byte[] bArr = this.A00;
        int length = bArr.length;
        byte[] bArr2 = a7.A00;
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

    public final boolean equals(Object obj) {
        if (obj instanceof A7) {
            return Arrays.equals(this.A00, ((A7) obj).A00);
        }
        return false;
    }

    public final int hashCode() {
        return Arrays.hashCode(this.A00);
    }

    public final String toString() {
        return Ix.A00(this.A00);
    }

    public A7(byte[] bArr) {
        this.A00 = Arrays.copyOf(bArr, bArr.length);
    }
}
