package kotlin;

/* renamed from: X.8E, reason: invalid class name */
/* loaded from: classes.dex */
public final class C8E {
    public final int A00;
    public final C8I A01;
    public final String A02;
    public final Object[] A03;

    public C8E(C8I c8i, String str, Object[] objArr) {
        char charAt;
        this.A01 = c8i;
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
