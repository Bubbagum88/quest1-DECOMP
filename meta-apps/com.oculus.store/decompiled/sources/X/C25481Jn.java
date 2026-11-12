package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Jn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C25481Jn extends C25521Js {
    public final double A00;
    public final int A01;
    public final C41871za A02;

    public C25481Jn(C41871za c41871za, ReadableMap readableMap) {
        super(null);
        this.A02 = c41871za;
        this.A01 = readableMap.getInt("input");
        this.A00 = readableMap.getDouble("modulus");
    }

    @Override // X.C25521Js, X.AbstractC42041zv
    public final String A03() {
        int i = ((AbstractC42041zv) this).A02;
        int i2 = this.A01;
        double d = this.A00;
        String strA03 = super.A03();
        StringBuilder sbA0p = AnonymousClass001.A0p("NativeAnimatedNodesManager[", i);
        sbA0p.append("] inputNode: ");
        sbA0p.append(i2);
        sbA0p.append(" modulus: ");
        sbA0p.append(d);
        return AnonymousClass002.A0m(" super: ", strA03, sbA0p);
    }
}
