package com.hierynomus.asn1.types.constructed;

import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass064;
import kotlin.C12112ag;
import kotlin.C12182az;
import kotlin.C2Y2;
import kotlin.C2ar;

/* loaded from: classes2.dex */
public final class ASN1TaggedObject extends C2Y2<C2Y2> implements AnonymousClass064 {
    public C12182az A00;
    public byte[] A01;

    @Override // java.lang.Iterable
    public final Iterator<C2Y2> iterator() {
        C2ar<ASN1Sequence> c2ar = C2ar.A0C;
        byte[] bArr = this.A01;
        if (bArr != null) {
            return ((ASN1Sequence) c2ar.A01(this.A00).A00(c2ar, bArr)).iterator();
        }
        throw new C12112ag("Unable to parse the implicit Tagged Object with %s, it is explicit", AnonymousClass000.A1a(c2ar));
    }

    public ASN1TaggedObject(C12182az c12182az, C2ar c2ar, byte[] bArr) {
        super(c2ar);
        this.A01 = bArr;
        this.A00 = c12182az;
    }

    @Override // kotlin.C2Y2
    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(AnonymousClass000.A0P(this));
        sbA0b.append("[");
        sbA0b.append(super.A00);
        sbA0b.append(",<unknown>");
        return AnonymousClass000.A0U("]", sbA0b);
    }
}
