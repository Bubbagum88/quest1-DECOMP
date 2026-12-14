package X;

import com.facebook.react.bridge.ReadableType;

/* renamed from: X.0BH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BH {
    public float A00;
    public EnumC08190jz A01;

    public final void A00(InterfaceC06370f4 interfaceC06370f4) {
        EnumC08190jz enumC08190jz;
        float f = Float.NaN;
        if (!interfaceC06370f4.A4k()) {
            if (interfaceC06370f4.A3v() == ReadableType.String) {
                String A1L = interfaceC06370f4.A1L();
                if (A1L.equals("auto")) {
                    enumC08190jz = EnumC08190jz.AUTO;
                } else {
                    if (!A1L.endsWith("%")) {
                        throw C000200j.A05("Unknown value: ", A1L);
                    }
                    this.A01 = EnumC08190jz.PERCENT;
                    f = Float.parseFloat(A1L.substring(0, A1L.length() - 1));
                }
            } else {
                this.A01 = EnumC08190jz.POINT;
                f = C0C2.A01((float) interfaceC06370f4.A1I());
            }
            this.A00 = f;
        }
        enumC08190jz = EnumC08190jz.UNDEFINED;
        this.A01 = enumC08190jz;
        this.A00 = f;
    }
}
