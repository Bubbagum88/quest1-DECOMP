package X;

/* renamed from: X.2VC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2VC {
    public final int A00;
    public final InterfaceC41771zQ A01;
    public final String A02;
    public final Object[] A03;

    public C2VC(InterfaceC41771zQ defaultInstance, String info, Object[] objects) {
        char cCharAt;
        this.A01 = defaultInstance;
        this.A02 = info;
        this.A03 = objects;
        int iCharAt = info.charAt(0);
        if (iCharAt >= 55296) {
            int i = iCharAt & 8191;
            int i2 = 13;
            int i3 = 1;
            while (true) {
                int i4 = i3 + 1;
                cCharAt = info.charAt(i3);
                if (cCharAt < 55296) {
                    break;
                }
                i |= (cCharAt & 8191) << i2;
                i2 += 13;
                i3 = i4;
            }
            iCharAt = i | (cCharAt << i2);
        }
        this.A00 = iCharAt;
    }
}
