package X;

/* renamed from: X.0KM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0KM implements InterfaceC04800Kf {
    public final C06260Pz[] A00;
    public final int[] A01;

    public C0KM(int[] iArr, C06260Pz[] c06260PzArr) {
        this.A01 = iArr;
        this.A00 = c06260PzArr;
    }

    public final void A00(long j) {
        for (C06260Pz c06260Pz : this.A00) {
            if (c06260Pz.A08 != j) {
                c06260Pz.A08 = j;
                c06260Pz.A0I = true;
            }
        }
    }

    @Override // X.InterfaceC04800Kf
    public final C0M7 ANT(int i, int i2) {
        int i3 = 0;
        while (true) {
            int[] iArr = this.A01;
            if (i3 >= iArr.length) {
                AbstractC06100Pi.A03("BaseMediaChunkOutput", AbstractC10410d4.A0C("Unmatched track of type: ", i2));
                return new C0NN();
            }
            if (i2 == iArr[i3]) {
                return this.A00[i3];
            }
            i3++;
        }
    }
}
