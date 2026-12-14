package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.1BN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1BN {
    public JsonDeserializer<Object> A00;
    public final C0qE A01;
    public final Method A02;
    public final InterfaceC07081Ab A03;

    public final C1BN A01(JsonDeserializer<Object> jsonDeserializer) {
        return new C1BN(this.A03, this.A01, jsonDeserializer, this.A02);
    }

    public final void A03(Object obj, Object obj2, String str) throws IOException {
        try {
            this.A02.invoke(obj, str, obj2);
        } catch (Exception e) {
            if (!(e instanceof IllegalArgumentException)) {
                if (!(e instanceof IOException)) {
                    boolean z = e instanceof RuntimeException;
                    Exception exc = e;
                    if (!z) {
                        while (exc.getCause() != null) {
                            exc = exc.getCause();
                        }
                        throw new C0qC(null, exc.getMessage(), exc);
                    }
                }
                throw e;
            }
            String A0U = obj2 == null ? "[NULL]" : AnonymousClass001.A0U(obj2);
            StringBuilder A0j = AnonymousClass001.A0j("Problem deserializing \"any\" property '");
            A0j.append(str);
            A0j.append(C03K.A0C("' of class ", this.A02.getDeclaringClass().getName(), " (expected type: "));
            A0j.append(this.A01);
            A0j.append("; actual type: ");
            A0j.append(A0U);
            A0j.append(")");
            String message = e.getMessage();
            if (message != null) {
                A0j.append(", problem: ");
            } else {
                message = " (no error message provided)";
            }
            throw new C0qC(null, AnonymousClass001.A0Z(message, A0j), e);
        }
    }

    public final String toString() {
        return C03K.A0C("[any property on class ", this.A02.getDeclaringClass().getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Ab;Ljava/lang/reflect/Method;LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public C1BN(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, JsonDeserializer jsonDeserializer, Method method) {
        this.A03 = interfaceC07081Ab;
        this.A01 = c0qE;
        this.A02 = method;
        this.A00 = jsonDeserializer;
    }

    public final InterfaceC07081Ab A00() {
        return this.A03;
    }

    public final Object A02(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qP.A0T() == C19p.VALUE_NULL) {
            return null;
        }
        return this.A00.A0P(c0qP, c0qG);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Ab;LX/078;LX/0qE;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public C1BN(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, JsonDeserializer jsonDeserializer, AnonymousClass078 anonymousClass078) {
        this(interfaceC07081Ab, c0qE, jsonDeserializer, anonymousClass078.A00);
    }
}
