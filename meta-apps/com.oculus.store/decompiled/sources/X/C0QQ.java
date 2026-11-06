package X;

import java.util.Arrays;

/* renamed from: X.0QQ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QQ {
    public final int A00;
    public final int A01;
    public final int A02;
    public final byte[] A03;

    public C0QQ(int i, byte[] bArr, int i2, int i3) {
        this.A01 = i;
        this.A03 = bArr;
        this.A02 = i2;
        this.A00 = i3;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C0QQ c0qq = (C0QQ) obj;
                if (this.A01 != c0qq.A01 || this.A02 != c0qq.A02 || this.A00 != c0qq.A00 || !Arrays.equals(this.A03, c0qq.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return (((((this.A01 * 31) + Arrays.hashCode(this.A03)) * 31) + this.A02) * 31) + this.A00;
    }
}
