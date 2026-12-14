package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.1uT, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uT extends C1uS implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C1uT(C0qE c0qE, C1vI c1vI, String str, boolean z) {
        super(c0qE, c1vI, null, str, z);
    }

    public static final Object A01(C0qP c0qP, C0qG c0qG, C1uT c1uT) throws IOException, C19n {
        C19p A0T = c0qP.A0T();
        C19p c19p = C19p.START_OBJECT;
        if (A0T != c19p) {
            throw C0qG.A00(c0qP, c19p, C1Gf.A0N(c1uT._baseType._class, "need JSON Object to contain As.WRAPPER_OBJECT type information for class "));
        }
        C19p A0U = c0qP.A0U();
        C19p c19p2 = C19p.FIELD_NAME;
        if (A0U != c19p2) {
            throw C0qG.A00(c0qP, c19p2, C03K.A0C("need JSON String that contains type id (for subtype of ", c1uT._baseType._class.getName(), ")"));
        }
        String A0e = c0qP.A0e();
        JsonDeserializer<Object> A0D = c1uT.A0D(c0qG, A0e);
        c0qP.A0U();
        if (c1uT._typeIdVisible && c0qP.A0T() == c19p) {
            C1sM c1sM = new C1sM(null);
            c1sM.A0M();
            c1sM.A0W(c1uT._typePropertyName);
            c1sM.A0Z(A0e);
            c0qP = C07q.A00(c1sM.A0h(c0qP), c0qP);
            c0qP.A0U();
        }
        Object A0P = A0D.A0P(c0qP, c0qG);
        C19p A0U2 = c0qP.A0U();
        C19p c19p3 = C19p.END_OBJECT;
        if (A0U2 == c19p3) {
            return A0P;
        }
        throw C0qG.A00(c0qP, c19p3, "expected closing END_OBJECT after type information and deserialized value");
    }

    public C1uT(InterfaceC07081Ab interfaceC07081Ab, C1uT c1uT) {
        super(interfaceC07081Ab, c1uT);
    }
}
