package X;

import java.nio.ByteBuffer;
import java.nio.ShortBuffer;

/* renamed from: X.0bL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09520bL implements InterfaceC09570bQ {
    public long A02;
    public long A03;
    public C09490bI A04;
    public C09490bI A05;
    public C09530bM A06;
    public boolean A07;
    public C09490bI A08;
    public C09490bI A09;
    public ByteBuffer A0A;
    public ByteBuffer A0B;
    public ShortBuffer A0C;
    public boolean A0D;
    public float A01 = 1.0f;
    public float A00 = 1.0f;

    public C09520bL() {
        C09490bI c09490bI = C09490bI.A04;
        this.A08 = c09490bI;
        this.A09 = c09490bI;
        this.A04 = c09490bI;
        this.A05 = c09490bI;
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A0A = byteBuffer;
        this.A0C = byteBuffer.asShortBuffer();
        this.A0B = byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final C09490bI A2m(C09490bI c09490bI) throws C09590bS {
        if (c09490bI.A02 != 2) {
            throw new C09590bS(c09490bI, "Unhandled input format:");
        }
        int i = c09490bI.A03;
        this.A08 = c09490bI;
        C09490bI c09490bI2 = new C09490bI(i, c09490bI.A01, 2);
        this.A09 = c09490bI2;
        this.A07 = true;
        return c09490bI2;
    }

    @Override // X.InterfaceC09570bQ
    public final ByteBuffer A8c() {
        int i;
        C09530bM c09530bM = this.A06;
        if (c09530bM != null && (i = c09530bM.A05 * c09530bM.A0G * 2) > 0) {
            if (this.A0A.capacity() < i) {
                ByteBuffer byteBufferA0n = AnonymousClass003.A0n(i);
                this.A0A = byteBufferA0n;
                this.A0C = byteBufferA0n.asShortBuffer();
            } else {
                this.A0A.clear();
                this.A0C.clear();
            }
            ShortBuffer shortBuffer = this.A0C;
            int iRemaining = shortBuffer.remaining();
            int i2 = c09530bM.A0G;
            int iMin = Math.min(iRemaining / i2, c09530bM.A05);
            shortBuffer.put(c09530bM.A0B, 0, i2 * iMin);
            int i3 = c09530bM.A05 - iMin;
            c09530bM.A05 = i3;
            short[] sArr = c09530bM.A0B;
            System.arraycopy(sArr, iMin * i2, sArr, 0, i3 * i2);
            this.A03 += i;
            this.A0A.limit(i);
            this.A0B = this.A0A;
        }
        ByteBuffer byteBuffer = this.A0B;
        this.A0B = InterfaceC09570bQ.A00;
        return byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean ABY() {
        if (!this.A0D) {
            return false;
        }
        C09530bM c09530bM = this.A06;
        return c09530bM == null || (c09530bM.A05 * c09530bM.A0G) * 2 == 0;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJM() {
        C09530bM c09530bM = this.A06;
        if (c09530bM != null) {
            int i = c09530bM.A00;
            float f = c09530bM.A0F;
            float f2 = c09530bM.A0D;
            int i2 = c09530bM.A05 + ((int) ((((i / (f / f2)) + c09530bM.A06) / (c09530bM.A0E * f2)) + 0.5f));
            short[] sArr = c09530bM.A0A;
            int i3 = c09530bM.A0J * 2;
            short[] sArrA04 = C09530bM.A04(c09530bM, sArr, i, i3 + i);
            c09530bM.A0A = sArrA04;
            int i4 = 0;
            while (true) {
                int i5 = c09530bM.A0G;
                if (i4 >= i3 * i5) {
                    break;
                }
                sArrA04[(i5 * i) + i4] = 0;
                i4++;
            }
            c09530bM.A00 += i3;
            C09530bM.A01(c09530bM);
            if (c09530bM.A05 > i2) {
                c09530bM.A05 = i2;
            }
            c09530bM.A00 = 0;
            c09530bM.A09 = 0;
            c09530bM.A06 = 0;
        }
        this.A0D = true;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJN(ByteBuffer byteBuffer) {
        if (byteBuffer.hasRemaining()) {
            C09530bM c09530bM = this.A06;
            c09530bM.getClass();
            ShortBuffer shortBufferAsShortBuffer = byteBuffer.asShortBuffer();
            int iRemaining = byteBuffer.remaining();
            this.A02 += iRemaining;
            int iRemaining2 = shortBufferAsShortBuffer.remaining();
            int i = c09530bM.A0G;
            int i2 = iRemaining2 / i;
            short[] sArrA04 = C09530bM.A04(c09530bM, c09530bM.A0A, c09530bM.A00, i2);
            c09530bM.A0A = sArrA04;
            shortBufferAsShortBuffer.get(sArrA04, c09530bM.A00 * i, ((i * i2) * 2) / 2);
            c09530bM.A00 += i2;
            C09530bM.A01(c09530bM);
            byteBuffer.position(byteBuffer.position() + iRemaining);
        }
    }

    @Override // X.InterfaceC09570bQ
    public final void flush() {
        if (isActive()) {
            C09490bI c09490bI = this.A08;
            this.A04 = c09490bI;
            C09490bI c09490bI2 = this.A09;
            this.A05 = c09490bI2;
            if (this.A07) {
                this.A06 = new C09530bM(this.A01, this.A00, c09490bI.A03, c09490bI.A01, c09490bI2.A03);
            } else {
                C09530bM c09530bM = this.A06;
                if (c09530bM != null) {
                    c09530bM.A00 = 0;
                    c09530bM.A05 = 0;
                    c09530bM.A06 = 0;
                    c09530bM.A04 = 0;
                    c09530bM.A03 = 0;
                    c09530bM.A09 = 0;
                    c09530bM.A08 = 0;
                    c09530bM.A07 = 0;
                    c09530bM.A02 = 0;
                    c09530bM.A01 = 0;
                }
            }
        }
        this.A0B = InterfaceC09570bQ.A00;
        this.A02 = 0L;
        this.A03 = 0L;
        this.A0D = false;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean isActive() {
        int i = this.A09.A03;
        if (i != -1) {
            return Math.abs(this.A01 - 1.0f) >= 1.0E-4f || Math.abs(this.A00 - 1.0f) >= 1.0E-4f || i != this.A08.A03;
        }
        return false;
    }

    @Override // X.InterfaceC09570bQ
    public final void reset() {
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        C09490bI c09490bI = C09490bI.A04;
        this.A08 = c09490bI;
        this.A09 = c09490bI;
        this.A04 = c09490bI;
        this.A05 = c09490bI;
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A0A = byteBuffer;
        this.A0C = byteBuffer.asShortBuffer();
        this.A0B = byteBuffer;
        this.A07 = false;
        this.A06 = null;
        this.A02 = 0L;
        this.A03 = 0L;
        this.A0D = false;
    }
}
