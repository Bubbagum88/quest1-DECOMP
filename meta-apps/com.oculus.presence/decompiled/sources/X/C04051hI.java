package X;

/* renamed from: X.1hI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04051hI {
    public final AbstractC03801gh A00;
    public final String A01;
    public final C04541ia A02;

    public C04051hI(AbstractC03801gh abstractC03801gh, C04541ia c04541ia, String str) {
        C0xF.A02(abstractC03801gh, "Cannot construct an Api with a null ClientBuilder");
        C0xF.A02(c04541ia, "Cannot construct an Api with a null ClientKey");
        this.A01 = str;
        this.A00 = abstractC03801gh;
        this.A02 = c04541ia;
    }
}
