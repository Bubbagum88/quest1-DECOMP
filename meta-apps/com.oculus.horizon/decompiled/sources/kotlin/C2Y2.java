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
import java.util.Arrays;
import java.util.BitSet;
import java.util.HashSet;

/* renamed from: X.2Y2, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2Y2<T> {
    public C2ar A00;

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj != null && getClass() == obj.getClass()) {
            C2Y2 c2y2 = (C2Y2) obj;
            if (this.A00 == c2y2.A00) {
                return A00() != null ? A00().equals(c2y2.A00()) : c2y2.A00() == null;
            }
        }
        return false;
    }

    /* JADX WARN: Multi-variable type inference failed */
    private final T A00() {
        if (this instanceof ASN1OctetString) {
            byte[] bArr = ((AbstractC12142au) this).A00;
            return (T) Arrays.copyOf(bArr, bArr.length);
        }
        if (this instanceof ASN1BitString) {
            return (T) BitSet.valueOf(((AbstractC12142au) this).A00);
        }
        if (this instanceof ASN1ObjectIdentifier) {
            return (T) ((ASN1ObjectIdentifier) this).A00;
        }
        if (this instanceof ASN1Null) {
            return null;
        }
        if (this instanceof ASN1Integer) {
            return (T) ((ASN1Integer) this).A00;
        }
        if (this instanceof ASN1Enumerated) {
            return (T) ((ASN1Enumerated) this).A00;
        }
        if (this instanceof ASN1Boolean) {
            return (T) Boolean.valueOf(((ASN1Boolean) this).A00);
        }
        if (!(this instanceof ASN1TaggedObject)) {
            return this instanceof ASN1Set ? (T) new HashSet(((ASN1Set) this).A01) : (T) C08540qd.A0p(((ASN1Sequence) this).A01);
        }
        ASN1TaggedObject aSN1TaggedObject = (ASN1TaggedObject) this;
        try {
            return (T) new C12152av(aSN1TaggedObject.A00, aSN1TaggedObject.A01).A00();
        } catch (C12112ag e) {
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = ((C2Y2) aSN1TaggedObject).A00;
            throw new C12112ag("Unable to parse the explicit Tagged Object with %s, it might be implicit", e, objArrA08);
        }
    }

    public final int hashCode() {
        return this.A00.A00;
    }

    public C2Y2(C2ar c2ar) {
        this.A00 = c2ar;
    }

    public String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(AnonymousClass000.A0P(this));
        sbA0b.append("[");
        sbA0b.append(A00());
        return AnonymousClass000.A0U("]", sbA0b);
    }
}
