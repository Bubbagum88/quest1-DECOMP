package X;

import java.util.ArrayList;

/* renamed from: X.0NX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NX extends AbstractC05540Nd {
    public C0NV A00;
    public long A01;
    public long A02;
    public C0NU A03;
    public final long A04;
    public final long A05;
    public final C0NS A06;
    public final ArrayList<C0NW> A07;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    @Deprecated
    public C0NX(InterfaceC05550Ne interfaceC05550Ne, long j, long j2) {
        super(interfaceC05550Ne);
        interfaceC05550Ne.getClass();
        C0PR.A03(AnonymousClass002.A1J((j > 0L ? 1 : (j == 0L ? 0 : -1))));
        this.A05 = j;
        this.A04 = j2;
        this.A07 = AnonymousClass000.A0t();
        this.A06 = new C0NS();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0026  */
    /* JADX WARN: Type inference failed for: r8v1, types: [X.0NU, androidx.media3.common.Timeline] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(final androidx.media3.common.Timeline r13, X.C0NX r14) {
        /*
            X.0NS r2 = r14.A06
            r6 = 0
            r0 = 0
            r9 = r13
            r13.A0F(r2, r6, r0)
            long r2 = r2.A05
            X.0NU r0 = r14.A03
            r12 = -9223372036854775808
            if (r0 == 0) goto L26
            java.util.ArrayList<X.0NW> r7 = r14.A07
            boolean r0 = r7.isEmpty()
            if (r0 != 0) goto L26
            long r10 = r14.A02
            long r10 = r10 - r2
            long r0 = r14.A04
            int r4 = (r0 > r12 ? 1 : (r0 == r12 ? 0 : -1))
            if (r4 == 0) goto L4d
            long r12 = r14.A01
            long r12 = r12 - r2
            goto L4d
        L26:
            long r10 = r14.A05
            long r4 = r14.A04
            long r0 = r2 + r10
            r14.A02 = r0
            int r7 = (r4 > r12 ? 1 : (r4 == r12 ? 0 : -1))
            if (r7 == 0) goto L34
            long r12 = r2 + r4
        L34:
            r14.A01 = r12
            java.util.ArrayList<X.0NW> r7 = r14.A07
            int r8 = r7.size()
            r3 = 0
        L3d:
            if (r3 >= r8) goto L4c
            java.lang.Object r2 = r7.get(r3)
            X.0NW r2 = (X.C0NW) r2
            r2.A02 = r0
            r2.A00 = r12
            int r3 = r3 + 1
            goto L3d
        L4c:
            r12 = r4
        L4d:
            X.0NU r8 = new X.0NU     // Catch: X.C0NV -> L55
            r8.<init>(r9, r10, r12)     // Catch: X.C0NV -> L55
            r14.A03 = r8     // Catch: X.C0NV -> L55
            goto L69
        L55:
            r1 = move-exception
            r14.A00 = r1
        L58:
            int r0 = r7.size()
            if (r6 >= r0) goto L6c
            java.lang.Object r0 = r7.get(r6)
            X.0NW r0 = (X.C0NW) r0
            r0.A03 = r1
            int r6 = r6 + 1
            goto L58
        L69:
            r14.A0A(r8)
        L6c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0NX.A00(androidx.media3.common.Timeline, X.0NX):void");
    }

    @Override // X.AbstractC05560Nf, X.AbstractC05640Nn
    public final void A0B() {
        super.A0B();
        this.A00 = null;
        this.A03 = null;
    }

    @Override // X.InterfaceC05550Ne
    public final C0MI A3Q(C0PM c0pm, C01E c01e, long j) {
        C0NW c0nw = new C0NW(((AbstractC05540Nd) this).A00.A3Q(c0pm, c01e, j), this.A02, this.A01, true);
        this.A07.add(c0nw);
        return c0nw;
    }

    @Override // X.AbstractC05560Nf, X.InterfaceC05550Ne
    public final void ACd() throws C0NV {
        C0NV c0nv = this.A00;
        if (c0nv != null) {
            throw c0nv;
        }
        super.ACd();
    }

    @Override // X.InterfaceC05550Ne
    public final void AK7(C0MI c0mi) {
        ArrayList<C0NW> arrayList = this.A07;
        C0PR.A04(arrayList.remove(c0mi));
        ((AbstractC05540Nd) this).A00.AK7(((C0NW) c0mi).A06);
        if (arrayList.isEmpty()) {
            C0NU c0nu = this.A03;
            c0nu.getClass();
            A00(((AbstractC05590Ni) c0nu).A00, this);
        }
    }
}
