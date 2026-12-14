package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass001;
import X.AnonymousClass168;
import X.AnonymousClass169;
import X.AnonymousClass174;
import X.C137117e;
import X.C137617r;
import X.C16A;
import X.C16n;
import X.C16u;
import X.C17U;
import X.C17V;
import X.C17a;
import X.C17n;
import X.C17o;
import X.C18z;
import X.C19e;
import com.oculus.aidl.OVRServiceInterface;
import java.math.BigDecimal;

/* loaded from: classes2.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer {
    public BaseNodeDeserializer() {
        super(C17n.class);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x001a A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C17Z A0f(X.C16n r5, X.C19e r6, X.C137617r r7) {
        /*
            r4 = this;
            X.17Z r3 = new X.17Z
            r3.<init>(r7)
        L5:
            X.16t r0 = r5.A0S()
            if (r0 == 0) goto L40
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L3a;
                case 2: goto L12;
                case 3: goto L35;
                case 4: goto L3f;
                case 5: goto L12;
                case 6: goto L12;
                case 7: goto L20;
                default: goto L12;
            }
        L12:
            X.17n r2 = r4.A0e(r5, r6, r7)
        L16:
            if (r2 != 0) goto L1a
        L18:
            X.17o r2 = X.C17o.A00
        L1a:
            java.util.List r0 = r3.A00
            r0.add(r2)
            goto L5
        L20:
            java.lang.String r1 = r5.A0a()
            if (r1 == 0) goto L18
            int r0 = r1.length()
            if (r0 != 0) goto L2f
            X.17U r2 = X.C17U.A01
            goto L16
        L2f:
            X.17U r2 = new X.17U
            r2.<init>(r1)
            goto L16
        L35:
            X.17Z r2 = r4.A0f(r5, r6, r7)
            goto L16
        L3a:
            X.17X r2 = r4.A0g(r5, r6, r7)
            goto L16
        L3f:
            return r3
        L40:
            java.lang.String r0 = "Unexpected end-of-input when binding data into ArrayNode"
            X.138 r0 = X.AnonymousClass135.A00(r6, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0f(X.16n, X.19e, X.17r):X.17Z");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0028, code lost:
    
        if (r2 == null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x002c, code lost:
    
        r4.A00.put(r3, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x000d, code lost:
    
        r1 = r6.A0S();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C17X A0g(X.C16n r6, X.C19e r7, X.C137617r r8) {
        /*
            r5 = this;
            X.17X r4 = new X.17X
            r4.<init>(r8)
            X.16t r1 = r6.A0R()
            X.16t r0 = X.C16t.START_OBJECT
            if (r1 != r0) goto L11
        Ld:
            X.16t r1 = r6.A0S()
        L11:
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 != r0) goto L51
            java.lang.String r3 = r6.A0Z()
            X.16t r0 = r6.A0S()
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L4c;
                case 2: goto L24;
                case 3: goto L47;
                case 4: goto L24;
                case 5: goto L24;
                case 6: goto L24;
                case 7: goto L32;
                default: goto L24;
            }
        L24:
            X.17n r2 = r5.A0e(r6, r7, r8)
        L28:
            if (r2 != 0) goto L2c
        L2a:
            X.17o r2 = X.C17o.A00
        L2c:
            java.util.Map r0 = r4.A00
            r0.put(r3, r2)
            goto Ld
        L32:
            java.lang.String r1 = r6.A0a()
            if (r1 == 0) goto L2a
            int r0 = r1.length()
            if (r0 != 0) goto L41
            X.17U r2 = X.C17U.A01
            goto L28
        L41:
            X.17U r2 = new X.17U
            r2.<init>(r1)
            goto L28
        L47:
            X.17Z r2 = r5.A0f(r6, r7, r8)
            goto L28
        L4c:
            X.17X r2 = r5.A0g(r6, r7, r8)
            goto L28
        L51:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0g(X.16n, X.19e, X.17r):X.17X");
    }

    public final C17n A0e(C16n c16n, C19e c19e, C137617r c137617r) {
        switch (c16n.A0R().ordinal()) {
            case 1:
                return A0g(c16n, c19e, c137617r);
            case 2:
            case 4:
            default:
                throw c19e.A0C(this._valueClass);
            case 3:
                return A0f(c16n, c19e, c137617r);
            case 5:
                return A0g(c16n, c19e, c137617r);
            case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                Object A0X = c16n.A0X();
                if (A0X == null) {
                    return C17o.A00;
                }
                if (A0X.getClass() != byte[].class) {
                    return new C17V(A0X);
                }
                byte[] bArr = (byte[]) A0X;
                if (bArr == null) {
                    return null;
                }
                return bArr.length == 0 ? C17a.A01 : new C17a(bArr);
            case 7:
                String A0a = c16n.A0a();
                if (A0a == null) {
                    return null;
                }
                return A0a.length() == 0 ? C17U.A01 : new C17U(A0a);
            case 8:
                Integer A0V = c16n.A0V();
                if (A0V == AnonymousClass001.A0C || c19e.A0M(C18z.USE_BIG_INTEGER_FOR_INTS)) {
                    return new AnonymousClass174(c16n.A0e());
                }
                if (A0V != AnonymousClass001.A00) {
                    return new AnonymousClass168(c16n.A0M());
                }
                int A0H = c16n.A0H();
                return (A0H > 10 || A0H < -1) ? new AnonymousClass169(A0H) : AnonymousClass169.A01[A0H - (-1)];
            case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                if (c16n.A0V() != AnonymousClass001.A0L && !c19e.A0M(C18z.USE_BIG_DECIMAL_FOR_FLOATS)) {
                    return new C16A(c16n.A0D());
                }
                BigDecimal A0d = c16n.A0d();
                if (!c137617r._cfgBigDecimalExact) {
                    if (A0d.compareTo(BigDecimal.ZERO) == 0) {
                        return C16u.A01;
                    }
                    A0d = A0d.stripTrailingZeros();
                }
                return new C16u(A0d);
            case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                return C137117e.A02;
            case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                return C137117e.A01;
            case OVRServiceInterface.Stub.TRANSACTION_setSystemVoipPassthrough /* 12 */:
                return C17o.A00;
        }
    }
}
