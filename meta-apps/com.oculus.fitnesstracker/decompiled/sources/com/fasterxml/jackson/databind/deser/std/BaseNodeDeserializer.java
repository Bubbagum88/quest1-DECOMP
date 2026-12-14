package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass003;
import X.AnonymousClass032;
import X.AnonymousClass033;
import X.AnonymousClass034;
import X.AnonymousClass035;
import X.C001802y;
import X.C00t;
import X.C00v;
import X.C05L;
import X.C0JR;
import X.C0LB;
import X.C0LN;
import X.C0LO;
import X.C0MK;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.library.database.contract.LibraryDBContract;
import java.math.BigDecimal;
import java.math.BigInteger;

/* loaded from: classes.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer {
    public BaseNodeDeserializer() {
        super(C0LB.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0M() {
        return AnonymousClass033.A00;
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x001a A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AnonymousClass036 A0i(X.C0MK r5, X.C0LO r6, X.C0JR r7) {
        /*
            r4 = this;
            X.036 r3 = new X.036
            r3.<init>(r7)
        L5:
            X.0bw r0 = r5.A0Z()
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
            X.0LB r2 = r4.A0h(r5, r6, r7)
        L16:
            if (r2 != 0) goto L1a
        L18:
            X.033 r2 = X.AnonymousClass033.A00
        L1a:
            java.util.List r0 = r3.A00
            r0.add(r2)
            goto L5
        L20:
            X.031 r2 = r4.A0j(r5, r6, r7)
            goto L16
        L25:
            X.036 r2 = r4.A0i(r5, r6, r7)
            goto L16
        L2a:
            java.lang.String r1 = r5.A0c()
            if (r1 == 0) goto L18
            int r0 = r1.length()
            if (r0 != 0) goto L39
            X.02y r2 = X.C001802y.A01
            goto L16
        L39:
            X.02y r2 = new X.02y
            r2.<init>(r1)
            goto L16
        L3f:
            return r3
        L40:
            java.lang.String r0 = "Unexpected end-of-input when binding data into ArrayNode"
            X.0LC r0 = X.C0LC.A01(r6, r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0i(X.0MK, X.0LO, X.0JR):X.036");
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x0028, code lost:
    
        if (r2 == null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x002c, code lost:
    
        r4.A00.put(r3, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:13:0x000d, code lost:
    
        r1 = r6.A0Z();
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AnonymousClass031 A0j(X.C0MK r6, X.C0LO r7, X.C0JR r8) {
        /*
            r5 = this;
            X.031 r4 = new X.031
            r4.<init>(r8)
            X.0bw r1 = r6.A0Y()
            X.0bw r0 = X.EnumC05110bw.START_OBJECT
            if (r1 != r0) goto L11
        Ld:
            X.0bw r1 = r6.A0Z()
        L11:
            X.0bw r0 = X.EnumC05110bw.FIELD_NAME
            if (r1 != r0) goto L51
            java.lang.String r3 = r6.A0b()
            X.0bw r0 = r6.A0Z()
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L32;
                case 2: goto L24;
                case 3: goto L37;
                case 4: goto L24;
                case 5: goto L24;
                case 6: goto L24;
                case 7: goto L3c;
                default: goto L24;
            }
        L24:
            X.0LB r2 = r5.A0h(r6, r7, r8)
        L28:
            if (r2 != 0) goto L2c
        L2a:
            X.033 r2 = X.AnonymousClass033.A00
        L2c:
            java.util.Map r0 = r4.A00
            r0.put(r3, r2)
            goto Ld
        L32:
            X.031 r2 = r5.A0j(r6, r7, r8)
            goto L28
        L37:
            X.036 r2 = r5.A0i(r6, r7, r8)
            goto L28
        L3c:
            java.lang.String r1 = r6.A0c()
            if (r1 == 0) goto L2a
            int r0 = r1.length()
            if (r0 != 0) goto L4b
            X.02y r2 = X.C001802y.A01
            goto L28
        L4b:
            X.02y r2 = new X.02y
            r2.<init>(r1)
            goto L28
        L51:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.std.BaseNodeDeserializer.A0j(X.0MK, X.0LO, X.0JR):X.031");
    }

    public final C0LB A0h(C0MK c0mk, C0LO c0lo, C0JR c0jr) {
        switch (c0mk.A0Y().ordinal()) {
            case 1:
                return A0j(c0mk, c0lo, c0jr);
            case 2:
            case 4:
            default:
                throw c0lo.A0C(this._valueClass);
            case 3:
                return A0i(c0mk, c0lo, c0jr);
            case 5:
                return A0j(c0mk, c0lo, c0jr);
            case 6:
                final Object A0P = c0mk.A0P();
                if (A0P == null) {
                    return AnonymousClass033.A00;
                }
                if (A0P.getClass() != byte[].class) {
                    return new C05L(A0P) { // from class: X.02z
                        public final Object A00;

                        @Override // X.C0LB
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return this.A00.equals(((C02z) obj).A00);
                        }

                        @Override // X.C0LB
                        public final String A00() {
                            return this.A00.toString();
                        }

                        @Override // X.AbstractC005708f, X.C0bI
                        public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
                            c0mm.A0U(this.A00);
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        @Override // X.C05L, X.C0LB
                        public final String toString() {
                            return String.valueOf(this.A00);
                        }

                        {
                            this.A00 = A0P;
                        }
                    };
                }
                byte[] bArr = (byte[]) A0P;
                if (bArr == null) {
                    return null;
                }
                return bArr.length == 0 ? AnonymousClass035.A01 : new AnonymousClass035(bArr);
            case 7:
                String A0c = c0mk.A0c();
                if (A0c == null) {
                    return null;
                }
                return A0c.length() == 0 ? C001802y.A01 : new C001802y(A0c);
            case 8:
                Integer A0N = c0mk.A0N();
                if (A0N == AnonymousClass003.A0C || c0lo.A0L(C0LN.USE_BIG_INTEGER_FOR_INTS)) {
                    final BigInteger A0S = c0mk.A0S();
                    return new AnonymousClass032(A0S) { // from class: X.00w
                        public final BigInteger A00;
                        public static final BigInteger A03 = BigInteger.valueOf(LibraryDBContract.VERSION_NOT_INSTALLED);
                        public static final BigInteger A01 = BigInteger.valueOf(2147483647L);
                        public static final BigInteger A04 = BigInteger.valueOf(Long.MIN_VALUE);
                        public static final BigInteger A02 = BigInteger.valueOf(RecyclerView.FOREVER_NS);

                        @Override // X.AnonymousClass032, X.C0LB
                        public final String A00() {
                            return this.A00.toString();
                        }

                        @Override // X.AbstractC005708f, X.C0bI
                        public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
                            c0mm.A0b(this.A00);
                        }

                        @Override // X.C0LB
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return ((C00w) obj).A00.equals(this.A00);
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        {
                            this.A00 = A0S;
                        }
                    };
                }
                if (A0N == AnonymousClass003.A00) {
                    int A0I = c0mk.A0I();
                    return (A0I > 10 || A0I < -1) ? new C00t(A0I) : C00t.A01[A0I - (-1)];
                }
                final long A0J = c0mk.A0J();
                return new AnonymousClass032(A0J) { // from class: X.00s
                    public final long A00;

                    @Override // X.C0LB
                    public final boolean equals(Object obj) {
                        if (obj != this) {
                            return obj != null && obj.getClass() == getClass() && ((C00s) obj).A00 == this.A00;
                        }
                        return true;
                    }

                    @Override // X.AnonymousClass032, X.C0LB
                    public final String A00() {
                        long j = this.A00;
                        if (j > 2147483647L || j < LibraryDBContract.VERSION_NOT_INSTALLED) {
                            return Long.toString(j);
                        }
                        int i = (int) j;
                        String[] strArr = C04970bi.A02;
                        if (i < strArr.length) {
                            if (i >= 0) {
                                return strArr[i];
                            }
                            int i2 = (-i) - 1;
                            String[] strArr2 = C04970bi.A03;
                            if (i2 < strArr2.length) {
                                return strArr2[i2];
                            }
                        }
                        return Integer.toString(i);
                    }

                    @Override // X.AbstractC005708f, X.C0bI
                    public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
                        c0mm.A0P(this.A00);
                    }

                    public final int hashCode() {
                        long j = this.A00;
                        return ((int) j) ^ ((int) (j >> 32));
                    }

                    {
                        this.A00 = A0J;
                    }
                };
            case 9:
                if (c0mk.A0N() != AnonymousClass003.A0O && !c0lo.A0L(C0LN.USE_BIG_DECIMAL_FOR_FLOATS)) {
                    final double A0G = c0mk.A0G();
                    return new AnonymousClass032(A0G) { // from class: X.00u
                        public final double A00;

                        @Override // X.C0LB
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return Double.compare(this.A00, ((C000400u) obj).A00) == 0;
                        }

                        @Override // X.AnonymousClass032, X.C0LB
                        public final String A00() {
                            return Double.toString(this.A00);
                        }

                        @Override // X.AbstractC005708f, X.C0bI
                        public final void A7K(C0MM c0mm, AbstractC02170Ka abstractC02170Ka) {
                            c0mm.A0M(this.A00);
                        }

                        public final int hashCode() {
                            long doubleToLongBits = Double.doubleToLongBits(this.A00);
                            return ((int) doubleToLongBits) ^ ((int) (doubleToLongBits >> 32));
                        }

                        {
                            this.A00 = A0G;
                        }
                    };
                }
                BigDecimal A0R = c0mk.A0R();
                if (!c0jr._cfgBigDecimalExact) {
                    if (A0R.compareTo(BigDecimal.ZERO) == 0) {
                        return C00v.A01;
                    }
                    A0R = A0R.stripTrailingZeros();
                }
                return new C00v(A0R);
            case 10:
                return AnonymousClass034.A02;
            case 11:
                return AnonymousClass034.A01;
            case 12:
                return AnonymousClass033.A00;
        }
    }
}
