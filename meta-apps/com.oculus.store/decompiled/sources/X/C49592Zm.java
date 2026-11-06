package X;

/* renamed from: X.2Zm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49592Zm extends C2XS {
    public final C2ZS A00;
    public final C37961qj A01;
    public final C38681s0 A02;
    public final Integer A03;

    public C49592Zm(C2ZS parameters, C37961qj keyBytes, C38681s0 outputPrefix, Integer idRequirement) {
        this.A00 = parameters;
        this.A02 = outputPrefix;
        this.A01 = keyBytes;
        this.A03 = idRequirement;
    }

    @Override // X.C2XR
    public final Integer A02() {
        return this.A03;
    }

    @Override // X.C2XS
    public final C37961qj A03() {
        return this.A01;
    }
}
