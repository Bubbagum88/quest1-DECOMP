package X;

/* renamed from: X.1EK, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EK {
    public final int A00;
    public final C1EM A01;
    public final String A02;
    public final Object[] A03;

    public C1EK(C1EM c1em, String str, Object[] objArr) {
        char charAt;
        this.A01 = c1em;
        this.A02 = str;
        this.A03 = objArr;
        int charAt2 = str.charAt(0);
        if (charAt2 >= 55296) {
            int i = charAt2 & 8191;
            int i2 = 13;
            int i3 = 1;
            while (true) {
                int i4 = i3 + 1;
                charAt = str.charAt(i3);
                if (charAt < 55296) {
                    break;
                }
                i |= (charAt & 8191) << i2;
                i2 += 13;
                i3 = i4;
            }
            charAt2 = i | (charAt << i2);
        }
        this.A00 = charAt2;
    }
}
