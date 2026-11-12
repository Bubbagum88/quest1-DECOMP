package X;

import java.nio.ByteBuffer;

/* renamed from: X.0b8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09390b8 extends AbstractC09450bE {
    public static final int A00 = Float.floatToIntBits(Float.NaN);

    public static void A00(ByteBuffer byteBuffer, ByteBuffer byteBuffer2, int i, int i2) {
        int iFloatToIntBits = Float.floatToIntBits((float) ((i2 | ((byteBuffer.get(i) & 255) << 24)) * 4.656612875245797E-10d));
        if (iFloatToIntBits == A00) {
            iFloatToIntBits = Float.floatToIntBits(0.0f);
        }
        byteBuffer2.putInt(iFloatToIntBits);
    }

    @Override // X.InterfaceC09570bQ
    public final void AJN(ByteBuffer byteBuffer) {
        ByteBuffer byteBufferA03;
        int iPosition = byteBuffer.position();
        int iLimit = byteBuffer.limit();
        int i = iLimit - iPosition;
        int i2 = this.A00.A02;
        if (i2 == 21) {
            byteBufferA03 = A03((i / 3) * 4);
            while (iPosition < iLimit) {
                A00(byteBuffer, byteBufferA03, iPosition + 2, AnonymousClass002.A0I(byteBuffer, iPosition + 1, AnonymousClass000.A08(byteBuffer, iPosition) << 8));
                iPosition += 3;
            }
        } else if (i2 == 22) {
            byteBufferA03 = A03(i);
            while (iPosition < iLimit) {
                A00(byteBuffer, byteBufferA03, iPosition + 3, AnonymousClass002.A0I(byteBuffer, iPosition + 2, AnonymousClass000.A08(byteBuffer, iPosition) | (AnonymousClass000.A08(byteBuffer, iPosition + 1) << 8)));
                iPosition += 4;
            }
        } else if (i2 == 1342177280) {
            byteBufferA03 = A03((i / 3) * 4);
            while (iPosition < iLimit) {
                A00(byteBuffer, byteBufferA03, iPosition, AnonymousClass002.A0I(byteBuffer, iPosition + 1, AnonymousClass000.A08(byteBuffer, iPosition + 2) << 8));
                iPosition += 3;
            }
        } else {
            if (i2 != 1610612736) {
                throw AnonymousClass000.A0X();
            }
            byteBufferA03 = A03(i);
            while (iPosition < iLimit) {
                A00(byteBuffer, byteBufferA03, iPosition, AnonymousClass002.A0I(byteBuffer, iPosition + 1, AnonymousClass000.A08(byteBuffer, iPosition + 3) | (AnonymousClass000.A08(byteBuffer, iPosition + 2) << 8)));
                iPosition += 4;
            }
        }
        byteBuffer.position(byteBuffer.limit());
        byteBufferA03.flip();
    }
}
