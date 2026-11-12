package androidx.media3.extractor.mp3;

import X.C08040Xb;
import X.C08090Xg;
import X.C08430Yp;
import X.C0KP;
import X.C0M7;
import X.C0NN;
import X.C0QG;
import X.C0SA;
import X.C0XN;
import X.C0XY;
import X.InterfaceC08080Xf;
import X.InterfaceC08860aF;
import X.InterfaceC08890aI;
import com.google.common.collect.ImmutableList;
import java.io.EOFException;
import java.util.List;

/* loaded from: classes.dex */
public final class Mp3Extractor implements C0KP {
    public int A00;
    public int A01;
    public long A02;
    public long A03;
    public long A04;
    public long A05;
    public C0SA A06;
    public InterfaceC08890aI A07;
    public C0M7 A08;
    public C0M7 A09;
    public InterfaceC08080Xf A0A;
    public final long A0B;
    public final C08430Yp A0C;
    public final C0XY A0D;
    public final C0XN A0E;
    public final C08090Xg A0F;
    public final C0M7 A0G;

    public Mp3Extractor(long j) {
        this.A0B = j;
        this.A0C = new C08430Yp(10);
        this.A0E = new C0XN();
        this.A0D = new C0XY();
        this.A02 = -9223372036854775807L;
        this.A0F = new C08090Xg();
        C0NN c0nn = new C0NN();
        this.A0G = c0nn;
        this.A08 = c0nn;
        this.A03 = -1L;
    }

    private void A00() {
        InterfaceC08080Xf interfaceC08080Xf = this.A0A;
        if ((interfaceC08080Xf instanceof C08040Xb) && interfaceC08080Xf.ABx()) {
            long j = this.A03;
            if (j == -1 || j == interfaceC08080Xf.A6c()) {
                return;
            }
            C08040Xb c08040Xb = (C08040Xb) interfaceC08080Xf;
            this.A0A = new C08040Xb(c08040Xb.A00, c08040Xb.A01, j, c08040Xb.A02, c08040Xb.A03);
            InterfaceC08890aI interfaceC08890aI = this.A07;
            interfaceC08890aI.getClass();
            interfaceC08890aI.ALI(this.A0A);
            C0M7 c0m7 = this.A09;
            c0m7.getClass();
            c0m7.A4C(this.A0A.A6o());
        }
    }

    private boolean A01(InterfaceC08860aF interfaceC08860aF) {
        InterfaceC08080Xf interfaceC08080Xf = this.A0A;
        boolean z = true;
        if (interfaceC08080Xf != null) {
            long jA6c = interfaceC08080Xf.A6c();
            if (jA6c != -1) {
                if (((C0QG) interfaceC08860aF).A02 + r0.A01 > jA6c - 4) {
                    return true;
                }
            }
        }
        try {
            z = !interfaceC08860aF.AIZ(this.A0C.A02, 0, 4, true);
            return z;
        } catch (EOFException unused) {
            return z;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:42:0x00b9, code lost:
    
        if (r19 == false) goto L46;
     */
    /* JADX WARN: Code restructure failed: missing block: B:43:0x00bb, code lost:
    
        r5.AMs(r10 + r9, false);
     */
    /* JADX WARN: Code restructure failed: missing block: B:44:0x00bf, code lost:
    
        r17.A01 = r12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00c1, code lost:
    
        return true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:46:0x00c2, code lost:
    
        r5.A01 = 0;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean A02(X.InterfaceC08860aF r18, boolean r19) throws java.lang.NumberFormatException, java.io.EOFException, java.io.InterruptedIOException {
        /*
            Method dump skipped, instructions count: 230
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.extractor.mp3.Mp3Extractor.A02(X.0aF, boolean):boolean");
    }

    @Override // X.C0KP
    public final /* synthetic */ List A9p() {
        return ImmutableList.of();
    }

    @Override // X.C0KP
    public final /* synthetic */ C0KP AAK() {
        return this;
    }

    @Override // X.C0KP
    public final void AB7(InterfaceC08890aI interfaceC08890aI) {
        this.A07 = interfaceC08890aI;
        C0M7 c0m7ANT = interfaceC08890aI.ANT(0, 1);
        this.A09 = c0m7ANT;
        this.A08 = c0m7ANT;
        this.A07.A4X();
    }

    /* JADX WARN: Removed duplicated region for block: B:144:0x031d  */
    /* JADX WARN: Removed duplicated region for block: B:147:0x0388  */
    @Override // X.C0KP
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int AJU(X.InterfaceC08860aF r36, X.C05060Lf r37) throws java.lang.NumberFormatException, java.io.InterruptedIOException, java.io.EOFException {
        /*
            Method dump skipped, instructions count: 1082
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.media3.extractor.mp3.Mp3Extractor.AJU(X.0aF, X.0Lf):int");
    }

    @Override // X.C0KP
    public final void ALH(long j, long j2) {
        this.A01 = 0;
        this.A02 = -9223372036854775807L;
        this.A05 = 0L;
        this.A00 = 0;
    }

    @Override // X.C0KP
    public final boolean AMu(InterfaceC08860aF interfaceC08860aF) {
        return A02(interfaceC08860aF, true);
    }

    public Mp3Extractor() {
        this(-9223372036854775807L);
    }
}
