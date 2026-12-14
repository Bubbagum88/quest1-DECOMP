package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.1AH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1AH {
    public JsonDeserializer A00;
    public final InterfaceC138418r A01;
    public final C1AR A02;
    public final Method A03;

    public final void A01(Object obj, Object obj2, String str) {
        try {
            this.A03.invoke(obj, str, obj2);
        } catch (Exception e) {
            if (!(e instanceof IllegalArgumentException)) {
                if (!(e instanceof IOException)) {
                    boolean z = e instanceof RuntimeException;
                    Exception exc = e;
                    if (!z) {
                        while (exc.getCause() != null) {
                            exc = exc.getCause();
                        }
                        throw new AnonymousClass138(null, exc.getMessage(), exc);
                    }
                }
                throw e;
            }
            String A0C = obj2 == null ? "[NULL]" : AnonymousClass000.A0C(obj2);
            StringBuilder A0O = AnonymousClass000.A0O("Problem deserializing \"any\" property '");
            A0O.append(str);
            A0O.append(AnonymousClass002.A07("' of class ", this.A03.getDeclaringClass().getName(), " (expected type: "));
            A0O.append(this.A02);
            A0O.append("; actual type: ");
            A0O.append(A0C);
            A0O.append(")");
            String message = e.getMessage();
            if (message != null) {
                A0O.append(", problem: ");
            } else {
                message = " (no error message provided)";
            }
            throw new AnonymousClass138(null, AnonymousClass000.A0G(message, A0O), e);
        }
    }

    public final String toString() {
        return AnonymousClass002.A07("[any property on class ", this.A03.getDeclaringClass().getName(), "]");
    }

    public C1AH(InterfaceC138418r interfaceC138418r, C1AR c1ar, JsonDeserializer jsonDeserializer, Method method) {
        this.A01 = interfaceC138418r;
        this.A02 = c1ar;
        this.A03 = method;
        this.A00 = jsonDeserializer;
    }

    public final Object A00(C16n c16n, C19e c19e) {
        if (c16n.A0R() == C16t.VALUE_NULL) {
            return null;
        }
        return this.A00.A0P(c16n, c19e);
    }
}
