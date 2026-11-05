package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1hN, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hN {

    @Nullable
    public C08981iR A00;

    @Nullable
    public C09001ia A01;

    @Nullable
    public C09031id A02;
    public final int A03;
    public final C1hF A04;

    /* JADX WARN: Type inference failed for: r0v4, types: [X.1ia] */
    /* JADX WARN: Type inference failed for: r0v5, types: [X.1id] */
    public final C1h3 A00() {
        int i = this.A03;
        C0Qr.A0C(Integer.valueOf(i), "MobileConfigFactoryImpl", "Created MobileConfigFactoryImpl, unitType:%s");
        if (this.A02 == null) {
            this.A02 = new Object() { // from class: X.1id
            };
        }
        if (this.A01 == null) {
            this.A01 = new Object() { // from class: X.1ia
            };
        }
        C1hF c1hF = this.A04;
        boolean z = c1hF instanceof C1h5;
        C1h3 c1h3 = new C1h3(this.A01, z ? (C1h5) c1hF : new C1h5(), this.A02, this.A00, i);
        if (!z) {
            c1h3.A09(c1hF);
        }
        return c1h3;
    }

    public C1hN(C1hF c1hF, @Nullable int i) {
        this.A04 = c1hF;
        this.A03 = i;
    }
}
