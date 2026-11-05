package kotlin;

import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.2Vt, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vt implements Serializable {
    public static final long serialVersionUID = 1;
    public final C2VY _factory;

    public static final IllegalArgumentException A01(C2Xw c2Xw, String str) {
        String str2 = c2Xw.A02;
        return AnonymousClass000.A0H(C003303x.A0E("Failed to parse type '", str2, "' (remaining: '", str2.substring(c2Xw.A00), "'): ", str));
    }

    public C2Vt(C2VY c2vy) {
        this._factory = c2vy;
    }

    public static final C2WC A00(C2Xw c2Xw, C2Vt c2Vt) throws Exception {
        StringBuilder sbA0f;
        String message;
        String strA0U;
        Class<?> clsA00;
        if (!c2Xw.hasMoreTokens()) {
            throw A01(c2Xw, "Unexpected end-of-string");
        }
        String strNextToken = c2Xw.nextToken();
        try {
            clsA00 = C2Nn.A00(strNextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            sbA0f = AnonymousClass000.A0f("Can not locate class '");
            sbA0f.append(strNextToken);
            sbA0f.append("', problem: ");
            message = e.getMessage();
        }
        if (c2Xw.hasMoreTokens()) {
            String strNextToken2 = c2Xw.nextToken();
            if ("<".equals(strNextToken2)) {
                C2VY c2vy = c2Vt._factory;
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                while (c2Xw.hasMoreTokens()) {
                    arrayListA0j.add(A00(c2Xw, c2Vt));
                    if (!c2Xw.hasMoreTokens()) {
                        break;
                    }
                    String strNextToken3 = c2Xw.nextToken();
                    if (">".equals(strNextToken3)) {
                        if (clsA00.isArray()) {
                            return C2WJ.A00(c2vy.A08(null, clsA00.getComponentType()));
                        }
                        if (!clsA00.isEnum()) {
                            if (Map.class.isAssignableFrom(clsA00)) {
                                if (arrayListA0j.size() > 0) {
                                    return new C2Wi((C2WC) arrayListA0j.get(0), arrayListA0j.size() >= 2 ? (C2WC) arrayListA0j.get(1) : new C2WT(Object.class), clsA00, null, null, false);
                                }
                                return C2VY.A01(c2vy, clsA00);
                            }
                            boolean zIsAssignableFrom = Collection.class.isAssignableFrom(clsA00);
                            int size = arrayListA0j.size();
                            if (zIsAssignableFrom) {
                                return size >= 1 ? new C11632Wk((C2WC) arrayListA0j.get(0), clsA00, null, null, false) : C2VY.A00(c2vy, clsA00);
                            }
                            if (size != 0) {
                                return C2VY.A02(clsA00, (C2WC[]) arrayListA0j.toArray(new C2WC[arrayListA0j.size()]));
                            }
                        }
                        return new C2WT(clsA00);
                    }
                    if (!",".equals(strNextToken3)) {
                        sbA0f = AnonymousClass000.A0f("Unexpected token '");
                        sbA0f.append(strNextToken3);
                        message = "', expected ',' or '>')";
                        strA0U = AnonymousClass000.A0U(message, sbA0f);
                        break;
                    }
                }
                strA0U = "Unexpected end-of-string";
                throw A01(c2Xw, strA0U);
            }
            c2Xw.A01 = strNextToken2;
            c2Xw.A00 -= strNextToken2.length();
        }
        return c2Vt._factory.A09(clsA00);
    }
}
