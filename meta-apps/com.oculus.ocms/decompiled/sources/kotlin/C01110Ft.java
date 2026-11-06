package kotlin;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0Ft, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01110Ft {
    public JsonDeserializer<Object> A00;
    public final C0Tn A01;
    public final AbstractC02450Tk A02;
    public final Method A03;

    public final void A01(Object obj, Object obj2, String str) throws IOException {
        try {
            Method method = this.A03;
            Object[] objArr = new Object[2];
            AnonymousClass000.A18(objArr, str, obj2);
            method.invoke(obj, objArr);
        } catch (Exception e) {
            if (!(e instanceof IllegalArgumentException)) {
                if (!(e instanceof IOException)) {
                    boolean z = e instanceof RuntimeException;
                    Exception cause = e;
                    if (!z) {
                        while (cause.getCause() != null) {
                            cause = cause.getCause();
                        }
                        throw new C02440Ti(null, cause.getMessage(), cause);
                    }
                }
                throw e;
            }
            String strA0M = obj2 == null ? "[NULL]" : AnonymousClass000.A0M(obj2);
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Problem deserializing \"any\" property '");
            sbA0Y.append(str);
            sbA0Y.append(AnonymousClass008.A0C("' of class ", this.A03.getDeclaringClass().getName(), " (expected type: "));
            sbA0Y.append(this.A02);
            sbA0Y.append("; actual type: ");
            sbA0Y.append(strA0M);
            sbA0Y.append(")");
            String message = e.getMessage();
            if (message != null) {
                sbA0Y.append(", problem: ");
            } else {
                message = " (no error message provided)";
            }
            throw new C02440Ti(null, AnonymousClass000.A0Q(message, sbA0Y), e);
        }
    }

    public final String toString() {
        return AnonymousClass008.A0C("[any property on class ", this.A03.getDeclaringClass().getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Tn;Ljava/lang/reflect/Method;LX/0Tk;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public C01110Ft(C0Tn c0Tn, AbstractC02450Tk abstractC02450Tk, JsonDeserializer jsonDeserializer, Method method) {
        this.A01 = c0Tn;
        this.A02 = abstractC02450Tk;
        this.A03 = method;
        this.A00 = jsonDeserializer;
    }

    public final Object A00(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (c0Tv.A0U() == EnumC04600kS.VALUE_NULL) {
            return null;
        }
        return this.A00.A0N(c0Tv, abstractC02470Tm);
    }
}
