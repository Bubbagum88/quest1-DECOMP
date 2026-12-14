package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Optional;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.CM;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer<Optional<?>> {
    public final FC _referenceType;

    /* JADX WARN: Incorrect return type in method signature: (LX/FJ;LX/FE;)Lcom/google/common/base/Optional<*>; */
    private final void A00() throws IOException, CM {
        throw AnonymousClass00.A0B("findRootValueDeserializer");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        throw AnonymousClass00.A0B("findRootValueDeserializer");
    }
}
