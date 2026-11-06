package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Ji, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25431Ji extends AbstractC42041zv {
    public final int A00;
    public final int A01;
    public final int A02;
    public final C41871za A03;
    public final C1Jc A04;

    public C25431Ji(C41871za c41871za, ReadableMap readableMap) {
        this.A03 = c41871za;
        this.A04 = C1Jc.A01.A02(readableMap.getMap("animationConfig"));
        this.A00 = readableMap.getInt("animationId");
        this.A01 = readableMap.getInt("toValue");
        this.A02 = readableMap.getInt("value");
    }

    @Override // X.AbstractC42041zv
    public final String A03() {
        int i = super.A02;
        int i2 = this.A00;
        int i3 = this.A01;
        int i4 = this.A02;
        C1Jc c1Jc = this.A04;
        StringBuilder sbA0p = AnonymousClass001.A0p("TrackingAnimatedNode[", i);
        sbA0p.append("]: animationID: ");
        sbA0p.append(i2);
        sbA0p.append(" toValueNode: ");
        sbA0p.append(i3);
        sbA0p.append(" valueNode: ");
        sbA0p.append(i4);
        return AnonymousClass002.A0l(c1Jc, " animationConfig: ", sbA0p);
    }
}
