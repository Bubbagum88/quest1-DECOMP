package X;

import android.os.SystemClock;
import java.io.IOException;
import java.net.MalformedURLException;
import java.net.URL;

/* renamed from: X.0Au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02470Au implements C0BZ {
    public int A00;
    public int A01;
    public long A02;
    public long A06;
    public long A07;
    public long A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public boolean A0D;
    public final C0W8 A0E;
    public final C0CC A0F;
    public long A04 = -1;
    public long A05 = -1;
    public long A03 = -1;

    public AbstractC02470Au(C0W8 c0w8, C0CC c0cc, boolean z) {
        this.A0E = c0w8;
        this.A0F = c0cc;
        this.A0C = z;
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x003b  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0041  */
    /* JADX WARN: Removed duplicated region for block: B:26:0x0047  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x008b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void A00(boolean r34) {
        /*
            Method dump skipped, instructions count: 266
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC02470Au.A00(boolean):void");
    }

    @Override // X.C0CB
    public final void ADa(C0CR c0cr, C0CP c0cp, int i, boolean z) {
        int i2;
        int i3 = this.A01 + i;
        this.A01 = i3;
        if (this.A06 > 0 || !this.A0D || (i2 = this.A00) <= 0 || i3 < i2) {
            return;
        }
        this.A06 = SystemClock.elapsedRealtime();
        this.A09 = true;
    }

    @Override // X.C0BZ
    public final void AEZ(C08f c08f, long j, long j2, long j3) {
    }

    @Override // X.C0BZ
    public final void AEa(long j, long j2) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void AGR() {
    }

    @Override // X.C0BZ
    public final void AHi() {
        A00(true);
    }

    @Override // X.C0CB
    public final void AHj(C0CR c0cr, C0CP c0cp, boolean z) {
        if (this.A07 != 0) {
            A00(false);
        }
    }

    @Override // X.C0BZ
    public final void AHk(IOException iOException) {
        if (this.A07 != 0) {
            A00(true);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:32:0x00a1 A[Catch: NumberFormatException -> 0x0144, TryCatch #0 {NumberFormatException -> 0x0144, blocks: (B:18:0x0043, B:20:0x0048, B:21:0x0053, B:23:0x0065, B:24:0x006d, B:26:0x0073, B:28:0x007f, B:29:0x0089, B:32:0x00a1, B:34:0x00b4, B:35:0x00bc, B:37:0x00c2, B:39:0x00ce, B:40:0x00d8, B:42:0x00e4, B:44:0x00e8, B:52:0x00fe, B:54:0x0108, B:61:0x011b, B:63:0x0125, B:70:0x0138, B:71:0x0140, B:68:0x0132, B:59:0x0115, B:50:0x00f8, B:45:0x00ee, B:30:0x009c), top: B:82:0x0043 }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00e4 A[Catch: NumberFormatException -> 0x0144, TryCatch #0 {NumberFormatException -> 0x0144, blocks: (B:18:0x0043, B:20:0x0048, B:21:0x0053, B:23:0x0065, B:24:0x006d, B:26:0x0073, B:28:0x007f, B:29:0x0089, B:32:0x00a1, B:34:0x00b4, B:35:0x00bc, B:37:0x00c2, B:39:0x00ce, B:40:0x00d8, B:42:0x00e4, B:44:0x00e8, B:52:0x00fe, B:54:0x0108, B:61:0x011b, B:63:0x0125, B:70:0x0138, B:71:0x0140, B:68:0x0132, B:59:0x0115, B:50:0x00f8, B:45:0x00ee, B:30:0x009c), top: B:82:0x0043 }] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0156 A[EDGE_INSN: B:92:0x0156->B:74:0x0156 BREAK  A[LOOP:1: B:31:0x009f->B:71:0x0140], SYNTHETIC] */
    @Override // X.C0DD
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AHl(java.lang.String r13, java.lang.Object r14) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 381
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC02470Au.AHl(java.lang.String, java.lang.Object):void");
    }

    @Override // X.C0CB
    public final void AHm(C0CR c0cr, C0CP c0cp, boolean z) {
    }

    @Override // X.C0BZ
    public final void AHn(C0CP c0cp, C08f c08f) {
        C12060fs.A0P(c0cp, 0);
        C12060fs.A0P(c08f, 1);
        String string = c0cp.A06.toString();
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        C02480Av.A00(c0cp);
        boolean z = C02480Av.A00(c0cp).A0a;
        try {
            new URL(string);
        } catch (MalformedURLException e) {
            C0I6.A00("DefaultFbTransferListener", AbstractC10410d4.A0G("Failed to parse URL: ", string), e);
        }
        this.A0A = c08f != C08f.NOT_CACHED;
        this.A07 = SystemClock.elapsedRealtime();
        this.A0B = z;
    }

    @Override // X.C0CB
    public final void AHo(C0CR c0cr, C0CP c0cp, boolean z) {
        C12060fs.A0P(c0cp, 1);
        this.A0D = C02480Av.A00(c0cp).A0Y;
        this.A08 = SystemClock.elapsedRealtime();
    }

    @Override // X.C0BZ
    public final void ALc(long j) {
    }

    @Override // X.C0BZ
    public final void ALf(String str) {
    }

    @Override // X.C0BZ
    public final /* synthetic */ void ALq(boolean z) {
    }
}
