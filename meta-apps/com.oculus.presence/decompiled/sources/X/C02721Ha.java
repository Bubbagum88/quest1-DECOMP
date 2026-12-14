package X;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.1Ha, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02721Ha implements Serializable {
    public static final long serialVersionUID = 1;
    public final C1HZ _factory;

    public static final IllegalArgumentException A01(C03041Iu c03041Iu, String str) {
        String str2 = c03041Iu.A02;
        return AnonymousClass000.A0X(C00170Hu.A0F("Failed to parse type '", str2, "' (remaining: '", str2.substring(c03041Iu.A00), "'): ", str));
    }

    public C02721Ha(C1HZ c1hz) {
        this._factory = c1hz;
    }

    public static final C0eJ A00(C03041Iu c03041Iu, C02721Ha c02721Ha) {
        StringBuilder A0o;
        String A08;
        String str;
        Class A00;
        if (!c03041Iu.hasMoreTokens()) {
            throw A01(c03041Iu, "Unexpected end-of-string");
        }
        String nextToken = c03041Iu.nextToken();
        try {
            A00 = C1H2.A00(nextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            A0o = AnonymousClass000.A0o("Can not locate class '");
            A0o.append(nextToken);
            A08 = C02010zW.A08("', problem: ", A0o, e);
        }
        if (c03041Iu.hasMoreTokens()) {
            String nextToken2 = c03041Iu.nextToken();
            if ("<".equals(nextToken2)) {
                C1HZ c1hz = c02721Ha._factory;
                ArrayList A0v = AnonymousClass000.A0v();
                while (c03041Iu.hasMoreTokens()) {
                    A0v.add(A00(c03041Iu, c02721Ha));
                    if (!c03041Iu.hasMoreTokens()) {
                        break;
                    }
                    String nextToken3 = c03041Iu.nextToken();
                    if (">".equals(nextToken3)) {
                        if (A00.isArray()) {
                            return C02841Ho.A00(c1hz.A0A(null, A00.getComponentType()));
                        }
                        if (!A00.isEnum()) {
                            if (Map.class.isAssignableFrom(A00)) {
                                if (A0v.size() > 0) {
                                    return C1I0.A02((C0eJ) A0v.get(0), A0v.size() >= 2 ? (C0eJ) A0v.get(1) : new C02901Hu(Object.class), A00);
                                }
                                return C1HZ.A02(c1hz, A00);
                            }
                            boolean isAssignableFrom = Collection.class.isAssignableFrom(A00);
                            int size = A0v.size();
                            if (isAssignableFrom) {
                                return size >= 1 ? new C1I4((C0eJ) A0v.get(0), A00, null, null, false) : C1HZ.A01(c1hz, A00);
                            }
                            if (size != 0) {
                                return C1HZ.A03(A00, (C0eJ[]) A0v.toArray(new C0eJ[A0v.size()]));
                            }
                        }
                        return new C02901Hu(A00);
                    }
                    if (!",".equals(nextToken3)) {
                        A0o = AnonymousClass000.A0o("Unexpected token '");
                        A0o.append(nextToken3);
                        A08 = "', expected ',' or '>')";
                        str = AnonymousClass000.A0k(A08, A0o);
                        break;
                    }
                }
                str = "Unexpected end-of-string";
                throw A01(c03041Iu, str);
            }
            c03041Iu.A01 = nextToken2;
            c03041Iu.A00 -= nextToken2.length();
        }
        return c02721Ha._factory.A0B(A00);
    }
}
