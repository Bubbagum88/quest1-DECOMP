package X;

import androidx.media3.common.util.Util;
import java.nio.ByteBuffer;

/* renamed from: X.0bE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09450bE implements InterfaceC09570bQ {
    public C09490bI A00;
    public ByteBuffer A01;
    public C09490bI A02;
    public C09490bI A03;
    public ByteBuffer A04;
    public boolean A05;
    public C09490bI A06;

    public AbstractC09450bE() {
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A04 = byteBuffer;
        this.A01 = byteBuffer;
        C09490bI c09490bI = C09490bI.A04;
        this.A02 = c09490bI;
        this.A03 = c09490bI;
        this.A00 = c09490bI;
        this.A06 = c09490bI;
    }

    public final ByteBuffer A03(int i) {
        if (this.A04.capacity() < i) {
            this.A04 = AnonymousClass003.A0n(i);
        } else {
            this.A04.clear();
        }
        ByteBuffer byteBuffer = this.A04;
        this.A01 = byteBuffer;
        return byteBuffer;
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x006c  */
    @Override // X.InterfaceC09570bQ
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C09490bI A2m(X.C09490bI r8) throws X.C09590bS {
        /*
            Method dump skipped, instructions count: 251
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC09450bE.A2m(X.0bI):X.0bI");
    }

    @Override // X.InterfaceC09570bQ
    public ByteBuffer A8c() {
        ByteBuffer byteBuffer = this.A01;
        this.A01 = InterfaceC09570bQ.A00;
        return byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public boolean ABY() {
        return this.A05 && this.A01 == InterfaceC09570bQ.A00;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJM() {
        this.A05 = true;
        if (this instanceof C09360b5) {
            C09360b5 c09360b5 = (C09360b5) this;
            if (c09360b5.A05) {
                if (c09360b5.A00 > 0) {
                    c09360b5.A04 += r1 / ((AbstractC09450bE) c09360b5).A00.A00;
                }
                c09360b5.A00 = 0;
                return;
            }
            return;
        }
        if (this instanceof C09350b4) {
            C09350b4 c09350b4 = (C09350b4) this;
            if (c09350b4.A05) {
                if (c09350b4.A00 > 0) {
                    c09350b4.A04 += r1 / ((AbstractC09450bE) c09350b4).A00.A00;
                }
                c09350b4.A00 = 0;
                return;
            }
            return;
        }
        if (this instanceof C09380b7) {
            C09380b7 c09380b7 = (C09380b7) this;
            if (c09380b7.A01 > 0) {
                C09380b7.A02(c09380b7, true);
                c09380b7.A03 = 0;
            }
        }
    }

    @Override // X.InterfaceC09570bQ
    public final void flush() {
        this.A01 = InterfaceC09570bQ.A00;
        this.A05 = false;
        this.A00 = this.A02;
        this.A06 = this.A03;
        if (this instanceof C09360b5) {
            C09360b5 c09360b5 = (C09360b5) this;
            if (c09360b5.A05) {
                c09360b5.A05 = false;
                int i = c09360b5.A02;
                int i2 = ((AbstractC09450bE) c09360b5).A00.A00;
                c09360b5.A06 = new byte[i * i2];
                c09360b5.A01 = c09360b5.A03 * i2;
            }
            c09360b5.A00 = 0;
            return;
        }
        if (this instanceof C09350b4) {
            C09350b4 c09350b4 = (C09350b4) this;
            if (c09350b4.A05) {
                c09350b4.A05 = false;
                int i3 = c09350b4.A02;
                int i4 = ((AbstractC09450bE) c09350b4).A00.A00;
                c09350b4.A06 = new byte[i3 * i4];
                c09350b4.A01 = c09350b4.A03 * i4;
            }
            c09350b4.A00 = 0;
            return;
        }
        if (!(this instanceof C09380b7)) {
            if (this instanceof C09320b1) {
                C09320b1 c09320b1 = (C09320b1) this;
                c09320b1.A00 = c09320b1.A01;
                return;
            }
            return;
        }
        C09380b7 c09380b7 = (C09380b7) this;
        if (c09380b7.isActive()) {
            int i5 = ((AbstractC09450bE) c09380b7).A00.A01 * 2;
            c09380b7.A00 = i5;
            int i6 = ((((int) ((100000 * r1.A03) / 1000000)) / 2) / i5) * i5 * 2;
            if (c09380b7.A08.length != i6) {
                c09380b7.A08 = new byte[i6];
                c09380b7.A07 = new byte[i6];
            }
        }
        c09380b7.A04 = 0;
        c09380b7.A05 = 0L;
        c09380b7.A03 = 0;
        c09380b7.A02 = 0;
        c09380b7.A01 = 0;
    }

    @Override // X.InterfaceC09570bQ
    public boolean isActive() {
        return this.A03 != C09490bI.A04;
    }

    @Override // X.InterfaceC09570bQ
    public final void reset() {
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A01 = byteBuffer;
        this.A05 = false;
        this.A04 = byteBuffer;
        C09490bI c09490bI = C09490bI.A04;
        this.A02 = c09490bI;
        this.A03 = c09490bI;
        this.A00 = c09490bI;
        this.A06 = c09490bI;
        if (this instanceof C09360b5) {
            ((C09360b5) this).A06 = Util.A07;
            return;
        }
        if (this instanceof C09350b4) {
            ((C09350b4) this).A06 = Util.A07;
            return;
        }
        if (this instanceof C09380b7) {
            C09380b7 c09380b7 = (C09380b7) this;
            c09380b7.A06 = false;
            byte[] bArr = Util.A07;
            c09380b7.A08 = bArr;
            c09380b7.A07 = bArr;
            return;
        }
        if (this instanceof C09320b1) {
            C09320b1 c09320b1 = (C09320b1) this;
            c09320b1.A00 = null;
            c09320b1.A01 = null;
        }
    }
}
