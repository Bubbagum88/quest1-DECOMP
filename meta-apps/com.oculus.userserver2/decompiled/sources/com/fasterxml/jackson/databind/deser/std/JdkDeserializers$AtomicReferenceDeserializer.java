package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.C5x;
import kotlin.CM;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer<AtomicReference<?>> implements C5x {
    public final FC _referencedType;
    public final JsonDeserializer<?> _valueDeserializer;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference<?> A04(FJ fj, FE fe) throws IOException, CM {
        return new AtomicReference<>(this._valueDeserializer.A04(fj, fe));
    }
}
