package X;

import androidx.media3.common.util.Util;
import java.nio.ByteBuffer;

/* renamed from: X.0bP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09560bP implements InterfaceC09570bQ {
    public C09490bI A00;
    public ByteBuffer A01;
    public C09490bI A02;
    public C09490bI A03;
    public ByteBuffer A04;
    public boolean A05;
    public C09490bI A06;

    public AbstractC09560bP() {
        ByteBuffer byteBuffer = InterfaceC09570bQ.A00;
        this.A04 = byteBuffer;
        this.A01 = byteBuffer;
        C09490bI c09490bI = C09490bI.A04;
        this.A02 = c09490bI;
        this.A03 = c09490bI;
        this.A00 = c09490bI;
        this.A06 = c09490bI;
    }

    public final ByteBuffer A02(int i) {
        if (this.A04.capacity() < i) {
            this.A04 = AnonymousClass003.A0n(i);
        } else {
            this.A04.clear();
        }
        ByteBuffer byteBuffer = this.A04;
        this.A01 = byteBuffer;
        return byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final C09490bI A2m(C09490bI c09490bI) throws C09590bS {
        int i;
        this.A02 = c09490bI;
        if (this instanceof C09420bB) {
            C09420bB c09420bB = (C09420bB) this;
            if (c09490bI.A02 != 2) {
                throw C09590bS.A00(c09490bI);
            }
            if (!c09420bB.A05) {
                c09490bI = C09490bI.A04;
            }
        } else if (this instanceof C09410bA) {
            int i2 = c09490bI.A02;
            i = 2;
            if (i2 != 3) {
                if (i2 != 2) {
                    if (i2 != 268435456 && i2 != 21 && i2 != 22 && i2 != 4) {
                        throw C09590bS.A00(c09490bI);
                    }
                }
                c09490bI = C09490bI.A04;
            }
            c09490bI = new C09490bI(c09490bI.A03, c09490bI.A01, i);
        } else {
            if (this instanceof C09430bC) {
                int i3 = c09490bI.A02;
                if (i3 == 21 || i3 == 1342177280 || i3 == 22 || i3 == 1610612736) {
                    i = 4;
                    c09490bI = new C09490bI(c09490bI.A03, c09490bI.A01, i);
                } else if (i3 != 4) {
                    throw C09590bS.A00(c09490bI);
                }
            } else {
                int[] iArr = ((C09440bD) this).A01;
                if (iArr != null) {
                    if (c09490bI.A02 != 2) {
                        throw C09590bS.A00(c09490bI);
                    }
                    int i4 = c09490bI.A01;
                    int length = iArr.length;
                    boolean zA1N = AnonymousClass002.A1N(i4, length);
                    for (int i5 = 0; i5 < length; i5++) {
                        int i6 = iArr[i5];
                        if (i6 >= i4) {
                            throw C09590bS.A00(c09490bI);
                        }
                        zA1N |= AnonymousClass002.A1N(i6, i5);
                    }
                    if (zA1N) {
                        c09490bI = new C09490bI(c09490bI.A03, length, 2);
                    }
                }
            }
            c09490bI = C09490bI.A04;
        }
        this.A03 = c09490bI;
        return !isActive() ? C09490bI.A04 : c09490bI;
    }

    @Override // X.InterfaceC09570bQ
    public final ByteBuffer A8c() {
        ByteBuffer byteBuffer = this.A01;
        this.A01 = InterfaceC09570bQ.A00;
        return byteBuffer;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean ABY() {
        return this.A05 && this.A01 == InterfaceC09570bQ.A00;
    }

    @Override // X.InterfaceC09570bQ
    public final void AJM() {
        this.A05 = true;
        if (this instanceof C09420bB) {
            C09420bB c09420bB = (C09420bB) this;
            int i = c09420bB.A01;
            if (i > 0) {
                C09420bB.A01(c09420bB, c09420bB.A07, i);
            }
            if (c09420bB.A06) {
                return;
            }
            c09420bB.A04 += c09420bB.A02 / c09420bB.A00;
        }
    }

    @Override // X.InterfaceC09570bQ
    public final void flush() {
        this.A01 = InterfaceC09570bQ.A00;
        this.A05 = false;
        this.A00 = this.A02;
        this.A06 = this.A03;
        if (!(this instanceof C09420bB)) {
            if (this instanceof C09440bD) {
                C09440bD c09440bD = (C09440bD) this;
                c09440bD.A00 = c09440bD.A01;
                return;
            }
            return;
        }
        C09420bB c09420bB = (C09420bB) this;
        if (c09420bB.A05) {
            C09490bI c09490bI = ((AbstractC09560bP) c09420bB).A00;
            int i = c09490bI.A00;
            c09420bB.A00 = i;
            long j = c09490bI.A03;
            int i2 = ((int) ((150000 * j) / 1000000)) * i;
            if (c09420bB.A07.length != i2) {
                c09420bB.A07 = new byte[i2];
            }
            int i3 = ((int) ((20000 * j) / 1000000)) * i;
            c09420bB.A02 = i3;
            if (c09420bB.A08.length != i3) {
                c09420bB.A08 = new byte[i3];
            }
        }
        c09420bB.A03 = 0;
        c09420bB.A04 = 0L;
        c09420bB.A01 = 0;
        c09420bB.A06 = false;
    }

    @Override // X.InterfaceC09570bQ
    public final boolean isActive() {
        return this instanceof C09420bB ? ((C09420bB) this).A05 : this.A03 != C09490bI.A04;
    }

    @Override // X.InterfaceC09570bQ
    public final void reset() {
        flush();
        this.A04 = InterfaceC09570bQ.A00;
        C09490bI c09490bI = C09490bI.A04;
        this.A02 = c09490bI;
        this.A03 = c09490bI;
        this.A00 = c09490bI;
        this.A06 = c09490bI;
        if (!(this instanceof C09420bB)) {
            if (this instanceof C09440bD) {
                C09440bD c09440bD = (C09440bD) this;
                c09440bD.A00 = null;
                c09440bD.A01 = null;
                return;
            }
            return;
        }
        C09420bB c09420bB = (C09420bB) this;
        c09420bB.A05 = false;
        c09420bB.A02 = 0;
        byte[] bArr = Util.A07;
        c09420bB.A07 = bArr;
        c09420bB.A08 = bArr;
    }
}
