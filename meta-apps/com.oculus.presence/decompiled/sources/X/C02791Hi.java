package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1Hi, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02791Hi extends AbstractC02761Hf implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public static final Object A01(C0eT c0eT, C0eK c0eK, C02791Hi c02791Hi) {
        C0va A0Z = c0eT.A0Z();
        C0va c0va = C0va.START_OBJECT;
        if (A0Z != c0va) {
            throw C0eK.A00(c0eT, c0va, C00170Hu.A08("need JSON Object to contain As.WRAPPER_OBJECT type information for class ", c02791Hi._baseType._class.getName()));
        }
        C0va A0a = c0eT.A0a();
        C0va c0va2 = C0va.FIELD_NAME;
        if (A0a != c0va2) {
            throw C0eK.A00(c0eT, c0va2, C00170Hu.A0B("need JSON String that contains type id (for subtype of ", c02791Hi._baseType._class.getName(), ")"));
        }
        String A0d = c0eT.A0d();
        JsonDeserializer A08 = c02791Hi.A08(c0eK, A0d);
        c0eT.A0a();
        if (c02791Hi._typeIdVisible && c0eT.A0Z() == c0va) {
            C1Fg c1Fg = new C1Fg(null);
            c1Fg.A08();
            c1Fg.A0A(c02791Hi._typePropertyName);
            c1Fg.A0B(A0d);
            c0eT = C0Tc.A00(c1Fg.A04(c0eT), c0eT);
            c0eT.A0a();
        }
        Object A0O = A08.A0O(c0eT, c0eK);
        C0va A0a2 = c0eT.A0a();
        C0va c0va3 = C0va.END_OBJECT;
        if (A0a2 == c0va3) {
            return A0O;
        }
        throw C0eK.A00(c0eT, c0va3, "expected closing END_OBJECT after type information and deserialized value");
    }

    public C02791Hi(InterfaceC01780wO interfaceC01780wO, C02791Hi c02791Hi) {
        super(interfaceC01780wO, c02791Hi);
    }

    public C02791Hi(C0eJ c0eJ, C1JJ c1jj, String str, boolean z) {
        super(c0eJ, c1jj, null, str, z);
    }
}
