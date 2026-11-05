package kotlin;

import java.nio.charset.CharacterCodingException;

/* renamed from: X.1a0, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1a0 extends C1Zw {
    public C1a4 A00;
    public String A01;

    /* JADX WARN: Illegal instructions before constructor call */
    public C1a0(C1a4 c1a4, String str) throws CharacterCodingException {
        byte[] bArr;
        C1a2 c1a2 = C1a2.Close;
        if (c1a4 != null) {
            byte[] bytes = str.getBytes(C1Zw.A06);
            int length = bytes.length;
            bArr = new byte[length + 2];
            int value = c1a4.getValue();
            bArr[0] = (byte) ((value >> 8) & 255);
            bArr[1] = (byte) (value & 255);
            System.arraycopy(bytes, 0, bArr, 2, length);
        } else {
            bArr = new byte[0];
        }
        super(c1a2, true);
        this.A02 = null;
        this.A03 = bArr;
        this.A04 = bArr.length;
        this.A05 = null;
    }

    public C1a0(C1Zw c1Zw) throws CharacterCodingException {
        super(c1Zw);
        byte[] bArr = c1Zw.A03;
        if (bArr.length >= 2) {
            this.A00 = C1a4.find((bArr[1] & 255) | ((bArr[0] & 255) << 8));
            byte[] bArr2 = this.A03;
            this.A01 = new String(bArr2, 2, bArr2.length - 2, C1Zw.A06);
        }
    }
}
