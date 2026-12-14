package com.facebook.common.json;

import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.exc.InvalidFormatException;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.RegularImmutableList;
import java.io.IOException;

/* loaded from: classes.dex */
public class ImmutableListDeserializer<T> extends JsonDeserializer<ImmutableList<T>> {
    public final Class<T> mContainedClass;
    public JsonDeserializer<T> mValueDeserializer;
    public final JavaType mValueType;

    public ImmutableListDeserializer(JavaType javaType) {
        this.mContainedClass = null;
        this.mValueType = javaType.containedType(0);
        this.mValueDeserializer = null;
    }

    public ImmutableListDeserializer(JsonDeserializer<T> jsonDeserializer) {
        this.mContainedClass = null;
        this.mValueType = null;
        this.mValueDeserializer = jsonDeserializer;
    }

    public ImmutableListDeserializer(Class<T> cls) {
        this.mContainedClass = cls;
        this.mValueType = null;
        this.mValueDeserializer = null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public ImmutableList<T> deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
        JsonToken currentToken;
        if (jsonParser.hasCurrentToken() && (currentToken = jsonParser.getCurrentToken()) != JsonToken.VALUE_NULL) {
            if (currentToken == JsonToken.START_ARRAY) {
                JsonDeserializer<T> jsonDeserializer = this.mValueDeserializer;
                if (jsonDeserializer == null) {
                    throw new NullPointerException("findDeserializer");
                }
                ImmutableList.Builder builder = new ImmutableList.Builder();
                while (FbJsonChecker.nextTokenOrThrow(jsonParser) != JsonToken.END_ARRAY) {
                    try {
                        T deserialize = jsonDeserializer.deserialize(jsonParser, deserializationContext);
                        if (deserialize != null) {
                            builder.add((ImmutableList.Builder) deserialize);
                        }
                    } catch (InvalidFormatException unused) {
                    }
                }
                return builder.build();
            }
            throw new JsonParseException("Failed to deserialize to a list - missing start_array token", jsonParser.getCurrentLocation());
        }
        jsonParser.skipChildren();
        return (ImmutableList<T>) RegularImmutableList.EMPTY;
    }
}
