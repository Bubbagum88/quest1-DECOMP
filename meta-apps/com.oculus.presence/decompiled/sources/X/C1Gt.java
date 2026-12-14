package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.1Gt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Gt {
    public JsonDeserializer A00;
    public final InterfaceC01780wO A01;
    public final C0eJ A02;
    public final Method A03;

    public final void A01(Object obj, Object obj2, String str) {
        try {
            this.A03.invoke(obj, str, obj2);
        } catch (Exception e) {
            e = e;
            if (!(e instanceof IllegalArgumentException)) {
                if ((e instanceof IOException) || (e instanceof RuntimeException)) {
                    throw e;
                }
                while (e.getCause() != null) {
                    e = e.getCause();
                }
                throw new C0eH(null, e.getMessage(), e);
            }
            String A0i = obj2 == null ? "[NULL]" : AnonymousClass000.A0i(obj2);
            StringBuilder A0o = AnonymousClass000.A0o("Problem deserializing \"any\" property '");
            A0o.append(str);
            A0o.append(C00170Hu.A0B("' of class ", this.A03.getDeclaringClass().getName(), " (expected type: "));
            A0o.append(this.A02);
            A0o.append("; actual type: ");
            A0o.append(A0i);
            String A08 = C02010zW.A08(")", A0o, e);
            if (A08 != null) {
                A0o.append(", problem: ");
            } else {
                A08 = " (no error message provided)";
            }
            throw new C0eH(null, AnonymousClass000.A0k(A08, A0o), e);
        }
    }

    public final String toString() {
        return C00170Hu.A0B("[any property on class ", this.A03.getDeclaringClass().getName(), "]");
    }

    public C1Gt(InterfaceC01780wO interfaceC01780wO, C0eJ c0eJ, JsonDeserializer jsonDeserializer, Method method) {
        this.A01 = interfaceC01780wO;
        this.A02 = c0eJ;
        this.A03 = method;
        this.A00 = jsonDeserializer;
    }

    public final Object A00(C0eT c0eT, C0eK c0eK) {
        if (c0eT.A0Z() == C0va.VALUE_NULL) {
            return null;
        }
        return this.A00.A0O(c0eT, c0eK);
    }
}
