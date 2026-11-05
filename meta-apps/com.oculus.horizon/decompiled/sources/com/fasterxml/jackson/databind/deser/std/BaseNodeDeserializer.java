package com.fasterxml.jackson.databind.deser.std;

import java.io.IOException;
import java.math.BigDecimal;
import kotlin.AnonymousClass004;
import kotlin.C0OW;
import kotlin.C11482Ty;
import kotlin.C11492Tz;
import kotlin.C2TQ;
import kotlin.C2TS;
import kotlin.C2TV;
import kotlin.C2TW;
import kotlin.C2Ta;
import kotlin.C2Tb;
import kotlin.C2Tc;
import kotlin.C2U0;
import kotlin.C2U1;
import kotlin.C2U3;
import kotlin.C2U4;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer<C2TS> {
    public BaseNodeDeserializer() {
        super((Class<?>) C2TS.class);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x001a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2TR A0h(kotlin.C0OW r5, kotlin.C2V8 r6, kotlin.C2Ta r7) throws java.io.IOException {
        /*
            r4 = this;
            X.2TR r3 = new X.2TR
            r3.<init>(r7)
        L5:
            X.0hH r0 = r5.A0e()
            if (r0 == 0) goto L40
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L20;
                case 2: goto L12;
                case 3: goto L25;
                case 4: goto L3f;
                case 5: goto L12;
                case 6: goto L12;
                case 7: goto L2a;
                default: goto L12;
            }
        L12:
            X.2TS r2 = r4.A0g(r5, r6, r7)
        L16:
            if (r2 != 0) goto L1a
        L18:
            X.2Tb r2 = kotlin.C2Tb.A00
        L1a:
            java.util.List<X.2TS> r0 = r3.A00
            r0.add(r2)
            goto L5
        L20:
            X.2TQ r2 = r4.A0i(r5, r6, r7)
            goto L16
        L25:
            X.2TR r2 = r4.A0h(r5, r6, r7)
            goto L16
        L2a:
            java.lang.String r1 = r5.A0h()
            if (r1 == 0) goto L18
            int r0 = r1.length()
            if (r0 != 0) goto L39
            X.2TV r2 = kotlin.C2TV.A01
            goto L16
        L39:
            X.2TV r2 = new X.2TV
            r2.<init>(r1)
            goto L16
        L3f:
            return r3
        L40:
            java.lang.String r0 = "Unexpected end-of-input when binding data into ArrayNode"
            X.2Mu r0 = kotlin.C2Mu.A01(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0h(X.0OW, X.2V8, X.2Ta):X.2TR");
    }

    public final C2TQ A0i(C0OW c0ow, C2V8 c2v8, C2Ta c2Ta) throws IOException {
        C2TS c2tv;
        C2TQ c2tq = new C2TQ(c2Ta);
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.START_OBJECT) {
            enumC05350hHA0W = c0ow.A0e();
        }
        while (enumC05350hHA0W == EnumC05350hH.FIELD_NAME) {
            String strA0Y = c0ow.A0Y();
            switch (c0ow.A0e().ordinal()) {
                case 1:
                    c2tv = A0i(c0ow, c2v8, c2Ta);
                    break;
                case 2:
                case 4:
                case 5:
                case 6:
                default:
                    c2tv = A0g(c0ow, c2v8, c2Ta);
                    break;
                case 3:
                    c2tv = A0h(c0ow, c2v8, c2Ta);
                    break;
                case 7:
                    String strA0h = c0ow.A0h();
                    if (strA0h != null) {
                        if (strA0h.length() != 0) {
                            c2tv = new C2TV(strA0h);
                            break;
                        } else {
                            c2tv = C2TV.A01;
                            break;
                        }
                    }
                    c2tv = C2Tb.A00;
                    c2tq.A00.put(strA0Y, c2tv);
                    enumC05350hHA0W = c0ow.A0e();
            }
            if (c2tv == null) {
                c2tv = C2Tb.A00;
            }
            c2tq.A00.put(strA0Y, c2tv);
            enumC05350hHA0W = c0ow.A0e();
        }
        return c2tq;
    }

    public final C2TS A0g(C0OW c0ow, C2V8 c2v8, C2Ta c2Ta) throws IOException {
        switch (c0ow.A0W().ordinal()) {
            case 1:
                return A0i(c0ow, c2v8, c2Ta);
            case 2:
            case 4:
            default:
                c2v8.A0D();
                throw null;
            case 3:
                return A0h(c0ow, c2v8, c2Ta);
            case 5:
                return A0i(c0ow, c2v8, c2Ta);
            case 6:
                Object objA0Q = c0ow.A0Q();
                if (objA0Q == null) {
                    return C2Tb.A00;
                }
                if (objA0Q.getClass() != byte[].class) {
                    return new C2TW(objA0Q);
                }
                byte[] bArr = (byte[]) objA0Q;
                if (bArr == null) {
                    return null;
                }
                return bArr.length == 0 ? C2U1.A01 : new C2U1(bArr);
            case 7:
                String strA0h = c0ow.A0h();
                if (strA0h == null) {
                    return null;
                }
                return strA0h.length() == 0 ? C2TV.A01 : new C2TV(strA0h);
            case 8:
                Integer numA0O = c0ow.A0O();
                if (numA0O == AnonymousClass004.A07 || c2v8.A0H(C2V1.USE_BIG_INTEGER_FOR_INTS)) {
                    return new C2U4(c0ow.A0S());
                }
                if (numA0O != AnonymousClass004.A00) {
                    return new C11492Tz(c0ow.A0L());
                }
                int iA0K = c0ow.A0K();
                return (iA0K > 10 || iA0K < -1) ? new C2U0(iA0K) : C2U0.A01[iA0K - (-1)];
            case 9:
                if (c0ow.A0O() != AnonymousClass004.A0A && !c2v8.A0H(C2V1.USE_BIG_DECIMAL_FOR_FLOATS)) {
                    return new C2U3(c0ow.A0I());
                }
                BigDecimal bigDecimalA0R = c0ow.A0R();
                if (!c2Ta._cfgBigDecimalExact) {
                    if (bigDecimalA0R.compareTo(BigDecimal.ZERO) == 0) {
                        return C11482Ty.A01;
                    }
                    bigDecimalA0R = bigDecimalA0R.stripTrailingZeros();
                }
                return new C11482Ty(bigDecimalA0R);
            case 10:
                return C2Tc.A02;
            case 11:
                return C2Tc.A01;
            case 12:
                return C2Tb.A00;
        }
    }
}
