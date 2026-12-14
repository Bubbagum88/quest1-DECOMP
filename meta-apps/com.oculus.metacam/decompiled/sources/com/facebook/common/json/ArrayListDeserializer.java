package com.facebook.common.json;

import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes.dex */
public class ArrayListDeserializer<T> extends JsonDeserializer<List<T>> {
    public final Class<T> mContainedClass;
    public JsonDeserializer<T> mValueDeserializer;
    public final JavaType mValueType;

    public ArrayListDeserializer(JavaType javaType) {
        this.mContainedClass = null;
        this.mValueType = javaType.containedType(0);
        this.mValueDeserializer = null;
    }

    public ArrayListDeserializer(JsonDeserializer<T> jsonDeserializer) {
        this.mContainedClass = null;
        this.mValueType = null;
        this.mValueDeserializer = jsonDeserializer;
    }

    public ArrayListDeserializer(Class<T> cls) {
        this.mContainedClass = cls;
        this.mValueType = null;
        this.mValueDeserializer = null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public List<T> deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
        JsonToken currentToken;
        if (jsonParser.hasCurrentToken() && (currentToken = jsonParser.getCurrentToken()) != JsonToken.VALUE_NULL) {
            if (currentToken == JsonToken.START_ARRAY) {
                JsonDeserializer<T> jsonDeserializer = this.mValueDeserializer;
                if (jsonDeserializer == null) {
                    throw new NullPointerException("findDeserializer");
                }
                ArrayList arrayList = new ArrayList();
                while (FbJsonChecker.nextTokenOrThrow(jsonParser) != JsonToken.END_ARRAY) {
                    T deserialize = jsonDeserializer.deserialize(jsonParser, deserializationContext);
                    if (deserialize != null) {
                        arrayList.add(deserialize);
                    }
                }
                return arrayList;
            }
            throw new JsonParseException("Failed to deserialize to a list - missing start_array token", jsonParser.getCurrentLocation());
        }
        jsonParser.skipChildren();
        return new ArrayList();
    }
}
