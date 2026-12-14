package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;

/* renamed from: X.1uQ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uQ extends C1uR {
    public static final long serialVersionUID = 1;

    public C1uQ(InterfaceC07081Ab interfaceC07081Ab, C1uQ c1uQ) {
        super(interfaceC07081Ab, c1uQ);
    }

    public static final Object A01(C0qP c0qP, C0qG c0qG, C1uQ c1uQ, C1sM c1sM) throws IOException, C19n {
        JsonDeserializer<Object> A0C = c1uQ.A0C(c0qG);
        if (A0C != null) {
            if (c1sM != null) {
                c1sM.A0J();
                c0qP = c1sM.A0h(c0qP);
                c0qP.A0U();
            }
            return A0C.A0P(c0qP, c0qG);
        }
        Object A00 = C1sX.A00(c0qP, c1uQ._baseType);
        if (A00 != null) {
            return A00;
        }
        if (c0qP.A0T() == C19p.START_ARRAY) {
            return C1uR.A02(c0qP, c0qG, c1uQ);
        }
        throw C0qG.A00(c0qP, C19p.FIELD_NAME, C03K.A0F("missing property '", c1uQ._typePropertyName, "' that is to contain type id  (for class ", c1uQ._baseType._class.getName(), ")"));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;LX/1vI;Ljava/lang/String;ZLjava/lang/Class<*>;)V */
    public C1uQ(C0qE c0qE, C1vI c1vI, Class cls, String str, boolean z) {
        super(c0qE, c1vI, cls, str, z);
    }
}
