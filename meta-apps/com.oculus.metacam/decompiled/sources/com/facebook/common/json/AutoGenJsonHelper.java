package com.facebook.common.json;

import com.fasterxml.jackson.core.JsonParseException;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.core.type.TypeReference;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.RegularImmutableList;
import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class AutoGenJsonHelper {
    public static String FLATBUFFER_PREFIX = "fltb:";
    public static String TREE_PREFIX = "tree:";

    @Nullable
    public static <T> T readBeanObject(JavaType javaType, JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException {
        if (jsonParser.getCurrentToken() == JsonToken.VALUE_NULL) {
            jsonParser.skipChildren();
            return null;
        }
        throw new NullPointerException("findDeserializer");
    }

    public static ImmutableList<?> readImmutableListValue(JsonParser jsonParser, DeserializationContext deserializationContext, @Nullable Class<?> cls, @Nullable TypeReference<?> typeReference) throws IOException {
        if (jsonParser.getCurrentToken() == JsonToken.VALUE_NULL) {
            return RegularImmutableList.EMPTY;
        }
        if (cls != null) {
            return (ImmutableList) new ImmutableListDeserializer(cls).deserialize(jsonParser, deserializationContext);
        }
        if (typeReference != null) {
            throw new NullPointerException("getType");
        }
        throw new IllegalArgumentException("Need to set simple or generic inner list type!");
    }

    @Nullable
    public static String readStringValue(JsonParser jsonParser) throws IOException {
        if (jsonParser.getCurrentToken() == JsonToken.VALUE_NULL) {
            jsonParser.skipChildren();
            return null;
        }
        String text = jsonParser.getText();
        if (text != null) {
            return text;
        }
        throw new JsonParseException("Failed to read text from Json stream", jsonParser.getCurrentLocation());
    }
}
