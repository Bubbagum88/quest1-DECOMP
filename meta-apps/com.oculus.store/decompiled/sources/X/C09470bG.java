package X;

import java.nio.ByteBuffer;
import java.nio.ShortBuffer;

/* renamed from: X.0bG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C09470bG implements InterfaceC09570bQ {
    public long A02;
    public long A03;
    public C09490bI A04;
    public C09490bI A05;
    public C09490bI A06;
    public C09490bI A07;
    public C09480bH A08;
    public ByteBuffer A09;
    public ByteBuffer A0A;
    public ShortBuffer A0B;
    public boolean A0C;
    public boolean A0D;
    public float A01 = 1.0f;
    public float A00 = 1.0f;

    public C09470bG() {
        C09490bI c09490bI = C09490bI.A04;
        this.A06 = c09490bI;
        this.A07 = c09490bI;
        this.A04 = c09490bI;
        this.A05 = c09490bI;
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A09 = byteBuffer;
        this.A0B = byteBuffer.asShortBuffer();
        this.A0A = byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final C09490bI A2m(C09490bI c09490bI) throws C09590bS {
        if (c09490bI.A02 != 2) {
            throw C09590bS.A00(c09490bI);
        }
        int i = c09490bI.A03;
        this.A06 = c09490bI;
        C09490bI c09490bI2 = new C09490bI(i, c09490bI.A01, 2);
        this.A07 = c09490bI2;
        this.A0C = true;
        return c09490bI2;
    }

    @Override // X.InterfaceC09570bQ
    public final ByteBuffer A8c() {
        C09480bH c09480bH = this.A08;
        if (c09480bH != null) {
            int i = c09480bH.A06;
            C0PR.A04(AnonymousClass002.A1J(i));
            int i2 = c09480bH.A0H;
            int i3 = i * i2 * 2;
            if (i3 > 0) {
                if (this.A09.capacity() < i3) {
                    ByteBuffer byteBufferA0n = AnonymousClass003.A0n(i3);
                    this.A09 = byteBufferA0n;
                    this.A0B = byteBufferA0n.asShortBuffer();
                } else {
                    this.A09.clear();
                    this.A0B.clear();
                }
                ShortBuffer shortBuffer = this.A0B;
                C0PR.A04(AnonymousClass002.A1J(c09480bH.A06));
                int iMin = Math.min(shortBuffer.remaining() / i2, c09480bH.A06);
                shortBuffer.put(c09480bH.A0C, 0, i2 * iMin);
                int i4 = c09480bH.A06 - iMin;
                c09480bH.A06 = i4;
                short[] sArr = c09480bH.A0C;
                System.arraycopy(sArr, iMin * i2, sArr, 0, i4 * i2);
                this.A03 += i3;
                this.A09.limit(i3);
                this.A0A = this.A09;
            }
        }
        ByteBuffer byteBuffer = this.A0A;
        this.A0A = InterfaceC09570bQ.A00;
        return byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean ABY() {
        if (!this.A0D) {
            return false;
        }
        C09480bH c09480bH = this.A08;
        if (c09480bH == null) {
            return true;
        }
        int i = c09480bH.A06;
        C0PR.A04(AnonymousClass002.A1J(i));
        return (i * c09480bH.A0H) * 2 == 0;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJM() {
        C09480bH c09480bH = this.A08;
        if (c09480bH != null) {
            int i = c09480bH.A01;
            float f = c09480bH.A0G;
            int i2 = c09480bH.A06 + ((int) (((((((i - r9) / (f / r3)) + c09480bH.A0A) + c09480bH.A00) + c09480bH.A07) / (c09480bH.A0F * c09480bH.A0E)) + 0.5d));
            c09480bH.A00 = 0.0d;
            short[] sArr = c09480bH.A0B;
            int i3 = c09480bH.A0K * 2;
            short[] sArrA04 = C09480bH.A04(c09480bH, sArr, i, i3 + i);
            c09480bH.A0B = sArrA04;
            int i4 = 0;
            while (true) {
                int i5 = c09480bH.A0H;
                if (i4 >= i3 * i5) {
                    break;
                }
                sArrA04[(i5 * i) + i4] = 0;
                i4++;
            }
            c09480bH.A01 += i3;
            C09480bH.A01(c09480bH);
            if (c09480bH.A06 > i2) {
                c09480bH.A06 = Math.max(i2, 0);
            }
            c09480bH.A01 = 0;
            c09480bH.A0A = 0;
            c09480bH.A07 = 0;
        }
        this.A0D = true;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJN(ByteBuffer byteBuffer) {
        if (byteBuffer.hasRemaining()) {
            C09480bH c09480bH = this.A08;
            c09480bH.getClass();
            ShortBuffer shortBufferAsShortBuffer = byteBuffer.asShortBuffer();
            int iRemaining = byteBuffer.remaining();
            this.A02 += iRemaining;
            int iRemaining2 = shortBufferAsShortBuffer.remaining();
            int i = c09480bH.A0H;
            int i2 = iRemaining2 / i;
            short[] sArrA04 = C09480bH.A04(c09480bH, c09480bH.A0B, c09480bH.A01, i2);
            c09480bH.A0B = sArrA04;
            shortBufferAsShortBuffer.get(sArrA04, c09480bH.A01 * i, ((i * i2) * 2) / 2);
            c09480bH.A01 += i2;
            C09480bH.A01(c09480bH);
            byteBuffer.position(byteBuffer.position() + iRemaining);
        }
    }

    @Override // X.InterfaceC09570bQ
    public final void flush() {
        if (isActive()) {
            C09490bI c09490bI = this.A06;
            this.A04 = c09490bI;
            C09490bI c09490bI2 = this.A07;
            this.A05 = c09490bI2;
            if (this.A0C) {
                this.A08 = new C09480bH(this.A01, this.A00, c09490bI.A03, c09490bI.A01, c09490bI2.A03);
            } else {
                C09480bH c09480bH = this.A08;
                if (c09480bH != null) {
                    c09480bH.A01 = 0;
                    c09480bH.A06 = 0;
                    c09480bH.A07 = 0;
                    c09480bH.A05 = 0;
                    c09480bH.A04 = 0;
                    c09480bH.A0A = 0;
                    c09480bH.A09 = 0;
                    c09480bH.A08 = 0;
                    c09480bH.A03 = 0;
                    c09480bH.A02 = 0;
                    c09480bH.A00 = 0.0d;
                }
            }
        }
        this.A0A = InterfaceC09570bQ.A00;
        this.A02 = 0L;
        this.A03 = 0L;
        this.A0D = false;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean isActive() {
        int i = this.A07.A03;
        if (i != -1) {
            return Math.abs(this.A01 - 1.0f) >= 1.0E-4f || Math.abs(this.A00 - 1.0f) >= 1.0E-4f || i != this.A06.A03;
        }
        return false;
    }

    @Override // X.InterfaceC09570bQ
    public final void reset() {
        this.A01 = 1.0f;
        this.A00 = 1.0f;
        C09490bI c09490bI = C09490bI.A04;
        this.A06 = c09490bI;
        this.A07 = c09490bI;
        this.A04 = c09490bI;
        this.A05 = c09490bI;
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A09 = byteBuffer;
        this.A0B = byteBuffer.asShortBuffer();
        this.A0A = byteBuffer;
        this.A0C = false;
        this.A08 = null;
        this.A02 = 0L;
        this.A03 = 0L;
        this.A0D = false;
    }
}
