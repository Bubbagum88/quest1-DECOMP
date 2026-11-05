package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2WC;
import kotlin.C2ZW;

/* loaded from: classes2.dex */
public class JdkDeserializers$AtomicReferenceDeserializer extends StdScalarDeserializer<AtomicReference<?>> implements C2V9 {
    public final C2WC _referencedType;
    public final JsonDeserializer<?> _valueDeserializer;

    public JdkDeserializers$AtomicReferenceDeserializer(C2WC c2wc, JsonDeserializer<?> jsonDeserializer) {
        super(AtomicReference.class);
        this._referencedType = c2wc;
        this._valueDeserializer = jsonDeserializer;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final AtomicReference<?> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return new AtomicReference<>(this._valueDeserializer.A0R(c0ow, c2v8));
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        if (this._valueDeserializer != null) {
            return this;
        }
        C2WC c2wc = this._referencedType;
        return new JdkDeserializers$AtomicReferenceDeserializer(c2wc, c2v8.A04(c2zw, c2wc));
    }
}
