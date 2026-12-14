package com.fasterxml.jackson.databind.ser.std;

import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C0qS;

/* loaded from: classes2.dex */
public final class StdJdkSerializers$AtomicReferenceSerializer extends StdSerializer<AtomicReference<?>> {
    public StdJdkSerializers$AtomicReferenceSerializer() {
        super(AtomicReference.class, false);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        c0q2.A0F(c0qR, ((AtomicReference) obj).get());
    }
}
