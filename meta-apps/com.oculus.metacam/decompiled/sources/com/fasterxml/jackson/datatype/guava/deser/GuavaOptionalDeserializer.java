package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonProcessingException;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.google.common.base.Absent;
import com.google.common.base.Optional;
import com.google.common.base.Preconditions;
import com.google.common.base.Present;
import java.io.IOException;

/* loaded from: classes.dex */
public final class GuavaOptionalDeserializer extends StdDeserializer<Optional<?>> {
    public final JavaType _referenceType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Optional<?> deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        Object deserialize = deserializationContext.findRootValueDeserializer(this._referenceType).deserialize(jsonParser, deserializationContext);
        Preconditions.checkNotNull(deserialize);
        return new Present(deserialize);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public /* bridge */ /* synthetic */ Object getNullValue() {
        return Absent.INSTANCE;
    }
}
