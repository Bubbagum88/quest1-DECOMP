package X;

/* renamed from: X.1LI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LI {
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
            throw AnonymousClass000.A0A(AnonymousClass002.A08("Layout state should be one of ", Integer.toBinaryString(i), " but it is ", Integer.toBinaryString(i2)));
        }
    }

    public final String toString() {
        StringBuilder A0O = AnonymousClass000.A0O("State{mTargetPosition=");
        A0O.append(this.A08);
        A0O.append(", mData=");
        A0O.append((Object) null);
        A0O.append(", mItemCount=");
        A0O.append(this.A06);
        A0O.append(", mIsMeasuring=");
        A0O.append(this.A0A);
        A0O.append(", mPreviousLayoutItemCount=");
        A0O.append(this.A02);
        A0O.append(", mDeletedInvisibleItemCountSincePreviousLayout=");
        A0O.append(this.A05);
        A0O.append(", mStructureChanged=");
        A0O.append(this.A0C);
        A0O.append(", mInPreLayout=");
        A0O.append(this.A09);
        A0O.append(", mRunSimpleAnimations=");
        A0O.append(this.A04);
        A0O.append(", mRunPredictiveAnimations=");
        A0O.append(this.A0B);
        return AnonymousClass000.A0J(A0O, '}');
    }
}
