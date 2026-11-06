package kotlin;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.0CN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CN implements Serializable {
    public static final long serialVersionUID = 1;
    public final C0CK _factory;

    public static final IllegalArgumentException A01(C0CM c0cm, String str) {
        String str2 = c0cm.A02;
        return AnonymousClass000.A0G(AnonymousClass008.A0G("Failed to parse type '", str2, "' (remaining: '", str2.substring(c0cm.A00), "'): ", str));
    }

    public C0CN(C0CK c0ck) {
        this._factory = c0ck;
    }

    public static final AbstractC02450Tk A00(C0CM c0cm, C0CN c0cn) throws Exception {
        StringBuilder sbA0Y;
        String message;
        String strA0Q;
        Class<?> clsA00;
        if (!c0cm.hasMoreTokens()) {
            throw A01(c0cm, "Unexpected end-of-string");
        }
        String strNextToken = c0cm.nextToken();
        try {
            clsA00 = C0DP.A00(strNextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            sbA0Y = AnonymousClass000.A0Y("Can not locate class '");
            sbA0Y.append(strNextToken);
            sbA0Y.append("', problem: ");
            message = e.getMessage();
        }
        if (c0cm.hasMoreTokens()) {
            String strNextToken2 = c0cm.nextToken();
            if ("<".equals(strNextToken2)) {
                C0CK c0ck = c0cn._factory;
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                while (c0cm.hasMoreTokens()) {
                    arrayListA0c.add(A00(c0cm, c0cn));
                    if (!c0cm.hasMoreTokens()) {
                        break;
                    }
                    String strNextToken3 = c0cm.nextToken();
                    if (">".equals(strNextToken3)) {
                        if (clsA00.isArray()) {
                            return C07h.A00(c0ck.A08(null, clsA00.getComponentType()));
                        }
                        if (!clsA00.isEnum()) {
                            if (Map.class.isAssignableFrom(clsA00)) {
                                if (arrayListA0c.size() > 0) {
                                    return new AnonymousClass047((AbstractC02450Tk) arrayListA0c.get(0), arrayListA0c.size() >= 2 ? (AbstractC02450Tk) arrayListA0c.get(1) : new C07e(Object.class), clsA00, null, null, false);
                                }
                                return C0CK.A01(c0ck, clsA00);
                            }
                            boolean zIsAssignableFrom = Collection.class.isAssignableFrom(clsA00);
                            int size = arrayListA0c.size();
                            if (zIsAssignableFrom) {
                                return size >= 1 ? AnonymousClass048.A00((AbstractC02450Tk) arrayListA0c.get(0), clsA00) : C0CK.A00(c0ck, clsA00);
                            }
                            if (size != 0) {
                                return C0CK.A02(clsA00, (AbstractC02450Tk[]) arrayListA0c.toArray(new AbstractC02450Tk[arrayListA0c.size()]));
                            }
                        }
                        return new C07e(clsA00);
                    }
                    if (!",".equals(strNextToken3)) {
                        sbA0Y = AnonymousClass000.A0Y("Unexpected token '");
                        sbA0Y.append(strNextToken3);
                        message = "', expected ',' or '>')";
                        strA0Q = AnonymousClass000.A0Q(message, sbA0Y);
                        break;
                    }
                }
                strA0Q = "Unexpected end-of-string";
                throw A01(c0cm, strA0Q);
            }
            c0cm.A01 = strNextToken2;
            c0cm.A00 -= strNextToken2.length();
        }
        return c0cn._factory.A09(clsA00);
    }
}
