package X;

import androidx.media3.common.util.Util;
import java.nio.ByteBuffer;

/* renamed from: X.0b5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09360b5 extends AbstractC09450bE {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public boolean A05;
    public byte[] A06 = Util.A07;

    @Override // X.AbstractC09450bE, X.InterfaceC09570bQ
    public final ByteBuffer A8c() {
        int i;
        if (super.ABY() && (i = this.A00) > 0) {
            ByteBuffer byteBufferA03 = A03(i);
            byteBufferA03.put(this.A06, 0, this.A00);
            byteBufferA03.flip();
            this.A00 = 0;
        }
        ByteBuffer byteBuffer = super.A01;
        super.A01 = InterfaceC09570bQ.A00;
        return byteBuffer;
    }

    @Override // X.AbstractC09450bE, X.InterfaceC09570bQ
    public final boolean ABY() {
        return super.ABY() && this.A00 == 0;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJN(ByteBuffer byteBuffer) {
        int iPosition = byteBuffer.position();
        int iLimit = byteBuffer.limit();
        int i = iLimit - iPosition;
        if (i != 0) {
            int i2 = this.A01;
            int iMin = Math.min(i, i2);
            this.A04 += iMin / super.A00.A00;
            this.A01 = i2 - iMin;
            byteBuffer.position(iPosition + iMin);
            if (this.A01 <= 0) {
                int i3 = i - iMin;
                int length = (this.A00 + i3) - this.A06.length;
                ByteBuffer byteBufferA03 = A03(length);
                int iA03 = AnonymousClass001.A03(length, this.A00, 0);
                byteBufferA03.put(this.A06, 0, iA03);
                int iA032 = AnonymousClass001.A03(length - iA03, i3, 0);
                byteBuffer.limit(byteBuffer.position() + iA032);
                byteBufferA03.put(byteBuffer);
                byteBuffer.limit(iLimit);
                int i4 = i3 - iA032;
                int i5 = this.A00 - iA03;
                this.A00 = i5;
                byte[] bArr = this.A06;
                System.arraycopy(bArr, iA03, bArr, 0, i5);
                byteBuffer.get(this.A06, this.A00, i4);
                this.A00 += i4;
                byteBufferA03.flip();
            }
        }
    }
}
