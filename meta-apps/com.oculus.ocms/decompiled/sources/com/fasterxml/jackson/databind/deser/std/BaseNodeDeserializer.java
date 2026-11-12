package com.fasterxml.jackson.databind.deser.std;

import com.oculus.library.database.contract.LibraryDBContract;
import com.oculus.userserver.managerservice.IOculusUserManager;
import java.io.IOException;
import java.math.BigDecimal;
import java.math.BigInteger;
import kotlin.AbstractC02430Th;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass003;
import kotlin.AnonymousClass084;
import kotlin.C03M;
import kotlin.C03Q;
import kotlin.C05C;
import kotlin.C05F;
import kotlin.C05H;
import kotlin.C05J;
import kotlin.C05K;
import kotlin.C05L;
import kotlin.C0T4;
import kotlin.C0Tv;
import kotlin.EnumC02460Tl;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer<AbstractC02430Th> {
    public BaseNodeDeserializer() {
        super((Class<?>) AbstractC02430Th.class);
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x001a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0018  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C05M A0h(kotlin.C0Tv r5, kotlin.AbstractC02470Tm r6, kotlin.C0T4 r7) throws java.io.IOException {
        /*
            r4 = this;
            X.05M r3 = new X.05M
            r3.<init>(r7)
        L5:
            X.0kS r0 = r5.A0V()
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
            X.0Th r2 = r4.A0g(r5, r6, r7)
        L16:
            if (r2 != 0) goto L1a
        L18:
            X.05J r2 = kotlin.C05J.A00
        L1a:
            java.util.List<X.0Th> r0 = r3.A00
            r0.add(r2)
            goto L5
        L20:
            java.lang.String r1 = r5.A0e()
            if (r1 == 0) goto L18
            int r0 = r1.length()
            if (r0 != 0) goto L2f
            X.05C r2 = kotlin.C05C.A01
            goto L16
        L2f:
            X.05C r2 = new X.05C
            r2.<init>(r1)
            goto L16
        L35:
            X.05M r2 = r4.A0h(r5, r6, r7)
            goto L16
        L3a:
            X.05F r2 = r4.A0i(r5, r6, r7)
            goto L16
        L3f:
            return r3
        L40:
            java.lang.String r0 = "Unexpected end-of-input when binding data into ArrayNode"
            X.0Ti r0 = kotlin.C04H.A00(r6, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0h(X.0Tv, X.0Tm, X.0T4):X.05M");
    }

    public final C05F A0i(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0T4 c0t4) throws IOException {
        AbstractC02430Th abstractC02430ThA0i;
        C05F c05f = new C05F(c0t4);
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.START_OBJECT) {
            enumC04600kSA0U = c0Tv.A0V();
        }
        while (enumC04600kSA0U == EnumC04600kS.FIELD_NAME) {
            String strA0d = c0Tv.A0d();
            switch (c0Tv.A0V().ordinal()) {
                case 1:
                    abstractC02430ThA0i = A0i(c0Tv, abstractC02470Tm, c0t4);
                    break;
                case 2:
                case 4:
                case 5:
                case 6:
                default:
                    abstractC02430ThA0i = A0g(c0Tv, abstractC02470Tm, c0t4);
                    break;
                case 3:
                    abstractC02430ThA0i = A0h(c0Tv, abstractC02470Tm, c0t4);
                    break;
                case 7:
                    String strA0e = c0Tv.A0e();
                    if (strA0e != null) {
                        if (strA0e.length() != 0) {
                            abstractC02430ThA0i = new C05C(strA0e);
                            break;
                        } else {
                            abstractC02430ThA0i = C05C.A01;
                            break;
                        }
                    }
                    abstractC02430ThA0i = C05J.A00;
                    c05f.A00.put(strA0d, abstractC02430ThA0i);
                    enumC04600kSA0U = c0Tv.A0V();
            }
            if (abstractC02430ThA0i == null) {
                abstractC02430ThA0i = C05J.A00;
            }
            c05f.A00.put(strA0d, abstractC02430ThA0i);
            enumC04600kSA0U = c0Tv.A0V();
        }
        return c05f;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0L() {
        return C05J.A00;
    }

    public final AbstractC02430Th A0g(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0T4 c0t4) throws IOException {
        switch (c0Tv.A0U().ordinal()) {
            case 1:
                return A0i(c0Tv, abstractC02470Tm, c0t4);
            case 2:
            case 4:
            default:
                throw abstractC02470Tm.A0A(this._valueClass);
            case 3:
                return A0h(c0Tv, abstractC02470Tm, c0t4);
            case 5:
                return A0i(c0Tv, abstractC02470Tm, c0t4);
            case 6:
                final Object objA0b = c0Tv.A0b();
                if (objA0b == null) {
                    return C05J.A00;
                }
                if (objA0b.getClass() != byte[].class) {
                    return new AnonymousClass084(objA0b) { // from class: X.05E
                        public final Object A00;

                        @Override // kotlin.AbstractC02430Th
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return this.A00.equals(((C05E) obj).A00);
                        }

                        @Override // kotlin.AbstractC02430Th
                        public final String A00() {
                            return this.A00.toString();
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        @Override // kotlin.AnonymousClass084, kotlin.AbstractC02430Th
                        public final String toString() {
                            return String.valueOf(this.A00);
                        }

                        {
                            this.A00 = objA0b;
                        }
                    };
                }
                byte[] bArr = (byte[]) objA0b;
                if (bArr == null) {
                    return null;
                }
                return bArr.length == 0 ? C05L.A01 : new C05L(bArr);
            case 7:
                String strA0e = c0Tv.A0e();
                if (strA0e == null) {
                    return null;
                }
                return strA0e.length() == 0 ? C05C.A01 : new C05C(strA0e);
            case 8:
                Integer numA0Y = c0Tv.A0Y();
                if (numA0Y == AnonymousClass003.A02 || abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_INTEGER_FOR_INTS)) {
                    final BigInteger bigIntegerA0h = c0Tv.A0h();
                    return new C05H(bigIntegerA0h) { // from class: X.03R
                        public final BigInteger A00;
                        public static final BigInteger A03 = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
                        public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
                        public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
                        public static final BigInteger A02 = BigInteger.valueOf(Long.MAX_VALUE);

                        @Override // kotlin.C05H, kotlin.AbstractC02430Th
                        public final String A00() {
                            return this.A00.toString();
                        }

                        @Override // kotlin.AbstractC02430Th
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return ((C03R) obj).A00.equals(this.A00);
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        {
                            this.A00 = bigIntegerA0h;
                        }
                    };
                }
                if (numA0Y == AnonymousClass003.A00) {
                    int iA0J = c0Tv.A0J();
                    return (iA0J > 10 || iA0J < -1) ? new C03M(iA0J) : C03M.A01[iA0J - (-1)];
                }
                final long jA0P = c0Tv.A0P();
                return new C05H(jA0P) { // from class: X.03J
                    public final long A00;

                    @Override // kotlin.AbstractC02430Th
                    public final boolean equals(Object obj) {
                        if (obj != this) {
                            return obj != null && obj.getClass() == getClass() && ((C03J) obj).A00 == this.A00;
                        }
                        return true;
                    }

                    @Override // kotlin.C05H, kotlin.AbstractC02430Th
                    public final String A00() {
                        long j = this.A00;
                        if (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) {
                            return Long.toString(j);
                        }
                        int i = (int) j;
                        String[] strArr = C04e.A00;
                        if (i < strArr.length) {
                            if (i >= 0) {
                                return strArr[i];
                            }
                            int i2 = (-i) - 1;
                            String[] strArr2 = C04e.A01;
                            if (i2 < strArr2.length) {
                                return strArr2[i2];
                            }
                        }
                        return Integer.toString(i);
                    }

                    public final int hashCode() {
                        long j = this.A00;
                        return ((int) j) ^ ((int) (j >> 32));
                    }

                    {
                        this.A00 = jA0P;
                    }
                };
            case 9:
                if (c0Tv.A0Y() != AnonymousClass003.A05 && !abstractC02470Tm.A0K(EnumC02460Tl.USE_BIG_DECIMAL_FOR_FLOATS)) {
                    final double dA0F = c0Tv.A0F();
                    return new C05H(dA0F) { // from class: X.03N
                        public final double A00;

                        @Override // kotlin.AbstractC02430Th
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return Double.compare(this.A00, ((C03N) obj).A00) == 0;
                        }

                        @Override // kotlin.C05H, kotlin.AbstractC02430Th
                        public final String A00() {
                            return Double.toString(this.A00);
                        }

                        public final int hashCode() {
                            long jDoubleToLongBits = Double.doubleToLongBits(this.A00);
                            return ((int) jDoubleToLongBits) ^ ((int) (jDoubleToLongBits >> 32));
                        }

                        {
                            this.A00 = dA0F;
                        }
                    };
                }
                BigDecimal bigDecimalA0g = c0Tv.A0g();
                if (!c0t4._cfgBigDecimalExact) {
                    if (bigDecimalA0g.compareTo(BigDecimal.ZERO) == 0) {
                        return C03Q.A01;
                    }
                    bigDecimalA0g = bigDecimalA0g.stripTrailingZeros();
                }
                return new C03Q(bigDecimalA0g);
            case 10:
                return C05K.A02;
            case 11:
                return C05K.A01;
            case IOculusUserManager.Stub.TRANSACTION_getSelf /* 12 */:
                return C05J.A00;
        }
    }
}
