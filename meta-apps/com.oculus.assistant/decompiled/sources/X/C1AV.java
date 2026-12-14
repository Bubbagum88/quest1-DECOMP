package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;

/* renamed from: X.1AV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AV extends C1AS implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C1AV(C1AR c1ar, C1DQ c1dq, String str, boolean z) {
        super(c1ar, c1dq, null, str, z);
    }

    public static final Object A01(C16n c16n, C19e c19e, C1AV c1av) {
        C16t A0R = c16n.A0R();
        C16t c16t = C16t.START_OBJECT;
        if (A0R != c16t) {
            throw C19e.A00(c16n, c16t, C0S9.A0d(c1av._baseType._class, "need JSON Object to contain As.WRAPPER_OBJECT type information for class "));
        }
        C16t A0S = c16n.A0S();
        C16t c16t2 = C16t.FIELD_NAME;
        if (A0S != c16t2) {
            throw C19e.A00(c16n, c16t2, AnonymousClass002.A07("need JSON String that contains type id (for subtype of ", c1av._baseType._class.getName(), ")"));
        }
        String A0a = c16n.A0a();
        JsonDeserializer A08 = c1av.A08(c19e, A0a);
        c16n.A0S();
        if (c1av._typeIdVisible && c16n.A0R() == c16t) {
            C16l c16l = new C16l(null);
            c16l.A0J();
            c16l.A0T(c1av._typePropertyName);
            c16l.A0W(A0a);
            c16n = C16z.A00(c16l.A0d(c16n), c16n);
            c16n.A0S();
        }
        Object A0P = A08.A0P(c16n, c19e);
        C16t A0S2 = c16n.A0S();
        C16t c16t3 = C16t.END_OBJECT;
        if (A0S2 == c16t3) {
            return A0P;
        }
        throw C19e.A00(c16n, c16t3, "expected closing END_OBJECT after type information and deserialized value");
    }

    public C1AV(InterfaceC138418r interfaceC138418r, C1AV c1av) {
        super(interfaceC138418r, c1av);
    }
}
