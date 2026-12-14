package X;

/* renamed from: X.0h3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07060h3 {
    public int A00;
    public int A01;
    public long A03;
    public int A08 = -1;
    public int A02 = 0;
    public int A05 = 0;
    public int A07 = 1;
    public int A06 = 0;
    public boolean A0C = false;
    public boolean A09 = false;
    public boolean A0D = false;
    public boolean A0A = false;
    public boolean A04 = false;
    public boolean A0B = false;

    public final int A00() {
        return this.A09 ? this.A02 - this.A05 : this.A06;
    }

    public final void A01(int i) {
        int i2 = this.A07;
        if ((i2 & i) == 0) {
            throw AnonymousClass000.A0G(C000200j.A0J("Layout state should be one of ", Integer.toBinaryString(i), " but it is ", Integer.toBinaryString(i2)));
        }
    }

    public final String toString() {
        StringBuilder A0h = AnonymousClass000.A0h("State{mTargetPosition=");
        A0h.append(this.A08);
        A0h.append(", mData=");
        A0h.append((Object) null);
        A0h.append(", mItemCount=");
        A0h.append(this.A06);
        A0h.append(", mIsMeasuring=");
        A0h.append(this.A0A);
        A0h.append(", mPreviousLayoutItemCount=");
        A0h.append(this.A02);
        A0h.append(", mDeletedInvisibleItemCountSincePreviousLayout=");
        A0h.append(this.A05);
        A0h.append(", mStructureChanged=");
        A0h.append(this.A0C);
        A0h.append(", mInPreLayout=");
        A0h.append(this.A09);
        A0h.append(", mRunSimpleAnimations=");
        A0h.append(this.A04);
        A0h.append(", mRunPredictiveAnimations=");
        A0h.append(this.A0B);
        return C06910gm.A0o(A0h, '}');
    }
}
