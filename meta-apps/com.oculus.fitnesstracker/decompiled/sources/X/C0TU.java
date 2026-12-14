package X;

import java.util.Map;

/* renamed from: X.0TU, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TU extends AnonymousClass024 {
    public final /* synthetic */ C0TT A00;

    public C0TU(C0TT c0tt) {
        this.A00 = c0tt;
    }

    @Override // X.AnonymousClass024
    public final int A00() {
        return ((AnonymousClass025) this.A00).A00;
    }

    @Override // X.AnonymousClass024
    public final int A01(Object obj) {
        return this.A00.A05(obj);
    }

    @Override // X.AnonymousClass024
    public final int A02(Object obj) {
        return this.A00.A04(obj);
    }

    @Override // X.AnonymousClass024
    public final Object A03(int i, int i2) {
        return this.A00.A02[(i << 1) + i2];
    }

    @Override // X.AnonymousClass024
    public final Object A04(int i, Object obj) {
        int i2 = (i << 1) + 1;
        Object[] objArr = this.A00.A02;
        Object obj2 = objArr[i2];
        objArr[i2] = obj;
        return obj2;
    }

    @Override // X.AnonymousClass024
    public final Map A05() {
        return this.A00;
    }

    @Override // X.AnonymousClass024
    public final void A06() {
        this.A00.clear();
    }

    @Override // X.AnonymousClass024
    public final void A07(int i) {
        this.A00.A06(i);
    }

    @Override // X.AnonymousClass024
    public final void A08(Object obj, Object obj2) {
        this.A00.put(obj, obj2);
    }
}
