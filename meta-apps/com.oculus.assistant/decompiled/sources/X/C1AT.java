package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1AT, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1AT extends C1AS implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public static final Object A01(C16n c16n, C19e c19e, C1AT c1at) {
        C16t c16t;
        StringBuilder A0O;
        String str;
        String A0a;
        boolean A1T = C0S9.A1T(c16n.A0R(), C16t.START_ARRAY);
        if (A1T) {
            C16t A0S = c16n.A0S();
            c16t = C16t.VALUE_STRING;
            if (A0S == c16t) {
                A0a = c16n.A0a();
                c16n.A0S();
            } else {
                if (c1at._defaultImpl == null) {
                    A0O = AnonymousClass000.A0O("need JSON String that contains type id (for subtype of ");
                    C0S9.A19(c1at._baseType._class, A0O);
                    str = ")";
                    throw C19e.A00(c16n, c16t, AnonymousClass000.A0G(str, A0O));
                }
                A0a = c1at._idResolver.A3S();
            }
        } else {
            if (c1at._defaultImpl == null) {
                c16t = C16t.START_ARRAY;
                A0O = AnonymousClass000.A0O("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                str = c1at._baseType._class.getName();
                throw C19e.A00(c16n, c16t, AnonymousClass000.A0G(str, A0O));
            }
            A0a = c1at._idResolver.A3S();
        }
        JsonDeserializer A08 = c1at.A08(c19e, A0a);
        if (c1at._typeIdVisible && c16n.A0R() == C16t.START_OBJECT) {
            C16l c16l = new C16l(null);
            c16l.A0J();
            c16l.A0T(c1at._typePropertyName);
            c16l.A0W(A0a);
            c16n = C16z.A00(c16l.A0d(c16n), c16n);
            c16n.A0S();
        }
        Object A0P = A08.A0P(c16n, c19e);
        if (A1T) {
            C16t A0S2 = c16n.A0S();
            C16t c16t2 = C16t.END_ARRAY;
            if (A0S2 != c16t2) {
                throw C19e.A00(c16n, c16t2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return A0P;
    }

    public C1AT(InterfaceC138418r interfaceC138418r, C1AT c1at) {
        super(interfaceC138418r, c1at);
    }

    public C1AT(C1AR c1ar, C1DQ c1dq, Class cls, String str, boolean z) {
        super(c1ar, c1dq, cls, str, z);
    }
}
