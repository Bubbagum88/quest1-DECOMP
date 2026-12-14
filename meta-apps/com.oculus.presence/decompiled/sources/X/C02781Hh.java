package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1Hh, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C02781Hh extends AbstractC02761Hf implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public static final Object A02(C0eT c0eT, C0eK c0eK, C02781Hh c02781Hh) {
        C0va c0va;
        StringBuilder A0o;
        String str;
        String A0d;
        boolean A0F = c0eT.A0F();
        if (A0F) {
            C0va A0a = c0eT.A0a();
            c0va = C0va.VALUE_STRING;
            if (A0a == c0va) {
                A0d = c0eT.A0d();
                c0eT.A0a();
            } else {
                if (c02781Hh._defaultImpl == null) {
                    A0o = AnonymousClass000.A0o("need JSON String that contains type id (for subtype of ");
                    C02000zV.A1L(c02781Hh._baseType._class, A0o);
                    str = ")";
                    throw C0eK.A00(c0eT, c0va, AnonymousClass000.A0k(str, A0o));
                }
                A0d = c02781Hh._idResolver.A3S();
            }
        } else {
            if (c02781Hh._defaultImpl == null) {
                c0va = C0va.START_ARRAY;
                A0o = AnonymousClass000.A0o("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                str = c02781Hh._baseType._class.getName();
                throw C0eK.A00(c0eT, c0va, AnonymousClass000.A0k(str, A0o));
            }
            A0d = c02781Hh._idResolver.A3S();
        }
        JsonDeserializer A08 = c02781Hh.A08(c0eK, A0d);
        if (c02781Hh._typeIdVisible && c0eT.A0Z() == C0va.START_OBJECT) {
            C1Fg c1Fg = new C1Fg(null);
            c1Fg.A08();
            c1Fg.A0A(c02781Hh._typePropertyName);
            c1Fg.A0B(A0d);
            c0eT = C0Tc.A00(c1Fg.A04(c0eT), c0eT);
            c0eT.A0a();
        }
        Object A0O = A08.A0O(c0eT, c0eK);
        if (A0F) {
            C0va A0a2 = c0eT.A0a();
            C0va c0va2 = C0va.END_ARRAY;
            if (A0a2 != c0va2) {
                throw C0eK.A00(c0eT, c0va2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return A0O;
    }

    public C02781Hh(InterfaceC01780wO interfaceC01780wO, C02781Hh c02781Hh) {
        super(interfaceC01780wO, c02781Hh);
    }

    public C02781Hh(C0eJ c0eJ, C1JJ c1jj, Class cls, String str, boolean z) {
        super(c0eJ, c1jj, cls, str, z);
    }
}
