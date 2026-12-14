package X;

import com.fasterxml.jackson.databind.JsonDeserializer;

/* renamed from: X.1AU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AU extends C1AT {
    public static final long serialVersionUID = 1;

    public static final Object A02(C16n c16n, C19e c19e, C1AU c1au, C16l c16l) {
        JsonDeserializer A07 = c1au.A07(c19e);
        if (A07 != null) {
            if (c16l != null) {
                c16l.A0G();
                c16n = c16l.A0d(c16n);
                c16n.A0S();
            }
            return A07.A0P(c16n, c19e);
        }
        Object A00 = C19J.A00(c16n, c1au._baseType);
        if (A00 != null) {
            return A00;
        }
        if (c16n.A0R() == C16t.START_ARRAY) {
            return C1AT.A01(c16n, c19e, c1au);
        }
        throw C19e.A00(c16n, C16t.FIELD_NAME, AnonymousClass002.A09("missing property '", c1au._typePropertyName, "' that is to contain type id  (for class ", c1au._baseType._class.getName(), ")"));
    }

    public C1AU(InterfaceC138418r interfaceC138418r, C1AU c1au) {
        super(interfaceC138418r, c1au);
    }

    public C1AU(C1AR c1ar, C1DQ c1dq, Class cls, String str, boolean z) {
        super(c1ar, c1dq, cls, str, z);
    }
}
