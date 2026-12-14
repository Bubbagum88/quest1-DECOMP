package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;

/* renamed from: X.1uR, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1uR extends C1uS implements Serializable {
    public static final long serialVersionUID = 5345570420394408290L;

    public C1uR(InterfaceC07081Ab interfaceC07081Ab, C1uR c1uR) {
        super(interfaceC07081Ab, c1uR);
    }

    public static final Object A02(C0qP c0qP, C0qG c0qG, C1uR c1uR) throws IOException, C19n {
        C19p c19p;
        StringBuilder A0j;
        String str;
        String A0e;
        boolean A0m = c0qP.A0m();
        if (A0m) {
            C19p A0U = c0qP.A0U();
            c19p = C19p.VALUE_STRING;
            if (A0U == c19p) {
                A0e = c0qP.A0e();
                c0qP.A0U();
            } else {
                if (c1uR._defaultImpl == null) {
                    A0j = AnonymousClass001.A0j("need JSON String that contains type id (for subtype of ");
                    AnonymousClass001.A1C(c1uR._baseType._class, A0j);
                    str = ")";
                    throw C0qG.A00(c0qP, c19p, AnonymousClass001.A0Z(str, A0j));
                }
                A0e = c1uR._idResolver.A4t();
            }
        } else {
            if (c1uR._defaultImpl == null) {
                c19p = C19p.START_ARRAY;
                A0j = AnonymousClass001.A0j("need JSON Array to contain As.WRAPPER_ARRAY type information for class ");
                str = c1uR._baseType._class.getName();
                throw C0qG.A00(c0qP, c19p, AnonymousClass001.A0Z(str, A0j));
            }
            A0e = c1uR._idResolver.A4t();
        }
        JsonDeserializer<Object> A0D = c1uR.A0D(c0qG, A0e);
        if (c1uR._typeIdVisible && c0qP.A0T() == C19p.START_OBJECT) {
            C1sM c1sM = new C1sM(null);
            c1sM.A0M();
            c1sM.A0W(c1uR._typePropertyName);
            c1sM.A0Z(A0e);
            c0qP = C07q.A00(c1sM.A0h(c0qP), c0qP);
            c0qP.A0U();
        }
        Object A0P = A0D.A0P(c0qP, c0qG);
        if (A0m) {
            C19p A0U2 = c0qP.A0U();
            C19p c19p2 = C19p.END_ARRAY;
            if (A0U2 != c19p2) {
                throw C0qG.A00(c0qP, c19p2, "expected closing END_ARRAY after type information and deserialized value");
            }
        }
        return A0P;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1vI;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C1uR(C0qE c0qE, C1vI c1vI, Class cls, String str, boolean z) {
        super(c0qE, c1vI, cls, str, z);
    }
}
