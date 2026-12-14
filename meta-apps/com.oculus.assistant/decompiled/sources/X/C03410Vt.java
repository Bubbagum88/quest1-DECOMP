package X;

/* renamed from: X.0Vt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C03410Vt implements C0TV {
    public final C03410Vt A00;
    public final C0VK A01;
    public final boolean A02;

    public C03410Vt(C0VK c0vk, boolean z) {
        C02940Rv.A07(c0vk, 1);
        this.A01 = c0vk;
        this.A02 = z;
        this.A00 = this;
    }

    public static void A00(C04880cj c04880cj, C0VK c0vk, boolean z) {
        c04880cj.A05(new C03410Vt(c0vk, z));
    }

    @Override // X.C0TV
    public final /* bridge */ /* synthetic */ Object A2S() {
        return this.A00;
    }

    public C03410Vt() {
        this(C0VK.ALWAYS, true);
    }
}
