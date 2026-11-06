package X;

import java.nio.ByteBuffer;

/* renamed from: X.0bC, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09430bC extends AbstractC09560bP {
    public static final int A00 = Float.floatToIntBits(Float.NaN);

    @Override // X.InterfaceC09570bQ
    public final void AJN(ByteBuffer byteBuffer) {
        ByteBuffer byteBufferA02;
        int iPosition = byteBuffer.position();
        int iLimit = byteBuffer.limit();
        int i = iLimit - iPosition;
        int i2 = this.A00.A02;
        if (i2 == 21) {
            byteBufferA02 = A02((i / 3) * 4);
            while (iPosition < iLimit) {
                int iFloatToIntBits = Float.floatToIntBits((float) ((AnonymousClass002.A0I(byteBuffer, iPosition + 1, AnonymousClass000.A08(byteBuffer, iPosition) << 8) | (AnonymousClass000.A08(byteBuffer, iPosition + 2) << 24)) * 4.656612875245797E-10d));
                if (iFloatToIntBits == A00) {
                    iFloatToIntBits = Float.floatToIntBits(0.0f);
                }
                byteBufferA02.putInt(iFloatToIntBits);
                iPosition += 3;
            }
        } else {
            if (i2 != 22) {
                throw AnonymousClass000.A0X();
            }
            byteBufferA02 = A02(i);
            while (iPosition < iLimit) {
                int iFloatToIntBits2 = Float.floatToIntBits((float) ((AnonymousClass002.A0I(byteBuffer, iPosition + 2, AnonymousClass000.A08(byteBuffer, iPosition) | (AnonymousClass000.A08(byteBuffer, iPosition + 1) << 8)) | (AnonymousClass000.A08(byteBuffer, iPosition + 3) << 24)) * 4.656612875245797E-10d));
                if (iFloatToIntBits2 == A00) {
                    iFloatToIntBits2 = Float.floatToIntBits(0.0f);
                }
                byteBufferA02.putInt(iFloatToIntBits2);
                iPosition += 4;
            }
        }
        byteBuffer.position(byteBuffer.limit());
        byteBufferA02.flip();
    }
}
