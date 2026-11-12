package X;

import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.1Js, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C25521Js extends AbstractC42041zv {
    public double A00;
    public double A01;
    public C20P A02;

    public C25521Js(ReadableMap readableMap) {
        this.A00 = readableMap != null ? readableMap.getDouble("value") : Double.NaN;
        this.A01 = readableMap != null ? readableMap.getDouble("offset") : 0.0d;
    }

    @Override // X.AbstractC42041zv
    public String A03() {
        int i = super.A02;
        double d = this.A00;
        double d2 = this.A01;
        StringBuilder sbA0p = AnonymousClass001.A0p("ValueAnimatedNode[", i);
        sbA0p.append("]: value: ");
        sbA0p.append(d);
        sbA0p.append(" offset: ");
        sbA0p.append(d2);
        return sbA0p.toString();
    }

    public final double A04() {
        if (Double.isNaN(this.A01 + this.A00)) {
            A02();
        }
        return this.A01 + this.A00;
    }

    public C25521Js() {
        this(null);
    }
}
