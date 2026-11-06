package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Jm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25471Jm extends C25521Js {
    public double A00;
    public final double A01;
    public final double A02;
    public final int A03;
    public final C41871za A04;

    public C25471Jm(C41871za c41871za, ReadableMap readableMap) {
        super(null);
        this.A04 = c41871za;
        this.A03 = readableMap.getInt("input");
        this.A02 = readableMap.getDouble("min");
        this.A01 = readableMap.getDouble("max");
        ((C25521Js) this).A00 = this.A00;
    }

    @Override // X.C25521Js, X.AbstractC42041zv
    public final String A03() {
        int i = ((AbstractC42041zv) this).A02;
        int i2 = this.A03;
        double d = this.A02;
        double d2 = this.A01;
        double d3 = this.A00;
        String strA03 = super.A03();
        StringBuilder sbA0p = AnonymousClass001.A0p("DiffClampAnimatedNode[", i);
        sbA0p.append("]: InputNodeTag: ");
        sbA0p.append(i2);
        sbA0p.append(" min: ");
        sbA0p.append(d);
        sbA0p.append(" max: ");
        sbA0p.append(d2);
        sbA0p.append(" lastValue: ");
        sbA0p.append(d3);
        return AnonymousClass002.A0m(" super: ", strA03, sbA0p);
    }
}
