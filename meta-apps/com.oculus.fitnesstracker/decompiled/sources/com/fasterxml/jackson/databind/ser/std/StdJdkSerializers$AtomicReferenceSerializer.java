package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C0MM;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public final class StdJdkSerializers$AtomicReferenceSerializer extends StdSerializer {
    public StdJdkSerializers$AtomicReferenceSerializer() {
        super(AtomicReference.class, false);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Object obj2 = ((AtomicReference) obj).get();
        if (obj2 == null) {
            abstractC02170Ka._nullValueSerializer.A0D(c0mm, abstractC02170Ka, null);
        } else {
            abstractC02170Ka.A09(null, obj2.getClass()).A0D(c0mm, abstractC02170Ka, obj2);
        }
    }
}
