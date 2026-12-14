package X;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.lang.reflect.Method;

/* renamed from: X.0aj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04500aj {
    public JsonDeserializer A00;
    public final C0LQ A01;
    public final C0LL A02;
    public final Method A03;

    public final void A01(Object obj, String str, Object obj2) {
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
                throw new C0LC(null, e.getMessage(), e);
            }
            String A0K = obj2 == null ? "[NULL]" : AnonymousClass000.A0K(obj2);
            StringBuilder A0h = AnonymousClass000.A0h("Problem deserializing \"any\" property '");
            A0h.append(str);
            A0h.append(C000200j.A0H("' of class ", this.A03.getDeclaringClass().getName(), " (expected type: "));
            A0h.append(this.A02);
            A0h.append("; actual type: ");
            A0h.append(A0K);
            String A0L = AnonymousClass001.A0L(")", A0h, e);
            if (A0L != null) {
                A0h.append(", problem: ");
            } else {
                A0L = " (no error message provided)";
            }
            throw new C0LC(null, AnonymousClass000.A0P(A0L, A0h), e);
        }
    }

    public final String toString() {
        return C000200j.A0H("[any property on class ", this.A03.getDeclaringClass().getName(), "]");
    }

    public C04500aj(C0LQ c0lq, C0LL c0ll, JsonDeserializer jsonDeserializer, Method method) {
        this.A01 = c0lq;
        this.A02 = c0ll;
        this.A03 = method;
        this.A00 = jsonDeserializer;
    }

    public final Object A00(C0MK c0mk, C0LO c0lo) {
        if (c0mk.A0Y() == EnumC05110bw.VALUE_NULL) {
            return null;
        }
        return this.A00.A0O(c0mk, c0lo);
    }
}
