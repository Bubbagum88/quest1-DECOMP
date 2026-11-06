package X;

import android.os.Handler;
import android.os.Looper;
import android.os.Message;

/* renamed from: X.0S8, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0S8 extends C0S9 implements Handler.Callback {
    public long A00;
    public long A01;
    public C0SA A02;
    public C0SD A03;
    public boolean A04;
    public boolean A05;
    public final Handler A06;
    public final C0SE A07;
    public final C0ME A08;
    public final C0S6 A09;

    public C0S8(Looper looper, C0S6 c0s6, C0SE c0se) {
        super(5);
        this.A07 = c0se;
        this.A06 = looper == null ? null : new Handler(looper, this);
        this.A09 = c0s6;
        this.A08 = new C0ME(1);
        this.A00 = -9223372036854775807L;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A00(X.C0SA r7, java.util.List<X.C0SC> r8) throws java.lang.Throwable {
        /*
            r6 = this;
            r4 = 0
        L1:
            X.0SC[] r5 = r7.A01
            int r0 = r5.length
            if (r4 >= r0) goto L46
            r0 = r5[r4]
            X.0SU r2 = r0.AAc()
            if (r2 == 0) goto L40
            X.0S6 r1 = r6.A09
            boolean r0 = r1.ANG(r2)
            if (r0 == 0) goto L40
            X.0SB r3 = r1.A3I(r2)
            r0 = r5[r4]
            byte[] r2 = r0.AAb()
            r2.getClass()
            X.0ME r1 = r6.A08
            r1.A02()
            int r0 = r2.length
            r1.A04(r0)
            java.nio.ByteBuffer r0 = r1.A01
            r0.put(r2)
            r1.A03()
            X.0SA r0 = r3.A3e(r1)
            if (r0 == 0) goto L3d
            r6.A00(r0, r8)
        L3d:
            int r4 = r4 + 1
            goto L1
        L40:
            r0 = r5[r4]
            r8.add(r0)
            goto L3d
        L46:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S8.A00(X.0SA, java.util.List):void");
    }

    @Override // X.C0S9
    public final void A0S() {
        this.A02 = null;
        this.A03 = null;
        this.A00 = -9223372036854775807L;
    }

    @Override // X.C0S9
    public final void A0T(long j, boolean z) {
        this.A02 = null;
        this.A04 = false;
        this.A05 = false;
    }

    @Override // X.C0S9
    public final void A0U(C0PM c0pm, C0SU[] c0suArr, long j, long j2) {
        this.A03 = this.A09.A3I(c0suArr[0]);
        C0SA c0sa = this.A02;
        if (c0sa != null) {
            long j3 = c0sa.A00;
            long j4 = (j3 + this.A00) - j2;
            if (j3 != j4) {
                c0sa = new C0SA(c0sa.A01, j4);
            }
            this.A02 = c0sa;
        }
        this.A00 = j2;
    }

    @Override // X.C05P
    public final boolean ABY() {
        return this.A05;
    }

    @Override // X.C05P
    public final boolean ABt() {
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0067  */
    @Override // X.C05P
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AKX(long r11, long r13) throws java.lang.Throwable {
        /*
            r10 = this;
        L0:
            boolean r0 = r10.A04
            if (r0 != 0) goto L25
            X.0SA r0 = r10.A02
            if (r0 != 0) goto L25
            X.0ME r2 = r10.A08
            r2.A02()
            X.0Qq r3 = r10.A0G
            r0 = 0
            r3.A01 = r0
            r3.A00 = r0
            r9 = 0
            int r1 = r10.A0O(r2, r3, r9)
            r0 = -4
            if (r1 != r0) goto Lbd
            boolean r0 = X.AbstractC04830Ki.A00(r2)
            if (r0 == 0) goto L69
            r0 = 1
            r10.A04 = r0
        L25:
            X.0SA r8 = r10.A02
            r7 = 1
            if (r8 == 0) goto L67
            long r5 = r8.A00
            r9 = 1
            r1 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r11 > r1 ? 1 : (r11 == r1 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r0)
            X.C0PR.A04(r0)
            long r3 = r10.A00
            int r0 = (r3 > r1 ? 1 : (r3 == r1 ? 0 : -1))
            if (r0 != 0) goto L42
            r9 = 0
        L42:
            X.C0PR.A04(r9)
            long r1 = r11 - r3
            int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
            if (r0 > 0) goto L67
            android.os.Handler r0 = r10.A06
            if (r0 == 0) goto L61
            X.AnonymousClass001.A11(r0, r8, r7)
        L52:
            r8 = 0
            r10.A02 = r8
            r1 = 1
        L56:
            boolean r0 = r10.A04
            if (r0 == 0) goto L5e
            if (r8 != 0) goto L5e
            r10.A05 = r7
        L5e:
            if (r1 != 0) goto L0
            return
        L61:
            X.0SE r0 = r10.A07
            r0.AFN(r8)
            goto L52
        L67:
            r1 = 0
            goto L56
        L69:
            long r3 = r2.A00
            long r0 = r10.A02
            int r5 = (r3 > r0 ? 1 : (r3 == r0 ? 0 : -1))
            if (r5 < 0) goto L25
            long r0 = r10.A01
            r2.A00 = r0
            r2.A03()
            X.0SD r0 = r10.A03
            X.0SA r1 = r0.A3e(r2)
            if (r1 == 0) goto L25
            X.0SC[] r0 = r1.A01
            int r0 = r0.length
            java.util.ArrayList r8 = X.AnonymousClass000.A0u(r0)
            r10.A00(r1, r8)
            boolean r0 = r8.isEmpty()
            if (r0 != 0) goto L25
            long r2 = r2.A00
            r1 = 1
            r6 = -9223372036854775807(0x8000000000000001, double:-4.9E-324)
            int r0 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            boolean r0 = X.AnonymousClass002.A1I(r0)
            X.C0PR.A04(r0)
            long r4 = r10.A00
            int r0 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r0 != 0) goto La8
            r1 = 0
        La8:
            X.C0PR.A04(r1)
            long r2 = r2 - r4
            X.0SC[] r0 = new X.C0SC[r9]
            java.lang.Object[] r1 = r8.toArray(r0)
            X.0SC[] r1 = (X.C0SC[]) r1
            X.0SA r0 = new X.0SA
            r0.<init>(r1, r2)
            r10.A02 = r0
            goto L25
        Lbd:
            r0 = -5
            if (r1 != r0) goto L25
            X.0SU r0 = r3.A00
            r0.getClass()
            long r0 = r0.A0R
            r10.A01 = r0
            goto L25
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0S8.AKX(long, long):void");
    }

    @Override // X.C0L6
    public final int ANF(C0SU c0su) {
        int i;
        if (this.A09.ANG(c0su)) {
            i = 2;
            if (c0su.A07 == 0) {
                i = 4;
            }
        } else {
            i = 0;
        }
        return i | 0 | 128;
    }

    @Override // X.C05P
    public final String getName() {
        return "MetadataRenderer";
    }

    @Override // android.os.Handler.Callback
    public final boolean handleMessage(Message message) {
        if (message.what != 1) {
            throw AnonymousClass000.A0X();
        }
        this.A07.AFN((C0SA) message.obj);
        return true;
    }
}
