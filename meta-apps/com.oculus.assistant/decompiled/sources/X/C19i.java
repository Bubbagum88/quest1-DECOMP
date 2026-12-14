package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.io.Serializable;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Map;

/* renamed from: X.19i, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19i implements Serializable {
    public static final long serialVersionUID = 1;
    public final C19h _factory;

    public static final IllegalArgumentException A01(C14091Cj c14091Cj, String str) {
        String str2 = c14091Cj.A02;
        return AnonymousClass000.A09(AnonymousClass002.A0A("Failed to parse type '", str2, "' (remaining: '", str2.substring(c14091Cj.A00), "'): ", str));
    }

    public C19i(C19h c19h) {
        this._factory = c19h;
    }

    public static final C1AR A00(C14091Cj c14091Cj, C19i c19i) {
        StringBuilder A0O;
        String message;
        String str;
        Class A00;
        if (!c14091Cj.hasMoreTokens()) {
            throw A01(c14091Cj, "Unexpected end-of-string");
        }
        String nextToken = c14091Cj.nextToken();
        try {
            A00 = C131612a.A00(nextToken);
        } catch (Exception e) {
            if (e instanceof RuntimeException) {
                throw e;
            }
            A0O = AnonymousClass000.A0O("Can not locate class '");
            A0O.append(nextToken);
            A0O.append("', problem: ");
            message = e.getMessage();
        }
        if (c14091Cj.hasMoreTokens()) {
            String nextToken2 = c14091Cj.nextToken();
            if ("<".equals(nextToken2)) {
                C19h c19h = c19i._factory;
                ArrayList A0R = AnonymousClass000.A0R();
                while (c14091Cj.hasMoreTokens()) {
                    A0R.add(A00(c14091Cj, c19i));
                    if (!c14091Cj.hasMoreTokens()) {
                        break;
                    }
                    String nextToken3 = c14091Cj.nextToken();
                    if (">".equals(nextToken3)) {
                        if (A00.isArray()) {
                            return C13911Ag.A00(C19h.A02(c19h, A00.getComponentType()));
                        }
                        if (!A00.isEnum()) {
                            if (Map.class.isAssignableFrom(A00)) {
                                if (A0R.size() > 0) {
                                    return new C1BC((C1AR) A0R.get(0), A0R.size() >= 2 ? (C1AR) A0R.get(1) : new C1B7(Object.class), A00, null, null, false);
                                }
                                return C19h.A01(c19h, A00);
                            }
                            boolean isAssignableFrom = Collection.class.isAssignableFrom(A00);
                            int size = A0R.size();
                            if (isAssignableFrom) {
                                return size >= 1 ? C1BP.A01((C1AR) A0R.get(0), A00) : C19h.A00(c19h, A00);
                            }
                            if (size != 0) {
                                return C19h.A03(A00, (C1AR[]) A0R.toArray(new C1AR[A0R.size()]));
                            }
                        }
                        return new C1B7(A00);
                    }
                    if (!InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1.equals(nextToken3)) {
                        A0O = AnonymousClass000.A0O("Unexpected token '");
                        A0O.append(nextToken3);
                        message = "', expected ',' or '>')";
                        str = AnonymousClass000.A0G(message, A0O);
                        break;
                    }
                }
                str = "Unexpected end-of-string";
                throw A01(c14091Cj, str);
            }
            c14091Cj.A01 = nextToken2;
            c14091Cj.A00 -= nextToken2.length();
        }
        return c19i._factory.A0A(A00);
    }
}
