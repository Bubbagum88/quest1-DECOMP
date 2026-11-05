package kotlin;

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
import com.squareup.okhttp.internal.framed.Hpack;
import java.io.ByteArrayInputStream;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.math.BigInteger;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.C2Y2;

/* renamed from: X.2bA, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC12202bA<T extends C2Y2> {
    public C12182az A00;

    public final T A00(C2ar<T> c2ar, byte[] bArr) throws C12112ag {
        C12152av c12152av;
        Object[] objArr;
        String str;
        int i;
        if (this instanceof C12282bP) {
            return new ASN1OctetString(c2ar, bArr);
        }
        if (this instanceof C2as) {
            if (!AnonymousClass000.A1Y(c2ar.A01, EnumC12292bQ.Constructed)) {
                return new ASN1BitString(c2ar, Arrays.copyOfRange(bArr, 1, bArr.length));
            }
            C12152av c12152av2 = new C12152av(this.A00, bArr);
            try {
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                while (c12152av2.available() > 0) {
                    C12182az c12182az = c12152av2.A00;
                    C2ar<?> c2arA01 = c12182az.A01(c12152av2);
                    Object[] objArr2 = {c2arA01};
                    if (!AnonymousClass000.A1R(c2arA01.A00, c2ar.A00)) {
                        throw AnonymousClass000.A0J(String.format("Expected an ASN.1 BIT STRING as Constructed object, got: %s", objArr2));
                    }
                    byte[] bArrA02 = c12182az.A02(c12152av2, c12182az.A00(c12152av2));
                    byteArrayOutputStream.write(bArrA02, 1, bArrA02.length - 1);
                    c12152av2.available();
                }
                return new ASN1BitString(c2ar, byteArrayOutputStream.toByteArray());
            } catch (IOException e) {
                throw new C12112ag("Unable to parse Constructed ASN.1 BIT STRING", e, new Object[0]);
            }
        }
        if (!(this instanceof C12102af)) {
            if (this instanceof C12262bH) {
                objArr = new Object[0];
                str = "ASN.1 NULL can not have a value";
                if (AnonymousClass000.A1N(bArr.length)) {
                    return new ASN1Null();
                }
            } else {
                if (this instanceof C12122ao) {
                    return new ASN1Integer(new BigInteger(bArr), bArr);
                }
                if (this instanceof C12242bF) {
                    return new ASN1Enumerated(new BigInteger(bArr), bArr);
                }
                if (this instanceof C12132aq) {
                    int length = bArr.length;
                    boolean zA1R = AnonymousClass000.A1R(length, 1);
                    objArr = new Object[1];
                    AnonymousClass000.A1G(objArr, length, 0);
                    str = "Value of ASN1Boolean should have length 1, but was %s";
                    if (zA1R) {
                        return new ASN1Boolean(bArr, bArr[0] != 0);
                    }
                } else {
                    if (this instanceof C12212bB) {
                        return new ASN1TaggedObject(this.A00, c2ar, bArr);
                    }
                    if (!(this instanceof C12172ax)) {
                        ArrayList arrayListA0j = AnonymousClass000.A0j();
                        try {
                            c12152av = new C12152av(this.A00, bArr);
                            try {
                                Iterator<C2Y2> it = c12152av.iterator();
                                while (it.hasNext()) {
                                    arrayListA0j.add(it.next());
                                }
                                c12152av.close();
                                return new ASN1Sequence(arrayListA0j, bArr);
                            } finally {
                                try {
                                    throw th;
                                } finally {
                                }
                            }
                        } catch (IOException e2) {
                            throw new C12112ag("Unable to parse the ASN.1 SEQUENCE contents.", e2, C08540qd.A1Z());
                        }
                    }
                    HashSet hashSetA03 = AnonymousClass001.A03();
                    try {
                        c12152av = new C12152av(this.A00, bArr);
                        try {
                            Iterator<C2Y2> it2 = c12152av.iterator();
                            while (it2.hasNext()) {
                                hashSetA03.add(it2.next());
                            }
                            c12152av.close();
                            return new ASN1Set(hashSetA03, bArr);
                        } finally {
                        }
                    } catch (IOException e3) {
                        throw new C12112ag("Could not parse ASN.1 SET contents.", e3, C08540qd.A1Z());
                    }
                }
            }
            throw AnonymousClass000.A0J(String.format(str, objArr));
        }
        Object[] objArr3 = new Object[0];
        if (!AnonymousClass000.A1P(bArr.length)) {
            throw AnonymousClass000.A0H(String.format("An ASN.1 OBJECT IDENTIFIER should have at least a one byte value", objArr3));
        }
        ByteArrayInputStream byteArrayInputStream = new ByteArrayInputStream(bArr);
        StringBuilder sbA0b = AnonymousClass000.A0b();
        int i2 = byteArrayInputStream.read();
        sbA0b.append(i2 / 40);
        sbA0b.append('.');
        int i3 = i2 % 40;
        while (true) {
            sbA0b.append(i3);
            while (byteArrayInputStream.available() > 0) {
                i3 = byteArrayInputStream.read();
                if (i3 < 127) {
                    break;
                }
                BigInteger bigIntegerValueOf = BigInteger.valueOf(i3 & Hpack.PREFIX_7_BITS);
                do {
                    i = byteArrayInputStream.read();
                    bigIntegerValueOf = bigIntegerValueOf.shiftLeft(7).add(BigInteger.valueOf(i & Hpack.PREFIX_7_BITS));
                } while (i > 127);
                sbA0b.append('.');
                sbA0b.append(bigIntegerValueOf);
            }
            return new ASN1ObjectIdentifier(bArr, sbA0b.toString());
            sbA0b.append('.');
        }
    }

    public AbstractC12202bA(C12182az c12182az) {
        this.A00 = c12182az;
    }
}
