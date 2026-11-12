package X;

import android.util.LruCache;
import java.util.concurrent.ExecutorService;

/* renamed from: X.2HF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2HF implements InterfaceC45752Hq, C2LL, InterfaceC44912Ck {
    public final InterfaceC16980pn A00;
    public final InterfaceC16980pn A01;
    public final C2H9 A02;
    public final C2HA A03;
    public final C2HB A04;
    public final /* synthetic */ InterfaceC44932Cm A05;
    public final /* synthetic */ InterfaceC44932Cm A06;

    public C2HF(InterfaceC44932Cm interfaceC44932Cm) {
        this.A05 = interfaceC44932Cm;
        this.A06 = interfaceC44932Cm;
        Integer num = C1VU.A01;
        this.A01 = AbstractC36071nI.A00(num, new C12780hR(interfaceC44932Cm, 15));
        this.A00 = AbstractC36071nI.A00(num, new C12780hR(interfaceC44932Cm, 14));
        this.A02 = new C2H9((LruCache) this.A01.getValue(), (LruCache) this.A00.getValue(), interfaceC44932Cm);
        this.A04 = new C2HB((LruCache) this.A01.getValue(), (LruCache) this.A00.getValue(), interfaceC44932Cm);
        this.A03 = new C2HA((LruCache) this.A01.getValue(), (LruCache) this.A00.getValue(), interfaceC44932Cm);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4V(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A4W(String str) {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5T() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5U() {
        return this.A05.A5U();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A5V() {
        return this.A05.A5V();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6h() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6q() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6u() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6v() {
        return this.A05.A6v();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6w() {
        return this.A05.A6w();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A6x() {
        return this.A05.A6x();
    }

    @Override // X.InterfaceC45752Hq
    public final int A76() {
        return this.A05.A76();
    }

    @Override // X.C2LL
    public final C2T2 A7S() {
        return this.A06.A7S();
    }

    @Override // X.C2LL
    public final C2T3 A7U() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A84() {
        return this.A05.A84();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A85() {
        return this.A05.A85();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A86() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A87() {
        return this.A05.A87();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A88() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8D() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final int A8E() {
        throw C008403u.createAndThrow();
    }

    @Override // X.C2LL
    public final C2T4 A8Y() {
        throw C008403u.createAndThrow();
    }

    @Override // X.C2LL
    public final InterfaceC46092Jg A95() {
        throw C008403u.createAndThrow();
    }

    @Override // X.C2LL
    public final ExecutorService A9d() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9k() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9s() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean A9w() {
        return this.A05.A9w();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AAO() {
        throw C008403u.createAndThrow();
    }

    @Override // X.InterfaceC45752Hq
    public final boolean ABS(int i) {
        return this.A05.ABS(i);
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AC6() {
        return this.A05.AC6();
    }

    @Override // X.InterfaceC44912Ck
    public final void AEk(C2HQ c2hq, Integer num) {
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        if (c2hq.A08 != C1VU.A00) {
            this.A02.AEk(c2hq, num);
        } else if (this.A05.A9w()) {
            this.A03.AEk(c2hq, num);
        } else {
            this.A04.AEk(c2hq, num);
        }
    }

    @Override // X.InterfaceC44912Ck
    public final void AEl(C2HQ c2hq, Integer num) {
        C12060fs.A0P(c2hq, 0);
        C12060fs.A0P(num, 1);
        if (c2hq.A08 != C1VU.A00) {
            this.A02.AEl(c2hq, num);
        } else if (this.A05.A9w()) {
            this.A03.AEl(c2hq, num);
        } else {
            this.A04.AEl(c2hq, num);
        }
    }

    @Override // X.InterfaceC45752Hq
    public final boolean AO6() {
        return this.A05.AO6();
    }

    @Override // X.InterfaceC45752Hq
    public final int getMarkerId() {
        throw C008403u.createAndThrow();
    }
}
