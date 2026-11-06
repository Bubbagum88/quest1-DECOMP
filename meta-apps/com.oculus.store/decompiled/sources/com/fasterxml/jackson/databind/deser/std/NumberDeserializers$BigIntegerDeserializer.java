package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import java.math.BigInteger;

/* loaded from: classes.dex */
public final class NumberDeserializers$BigIntegerDeserializer extends StdScalarDeserializer<BigInteger> {
    public NumberDeserializers$BigIntegerDeserializer() {
        super(BigInteger.class);
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("isExpectedNumberIntToken");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
