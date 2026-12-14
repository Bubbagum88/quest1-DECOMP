package kotlin;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.1uc, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uc implements Serializable {
    public static final long serialVersionUID = 1;
    public final C08461ua _factory;

    public static final IllegalArgumentException A01(C1vL c1vL, String str) {
        String str2 = c1vL.A02;
        return AnonymousClass001.A0M(C03K.A0G("Failed to parse type '", str2, "' (remaining: '", str2.substring(c1vL.A00), "'): ", str));
    }

    public C1uc(C08461ua c08461ua) {
        this._factory = c08461ua;
    }

    public static final C0qE A00(C1vL c1vL, C1uc c1uc) throws IllegalArgumentException {
        StringBuilder A0j;
        String message;
        String str;
        Class<?> A01;
        if (!c1vL.hasMoreTokens()) {
            throw A01(c1vL, "Unexpected end-of-string");
        }
        String nextToken = c1vL.nextToken();
        try {
            A01 = C1tn.A01(nextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            A0j = AnonymousClass001.A0j("Can not locate class '");
            A0j.append(nextToken);
            A0j.append("', problem: ");
            message = e.getMessage();
        }
        if (c1vL.hasMoreTokens()) {
            String nextToken2 = c1vL.nextToken();
            if ("<".equals(nextToken2)) {
                C08461ua c08461ua = c1uc._factory;
                ArrayList A0m = AnonymousClass001.A0m();
                while (c1vL.hasMoreTokens()) {
                    A0m.add(A00(c1vL, c1uc));
                    if (!c1vL.hasMoreTokens()) {
                        break;
                    }
                    String nextToken3 = c1vL.nextToken();
                    if (">".equals(nextToken3)) {
                        if (A01.isArray()) {
                            return C1uW.A00(C08461ua.A04(c08461ua, A01.getComponentType()));
                        }
                        if (!A01.isEnum()) {
                            if (Map.class.isAssignableFrom(A01)) {
                                if (A0m.size() > 0) {
                                    return new C1uV((C0qE) A0m.get(0), A0m.size() >= 2 ? (C0qE) A0m.get(1) : new C1uZ(Object.class), A01, null, null, false);
                                }
                                return C08461ua.A03(c08461ua, A01);
                            }
                            boolean isAssignableFrom = Collection.class.isAssignableFrom(A01);
                            int size = A0m.size();
                            if (isAssignableFrom) {
                                return size >= 1 ? C1ud.A01((C0qE) A0m.get(0), A01) : C08461ua.A02(c08461ua, A01);
                            }
                            if (size != 0) {
                                return C08461ua.A05(A01, (C0qE[]) A0m.toArray(new C0qE[A0m.size()]));
                            }
                        }
                        return new C1uZ(A01);
                    }
                    if (!",".equals(nextToken3)) {
                        A0j = AnonymousClass001.A0j("Unexpected token '");
                        A0j.append(nextToken3);
                        message = "', expected ',' or '>')";
                        str = AnonymousClass001.A0Z(message, A0j);
                        break;
                    }
                }
                str = "Unexpected end-of-string";
                throw A01(c1vL, str);
            }
            c1vL.A01 = nextToken2;
            c1vL.A00 -= nextToken2.length();
        }
        return c1uc._factory.A0F(A01);
    }
}
