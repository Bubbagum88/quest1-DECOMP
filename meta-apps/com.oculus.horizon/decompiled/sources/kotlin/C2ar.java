package kotlin;

import com.hierynomus.asn1.encodingrules.ASN1Decoder;
import com.hierynomus.asn1.types.constructed.ASN1Sequence;
import com.hierynomus.asn1.types.constructed.ASN1Set;
import com.hierynomus.asn1.types.constructed.ASN1TaggedObject;
import com.hierynomus.asn1.types.primitive.ASN1Boolean;
import com.hierynomus.asn1.types.primitive.ASN1Enumerated;
import com.hierynomus.asn1.types.primitive.ASN1Integer;
import com.hierynomus.asn1.types.primitive.ASN1Null;
import com.hierynomus.asn1.types.primitive.ASN1ObjectIdentifier;
import com.hierynomus.asn1.types.string.ASN1BitString;
import com.hierynomus.asn1.types.string.ASN1OctetString;
import java.util.EnumSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Objects;
import kotlin.C2Y2;

/* renamed from: X.2ar, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2ar<T extends C2Y2> {
    public static Map<Integer, C2ar<?>> A04 = AnonymousClass000.A0l();
    public static final C2ar<ASN1BitString> A05;
    public static final C2ar<ASN1Boolean> A06;
    public static final C2ar<ASN1Enumerated> A07;
    public static final C2ar<ASN1Integer> A08;
    public static final C2ar<ASN1Null> A09;
    public static final C2ar<ASN1ObjectIdentifier> A0A;
    public static final C2ar<?> A0B;
    public static final C2ar<ASN1Sequence> A0C;
    public static final C2ar<ASN1Set> A0D;
    public final int A00;
    public final EnumC12292bQ A01;
    public final EnumC12222bD A02;
    public final EnumSet<EnumC12292bQ> A03;

    public final C2ar<T> A02(EnumC12292bQ enumC12292bQ) {
        if (this.A01 == enumC12292bQ) {
            return this;
        }
        EnumSet<EnumC12292bQ> enumSet = this.A03;
        if (enumSet.contains(enumC12292bQ)) {
            return new C2b3(enumC12292bQ, this, this.A02, enumSet, this.A00);
        }
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, this, enumC12292bQ);
        throw AnonymousClass000.A0H(String.format("The ASN.1 tag %s does not support encoding as %s", objArrA1Z));
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            C2ar c2ar = (C2ar) obj;
            if (this.A00 != c2ar.A00 || this.A02 != c2ar.A02 || this.A01 != c2ar.A01) {
                return false;
            }
        }
        return true;
    }

    public final AbstractC12202bA<T> A01(final ASN1Decoder aSN1Decoder) {
        return this instanceof C2b5 ? new AbstractC12202bA<ASN1Sequence>(aSN1Decoder) { // from class: X.2aw
        } : this instanceof C2b6 ? new AbstractC12202bA<ASN1Set>(aSN1Decoder) { // from class: X.2ax
        } : this instanceof C12232bE ? new AbstractC12202bA<ASN1Enumerated>(aSN1Decoder) { // from class: X.2bF
        } : this instanceof C2b7 ? new AbstractC12202bA<ASN1ObjectIdentifier>(aSN1Decoder) { // from class: X.2af
        } : this instanceof C12252bG ? new AbstractC12202bA<ASN1Null>(aSN1Decoder) { // from class: X.2bH
        } : this instanceof C2b4 ? new AbstractC12202bA<ASN1OctetString>(aSN1Decoder) { // from class: X.2bP
        } : this instanceof C2b2 ? new AbstractC12202bA<ASN1BitString>(aSN1Decoder) { // from class: X.2as
        } : this instanceof C2b8 ? new AbstractC12202bA<ASN1Integer>(aSN1Decoder) { // from class: X.2ao
        } : this instanceof C12192b9 ? new AbstractC12202bA<ASN1Boolean>(aSN1Decoder) { // from class: X.2aq
        } : this instanceof C2b1 ? new AbstractC12202bA<ASN1TaggedObject>(aSN1Decoder) { // from class: X.2bB
        } : ((C2b3) this).A00.A01(aSN1Decoder);
    }

    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("ASN1Tag[");
        sbA0f.append(this.A02);
        sbA0f.append(",");
        sbA0f.append(this.A01);
        sbA0f.append(",");
        sbA0f.append(this.A00);
        return C08520qb.A0m(sbA0f);
    }

    static {
        final EnumC12222bD enumC12222bD = EnumC12222bD.Universal;
        final EnumC12292bQ enumC12292bQ = EnumC12292bQ.Primitive;
        A06 = new C2ar<ASN1Boolean>(enumC12292bQ, enumC12222bD) { // from class: X.2b9
        };
        A08 = new C2ar<ASN1Integer>(enumC12292bQ, enumC12222bD) { // from class: X.2b8
        };
        final EnumC12292bQ enumC12292bQ2 = EnumC12292bQ.Constructed;
        final EnumSet enumSetOf = EnumSet.of(enumC12292bQ, enumC12292bQ2);
        A05 = new C2ar<ASN1BitString>(enumC12292bQ, enumC12222bD, enumSetOf) { // from class: X.2b2
        };
        final EnumSet enumSetOf2 = EnumSet.of(enumC12292bQ, enumC12292bQ2);
        A0B = new C2ar(enumC12222bD, enumSetOf2) { // from class: X.2b4
            {
                EnumC12292bQ enumC12292bQ3 = enumSetOf2.contains(EnumC12292bQ.Primitive) ? EnumC12292bQ.Primitive : EnumC12292bQ.Constructed;
            }
        };
        A09 = new C2ar<ASN1Null>(enumC12292bQ, enumC12222bD) { // from class: X.2bG
        };
        A0A = new C2ar<ASN1ObjectIdentifier>(enumC12292bQ, enumC12222bD) { // from class: X.2b7
        };
        A07 = new C2ar<ASN1Enumerated>(enumC12292bQ, enumC12222bD) { // from class: X.2bE
        };
        A0D = new C2ar<ASN1Set>(enumC12292bQ2, enumC12222bD) { // from class: X.2b6
        };
        A0C = new C2ar<ASN1Sequence>(enumC12292bQ2, enumC12222bD) { // from class: X.2b5
        };
        Map<Integer, C2ar<?>> map = A04;
        C2ar<ASN1Boolean> c2ar = A06;
        C08530qc.A1L(c2ar, map, c2ar.A00);
        Map<Integer, C2ar<?>> map2 = A04;
        C2ar<ASN1Integer> c2ar2 = A08;
        C08530qc.A1L(c2ar2, map2, c2ar2.A00);
        Map<Integer, C2ar<?>> map3 = A04;
        C2ar<ASN1BitString> c2ar3 = A05;
        C08530qc.A1L(c2ar3, map3, c2ar3.A00);
        Map<Integer, C2ar<?>> map4 = A04;
        C2ar<?> c2ar4 = A0B;
        C08530qc.A1L(c2ar4, map4, c2ar4.A00);
        Map<Integer, C2ar<?>> map5 = A04;
        C2ar<ASN1Null> c2ar5 = A09;
        C08530qc.A1L(c2ar5, map5, c2ar5.A00);
        Map<Integer, C2ar<?>> map6 = A04;
        C2ar<ASN1ObjectIdentifier> c2ar6 = A0A;
        C08530qc.A1L(c2ar6, map6, c2ar6.A00);
        Map<Integer, C2ar<?>> map7 = A04;
        C2ar<ASN1Enumerated> c2ar7 = A07;
        C08530qc.A1L(c2ar7, map7, c2ar7.A00);
        Map<Integer, C2ar<?>> map8 = A04;
        C2ar<ASN1Set> c2ar8 = A0D;
        C08530qc.A1L(c2ar8, map8, c2ar8.A00);
        Map<Integer, C2ar<?>> map9 = A04;
        C2ar<ASN1Sequence> c2ar9 = A0C;
        C08530qc.A1L(c2ar9, map9, c2ar9.A00);
    }

    public C2ar(EnumC12292bQ enumC12292bQ, EnumC12222bD enumC12222bD, int i) {
        this(enumC12292bQ, enumC12222bD, EnumSet.of(enumC12292bQ), i);
    }

    public static C2ar A00(final EnumC12222bD enumC12222bD, final int i) {
        switch (enumC12222bD) {
            case Universal:
                Iterator itA0s = C08520qb.A0s(A04);
                while (itA0s.hasNext()) {
                    C2ar c2ar = (C2ar) itA0s.next();
                    if (c2ar.A00 == i && enumC12222bD == c2ar.A02) {
                        return c2ar;
                    }
                }
                break;
            case Application:
            case ContextSpecific:
            case Private:
                final EnumSet enumSetOf = EnumSet.of(EnumC12292bQ.Primitive, EnumC12292bQ.Constructed);
                return new C2ar(enumC12222bD, enumSetOf, i) { // from class: X.2b1
                    {
                        EnumC12292bQ enumC12292bQ = enumSetOf.contains(EnumC12292bQ.Primitive) ? EnumC12292bQ.Primitive : EnumC12292bQ.Constructed;
                    }
                };
        }
        Object[] objArrA1a = C08530qc.A1a(enumC12222bD, 3);
        AnonymousClass000.A1G(objArrA1a, i, 1);
        objArrA1a[2] = A04;
        throw new C12112ag(String.format("Unknown ASN.1 tag '%s:%s' found (%s)", objArrA1a));
    }

    public final int hashCode() {
        Object[] objArrA1a = C08540qd.A1a();
        objArrA1a[0] = this.A02;
        AnonymousClass000.A1F(objArrA1a, this.A00);
        objArrA1a[2] = this.A01;
        return Objects.hash(objArrA1a);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2bD;ILX/2bQ;Ljava/util/EnumSet<LX/2bQ;>;)V */
    public C2ar(EnumC12292bQ enumC12292bQ, EnumC12222bD enumC12222bD, EnumSet enumSet, int i) {
        this.A02 = enumC12222bD;
        this.A00 = i;
        this.A03 = enumSet;
        this.A01 = enumC12292bQ;
    }
}
