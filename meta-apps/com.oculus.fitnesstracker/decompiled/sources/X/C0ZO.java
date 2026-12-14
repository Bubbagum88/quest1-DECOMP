package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.0ZO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ZO implements Serializable {
    public static final long serialVersionUID = 1;
    public final C0ZR _factory;

    public static final IllegalArgumentException A01(C0ZP c0zp, String str) {
        String str2 = c0zp.A02;
        return AnonymousClass000.A0E(C000200j.A0L("Failed to parse type '", str2, "' (remaining: '", str2.substring(c0zp.A00), "'): ", str));
    }

    public C0ZO(C0ZR c0zr) {
        this._factory = c0zr;
    }

    public static final C0LL A00(C0ZP c0zp, C0ZO c0zo) {
        StringBuilder A0h;
        String A0L;
        String str;
        Class A00;
        if (!c0zp.hasMoreTokens()) {
            throw A01(c0zp, "Unexpected end-of-string");
        }
        String nextToken = c0zp.nextToken();
        try {
            A00 = C0ZI.A00(nextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            A0h = AnonymousClass000.A0h("Can not locate class '");
            A0h.append(nextToken);
            A0L = AnonymousClass001.A0L("', problem: ", A0h, e);
        }
        if (c0zp.hasMoreTokens()) {
            String nextToken2 = c0zp.nextToken();
            if ("<".equals(nextToken2)) {
                C0ZR c0zr = c0zo._factory;
                ArrayList A0i = AnonymousClass000.A0i();
                while (c0zp.hasMoreTokens()) {
                    A0i.add(A00(c0zp, c0zo));
                    if (!c0zp.hasMoreTokens()) {
                        break;
                    }
                    String nextToken3 = c0zp.nextToken();
                    if (">".equals(nextToken3)) {
                        if (A00.isArray()) {
                            return C002204f.A00(c0zr.A08(null, A00.getComponentType()));
                        }
                        if (!A00.isEnum()) {
                            if (Map.class.isAssignableFrom(A00)) {
                                if (A0i.size() > 0) {
                                    return new C02I((C0LL) A0i.get(0), A0i.size() >= 2 ? (C0LL) A0i.get(1) : new C04J(Object.class), A00, null, null, false);
                                }
                                return C0ZR.A01(c0zr, A00);
                            }
                            boolean isAssignableFrom = Collection.class.isAssignableFrom(A00);
                            int size = A0i.size();
                            if (isAssignableFrom) {
                                return size >= 1 ? new C02J((C0LL) A0i.get(0), A00, null, null, false) : C0ZR.A00(c0zr, A00);
                            }
                            if (size != 0) {
                                return C0ZR.A02(A00, (C0LL[]) A0i.toArray(new C0LL[A0i.size()]));
                            }
                        }
                        return new C04J(A00);
                    }
                    if (!",".equals(nextToken3)) {
                        A0h = AnonymousClass000.A0h("Unexpected token '");
                        A0h.append(nextToken3);
                        A0L = "', expected ',' or '>')";
                        str = AnonymousClass000.A0P(A0L, A0h);
                        break;
                    }
                }
                str = "Unexpected end-of-string";
                throw A01(c0zp, str);
            }
            c0zp.A01 = nextToken2;
            c0zp.A00 -= nextToken2.length();
        }
        return c0zo._factory.A09(A00);
    }
}
