package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass006;
import X.C02010zW;
import X.C0eG;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1DH;
import X.C1DL;
import X.C1DN;
import X.C1DP;
import X.C1DQ;
import X.C1DR;
import X.C1DS;
import X.C1DV;
import X.C1DW;
import X.C1DX;
import X.C1DY;
import X.C1DZ;
import X.C1Db;
import X.EnumC01810wR;
import java.math.BigDecimal;

/* loaded from: classes2.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer {
    public BaseNodeDeserializer() {
        super(C0eG.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0K() {
        return C1DS.A00;
    }

    public final C1DH A0g(C0eT c0eT, C0eK c0eK, C1DN c1dn) {
        C0eG A0h;
        C1DH c1dh = new C1DH(c1dn);
        while (true) {
            C0va A0a = c0eT.A0a();
            if (A0a == null) {
                throw C02010zW.A04(c0eK, "Unexpected end-of-input when binding data into ArrayNode");
            }
            switch (A0a.ordinal()) {
                case 1:
                    A0h = A0h(c0eT, c0eK, c1dn);
                    break;
                case 2:
                case 5:
                case 6:
                default:
                    A0h = A0f(c0eT, c0eK, c1dn);
                    break;
                case 3:
                    A0h = A0g(c0eT, c0eK, c1dn);
                    break;
                case 4:
                    return c1dh;
                case 7:
                    A0h = C1DQ.A00(c0eT.A0d());
                    break;
            }
            if (A0h == null) {
                A0h = C1DS.A00;
            }
            c1dh.A00.add(A0h);
        }
    }

    public final C1DR A0h(C0eT c0eT, C0eK c0eK, C1DN c1dn) {
        C0eG A0h;
        C1DR c1dr = new C1DR(c1dn);
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.START_OBJECT) {
            A0Z = c0eT.A0a();
        }
        while (A0Z == C0va.FIELD_NAME) {
            String A0c = c0eT.A0c();
            switch (c0eT.A0a().ordinal()) {
                case 1:
                    A0h = A0h(c0eT, c0eK, c1dn);
                    break;
                case 2:
                case 4:
                case 5:
                case 6:
                default:
                    A0h = A0f(c0eT, c0eK, c1dn);
                    break;
                case 3:
                    A0h = A0g(c0eT, c0eK, c1dn);
                    break;
                case 7:
                    A0h = C1DQ.A00(c0eT.A0d());
                    break;
            }
            if (A0h == null) {
                A0h = C1DS.A00;
            }
            c1dr.A00.put(A0c, A0h);
            A0Z = c0eT.A0a();
        }
        return c1dr;
    }

    public final C0eG A0f(C0eT c0eT, C0eK c0eK, C1DN c1dn) {
        switch (c0eT.A0Z().ordinal()) {
            case 1:
                return A0h(c0eT, c0eK, c1dn);
            case 2:
            case 4:
            default:
                throw c0eK.A0B(this._valueClass);
            case 3:
                return A0g(c0eT, c0eK, c1dn);
            case 5:
                return A0h(c0eT, c0eK, c1dn);
            case 6:
                final Object A0Q = c0eT.A0Q();
                if (A0Q == null) {
                    return C1DS.A00;
                }
                if (A0Q.getClass() != byte[].class) {
                    return new C1DL(A0Q) { // from class: X.1DO
                        public final Object A00;

                        @Override // X.C0eG
                        public final boolean equals(Object obj) {
                            if (obj == this) {
                                return true;
                            }
                            if (obj == null || obj.getClass() != getClass()) {
                                return false;
                            }
                            return this.A00.equals(((C1DO) obj).A00);
                        }

                        @Override // X.C0eG
                        public final Integer A04() {
                            return AnonymousClass006.A09;
                        }

                        @Override // X.C0eG
                        public final String A06() {
                            return this.A00.toString();
                        }

                        public final int hashCode() {
                            return this.A00.hashCode();
                        }

                        @Override // X.C1DL, X.C0eG
                        public final String toString() {
                            return String.valueOf(this.A00);
                        }

                        {
                            this.A00 = A0Q;
                        }
                    };
                }
                byte[] bArr = (byte[]) A0Q;
                if (bArr == null) {
                    return null;
                }
                return bArr.length == 0 ? C1Db.A01 : new C1Db(bArr);
            case 7:
                return C1DQ.A00(c0eT.A0d());
            case 8:
                Integer A0O = c0eT.A0O();
                if (A0O == AnonymousClass006.A04 || c0eK.A0O(EnumC01810wR.A0B)) {
                    return new C1DX(c0eT.A0T());
                }
                if (A0O != AnonymousClass006.A00) {
                    return new C1DW(c0eT.A0K());
                }
                int A0J = c0eT.A0J();
                return (A0J > 10 || A0J < -1) ? new C1DV(A0J) : C1DV.A01[A0J - (-1)];
            case 9:
                if (c0eT.A0O() != AnonymousClass006.A07 && !c0eK.A0O(EnumC01810wR.A0A)) {
                    return new C1DY(c0eT.A0H());
                }
                BigDecimal A0S = c0eT.A0S();
                if (!c1dn._cfgBigDecimalExact) {
                    if (A0S.compareTo(BigDecimal.ZERO) == 0) {
                        return C1DZ.A01;
                    }
                    A0S = A0S.stripTrailingZeros();
                }
                return new C1DZ(A0S);
            case 10:
                return C1DP.A02;
            case 11:
                return C1DP.A01;
            case 12:
                return C1DS.A00;
        }
    }
}
