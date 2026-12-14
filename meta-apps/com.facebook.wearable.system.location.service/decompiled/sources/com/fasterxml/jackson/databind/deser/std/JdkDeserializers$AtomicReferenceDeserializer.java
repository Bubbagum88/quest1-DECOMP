package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.AbstractC0116Af;
import kotlin.Jb;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;

/* loaded from: classes2.dex */
public class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer<AtomicReference<?>> implements T5 {
    public final SU _referencedType;
    public final JsonDeserializer<?> _valueDeserializer;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference<?> A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return new AtomicReference<>(this._valueDeserializer.A04(abstractC0116Af, rj));
    }
}
