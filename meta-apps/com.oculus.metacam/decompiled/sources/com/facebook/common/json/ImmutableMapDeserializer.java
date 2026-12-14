package com.facebook.common.json;

import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.core.ObjectCodec;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.google.common.base.Preconditions;
import com.google.common.collect.ImmutableMap;
import com.google.common.collect.RegularImmutableMap;
import java.io.IOException;

/* loaded from: classes.dex */
public class ImmutableMapDeserializer<K, V> extends JsonDeserializer<ImmutableMap<K, V>> {
    public JsonDeserializer<K> mKeyDeserializer;
    public boolean mKeyDeserializerResolved = false;
    public final Class mKeyType;
    public JsonDeserializer<V> mValueDeserializer;
    public final JavaType mValueType;

    public ImmutableMapDeserializer(JavaType javaType) {
        Class<?> cls = javaType.containedType(0)._class;
        this.mKeyType = cls;
        Preconditions.checkArgument(cls == String.class || Enum.class.isAssignableFrom(cls), "Map keys must be a String or an enum.");
        this.mValueType = javaType.containedType(1);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public ImmutableMap<K, V> deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
        JsonToken currentToken;
        ObjectCodec objectCodec = null;
        if (jsonParser.hasCurrentToken() && (currentToken = jsonParser.getCurrentToken()) != JsonToken.VALUE_NULL) {
            if (currentToken == JsonToken.START_OBJECT) {
                if (!this.mKeyDeserializerResolved) {
                    if (this.mKeyType != String.class) {
                        throw new NullPointerException("findDeserializer");
                    }
                    this.mKeyDeserializerResolved = true;
                }
                JsonDeserializer<V> jsonDeserializer = this.mValueDeserializer;
                if (jsonDeserializer == null) {
                    throw new NullPointerException("findDeserializer");
                }
                ImmutableMap.Builder builder = new ImmutableMap.Builder();
                while (FbJsonChecker.nextTokenOrThrow(jsonParser) != JsonToken.END_OBJECT) {
                    if (jsonParser.getCurrentToken() == JsonToken.FIELD_NAME) {
                        String currentName = jsonParser.getCurrentName();
                        jsonParser.nextToken();
                        V deserialize = jsonDeserializer.deserialize(jsonParser, deserializationContext);
                        if (deserialize != null) {
                            JsonDeserializer<K> jsonDeserializer2 = this.mKeyDeserializer;
                            if (jsonDeserializer2 != null) {
                                JsonParser createParser = objectCodec.getFactory().createParser("\"" + currentName + "\"");
                                createParser.nextToken();
                                try {
                                    builder.put(jsonDeserializer2.deserialize(createParser, deserializationContext), deserialize);
                                } catch (JsonMappingException unused) {
                                }
                            } else {
                                builder.put(currentName, deserialize);
                            }
                        }
                    }
                }
                return builder.build();
            }
            throw new JsonParseException("Failed to deserialize to a map - missing start_object token", jsonParser.getCurrentLocation());
        }
        jsonParser.skipChildren();
        return (ImmutableMap<K, V>) RegularImmutableMap.EMPTY;
    }
}
