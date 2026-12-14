package com.fasterxml.jackson.datatype.guava.ser;

import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import com.google.common.base.Optional;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;

/* loaded from: classes2.dex */
public final class GuavaOptionalSerializer extends StdSerializer<Optional<?>> {
    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        Optional optional = (Optional) obj;
        if (optional.isPresent()) {
            c0q2.A0F(c0qR, optional.get());
        } else {
            c0q2.A0E(c0qR);
        }
    }

    public GuavaOptionalSerializer(C0qE c0qE) {
        super(c0qE);
    }
}
