package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1Hg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02771Hg extends C02781Hh {
    public static final long serialVersionUID = 1;

    public static final Object A01(C0eT c0eT, C0eK c0eK, C02771Hg c02771Hg, C1Fg c1Fg) {
        JsonDeserializer A07 = c02771Hg.A07(c0eK);
        if (A07 != null) {
            if (c1Fg != null) {
                c1Fg.A06();
                c0eT = c1Fg.A04(c0eT);
                c0eT.A0a();
            }
            return A07.A0O(c0eT, c0eK);
        }
        Object A00 = AbstractC02621Fy.A00(c0eT, c02771Hg._baseType);
        if (A00 != null) {
            return A00;
        }
        if (c0eT.A0Z() == C0va.START_ARRAY) {
            return C02781Hh.A02(c0eT, c0eK, c02771Hg);
        }
        throw C0eK.A00(c0eT, C0va.FIELD_NAME, C00170Hu.A0E("missing property '", c02771Hg._typePropertyName, "' that is to contain type id  (for class ", c02771Hg._baseType._class.getName(), ")"));
    }

    public C02771Hg(InterfaceC01780wO interfaceC01780wO, C02771Hg c02771Hg) {
        super(interfaceC01780wO, c02771Hg);
    }

    public C02771Hg(C0eJ c0eJ, C1JJ c1jj, Class cls, String str, boolean z) {
        super(c0eJ, c1jj, cls, str, z);
    }
}
