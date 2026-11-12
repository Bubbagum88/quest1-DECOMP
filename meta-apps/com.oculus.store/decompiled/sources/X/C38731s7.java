package X;

/* renamed from: X.1s7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C38731s7 implements InterfaceC38751s9 {
    public int A00;

    @Override // X.InterfaceC38751s9
    public final int A2f(byte[] bArr, int i, int i2) {
        int i3 = (i2 + i) - 4;
        int i4 = i;
        while (i4 <= i3) {
            int i5 = i4 + 1;
            int i6 = bArr[i5];
            if ((i6 & 248) == 240) {
                int i7 = i4 + 3;
                int i8 = bArr[i7];
                if ((i8 & 248) == 248) {
                    int i9 = i4 + 2;
                    int i10 = ((((((i6 & 7) << 19) | ((bArr[i4] & 255) << 11)) | ((i8 & 7) << 8)) | (bArr[i9] & 255)) << 1) - ((this.A00 + i4) - i);
                    AnonymousClass000.A15(240, bArr, (i10 >>> 20) & 7, i5);
                    bArr[i4] = (byte) (i10 >>> 12);
                    AnonymousClass000.A15((i10 >>> 9) & 7, bArr, 248, i7);
                    bArr[i9] = (byte) (i10 >>> 1);
                    i4 = i9;
                }
            }
            i4 += 2;
        }
        int i11 = i4 - i;
        this.A00 += i11;
        return i11;
    }
}
