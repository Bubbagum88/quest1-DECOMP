package X;

/* renamed from: X.0ut, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C19400ut {
    public int A00;
    public String A01;
    public String A02;
    public String A03;
    public boolean A04;
    public boolean A05;
    public String A06;
    public final int A07;
    public final long A08;
    public final String A09;
    public final boolean A0A;

    public C19400ut(String str, String str2, String str3, String str4, String str5, int i, int i2, long j, boolean z, boolean z2, boolean z3) {
        this.A07 = i;
        this.A09 = str;
        this.A06 = str2;
        this.A03 = str3;
        this.A08 = j;
        this.A0A = z;
        this.A00 = i2;
        this.A05 = z2;
        this.A02 = str4;
        this.A01 = str5;
        this.A04 = z3;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("OculusUser: {id: ");
        int i = this.A07;
        sbA0o.append(i);
        sbA0o.append(", username: ");
        sbA0o.append(this.A09);
        sbA0o.append(", userAlias: ");
        sbA0o.append(this.A06);
        sbA0o.append(", creationTime: ");
        sbA0o.append(this.A08);
        sbA0o.append(", pictureUri: ");
        sbA0o.append(this.A03);
        sbA0o.append(", AvatarUri: ");
        sbA0o.append(this.A01);
        sbA0o.append(", isSuspended: ");
        sbA0o.append(this.A0A);
        sbA0o.append(", isInvite: ");
        sbA0o.append(AnonymousClass002.A1O(i, -1));
        sbA0o.append(", newUserFlowId: ");
        sbA0o.append(this.A00);
        sbA0o.append(", isGuestUser: ");
        sbA0o.append(this.A05);
        sbA0o.append(", code: ");
        String str = this.A02;
        if (str == null) {
            str = "";
        }
        sbA0o.append(str);
        sbA0o.append(", isDeviceOwnerUser: ");
        sbA0o.append(this.A04);
        return AnonymousClass002.A0t(sbA0o);
    }
}
