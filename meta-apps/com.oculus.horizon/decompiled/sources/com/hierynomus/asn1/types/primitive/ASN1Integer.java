package com.hierynomus.asn1.types.primitive;

import java.math.BigInteger;
import kotlin.AbstractC12272bI;
import kotlin.C2ar;

/* loaded from: classes2.dex */
public final class ASN1Integer extends AbstractC12272bI<BigInteger> {
    public BigInteger A00;

    public ASN1Integer(BigInteger bigInteger, byte[] bArr) {
        super(C2ar.A08, bArr);
        this.A00 = bigInteger;
    }

    public final BigInteger A01() {
        return this.A00;
    }
}
