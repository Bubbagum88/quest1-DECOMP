package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.2Vz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11572Vz {
    public JsonDeserializer<Object> A00;
    public final C2ZW A01;
    public final C2WC A02;
    public final Method A03;

    public final void A01(Object obj, Object obj2, String str) throws IOException {
        try {
            Method method = this.A03;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1I(objArrA1Z, str, obj2);
            method.invoke(obj, objArrA1Z);
        } catch (Exception e) {
            if (!(e instanceof IllegalArgumentException)) {
                if (!(e instanceof IOException)) {
                    boolean z = e instanceof RuntimeException;
                    Exception cause = e;
                    if (!z) {
                        while (cause.getCause() != null) {
                            cause = cause.getCause();
                        }
                        throw new C2Mu(null, cause.getMessage(), cause);
                    }
                }
                throw e;
            }
            String strA0Q = obj2 == null ? "[NULL]" : AnonymousClass000.A0Q(obj2);
            StringBuilder sbA0f = AnonymousClass000.A0f("Problem deserializing \"any\" property '");
            sbA0f.append(str);
            sbA0f.append(C003303x.A09("' of class ", this.A03.getDeclaringClass().getName(), " (expected type: "));
            sbA0f.append(this.A02);
            sbA0f.append("; actual type: ");
            sbA0f.append(strA0Q);
            sbA0f.append(")");
            String message = e.getMessage();
            if (message != null) {
                sbA0f.append(", problem: ");
            } else {
                message = " (no error message provided)";
            }
            throw new C2Mu(null, AnonymousClass000.A0U(message, sbA0f), e);
        }
    }

    public final String toString() {
        return C003303x.A09("[any property on class ", this.A03.getDeclaringClass().getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2ZW;Ljava/lang/reflect/Method;LX/2WC;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public C11572Vz(C2ZW c2zw, C2WC c2wc, JsonDeserializer jsonDeserializer, Method method) {
        this.A01 = c2zw;
        this.A02 = c2wc;
        this.A03 = method;
        this.A00 = jsonDeserializer;
    }

    public final Object A00(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (c0ow.A0W() == EnumC05350hH.VALUE_NULL) {
            return null;
        }
        return this.A00.A0R(c0ow, c2v8);
    }
}
