package kotlin;

/* renamed from: X.4YB, reason: invalid class name */
/* loaded from: classes3.dex */
public class C4YB {
    public int A00;
    public int A01;
    public long A03;
    public int A09 = -1;
    public int A02 = 0;
    public int A06 = 0;
    public int A08 = 1;
    public int A07 = 0;
    public boolean A05 = false;
    public boolean A0A = false;
    public boolean A0D = false;
    public boolean A0B = false;
    public boolean A04 = false;
    public boolean A0C = false;

    public final int A00() {
        return this.A0A ? this.A02 - this.A06 : this.A07;
    }

    public final void A01(int i) {
        int i2 = this.A08;
        if ((i2 & i) == 0) {
            throw AnonymousClass001.A0N(C03K.A0E("Layout state should be one of ", Integer.toBinaryString(i), " but it is ", Integer.toBinaryString(i2)));
        }
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("State{mTargetPosition=");
        A0j.append(this.A09);
        A0j.append(", mData=");
        A0j.append((Object) null);
        A0j.append(", mItemCount=");
        A0j.append(this.A07);
        A0j.append(", mIsMeasuring=");
        A0j.append(this.A0B);
        A0j.append(", mPreviousLayoutItemCount=");
        A0j.append(this.A02);
        A0j.append(", mDeletedInvisibleItemCountSincePreviousLayout=");
        A0j.append(this.A06);
        A0j.append(", mStructureChanged=");
        A0j.append(this.A05);
        A0j.append(", mInPreLayout=");
        A0j.append(this.A0A);
        A0j.append(", mRunSimpleAnimations=");
        A0j.append(this.A04);
        A0j.append(", mRunPredictiveAnimations=");
        A0j.append(this.A0C);
        return AnonymousClass001.A0c(A0j);
    }
}
