package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonProcessingException;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.databind.BeanProperty;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.KeyDeserializer;
import com.fasterxml.jackson.databind.deser.ContextualDeserializer;
import com.fasterxml.jackson.databind.jsontype.TypeDeserializer;
import com.fasterxml.jackson.databind.type.MapLikeType;
import com.google.common.collect.ImmutableList;
import com.google.common.collect.LinkedListMultimap;
import com.google.common.collect.Multimap;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.List;

/* loaded from: classes.dex */
public class MultimapDeserializer extends JsonDeserializer<Multimap<?, ?>> implements ContextualDeserializer {
    public static final List<String> METHOD_NAMES = ImmutableList.of("copyOf", "create");
    public final Method creatorMethod;
    public final JsonDeserializer<?> elementDeserializer;
    public final TypeDeserializer elementTypeDeserializer;
    public final KeyDeserializer keyDeserializer;
    public final MapLikeType type;

    public MultimapDeserializer(MapLikeType mapLikeType, KeyDeserializer keyDeserializer, TypeDeserializer typeDeserializer, JsonDeserializer<?> jsonDeserializer, Method method) {
        this.type = mapLikeType;
        this.keyDeserializer = keyDeserializer;
        this.elementTypeDeserializer = typeDeserializer;
        this.elementDeserializer = jsonDeserializer;
        this.creatorMethod = method;
    }

    private Throwable _peel(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    @Override // com.fasterxml.jackson.databind.deser.ContextualDeserializer
    public JsonDeserializer<?> createContextual(DeserializationContext deserializationContext, BeanProperty beanProperty) throws JsonMappingException {
        KeyDeserializer keyDeserializer = this.keyDeserializer;
        if (keyDeserializer == null) {
            keyDeserializer = deserializationContext.findKeyDeserializer(this.type.getKeyType(), beanProperty);
        }
        JsonDeserializer<?> jsonDeserializer = this.elementDeserializer;
        if (jsonDeserializer == null) {
            jsonDeserializer = deserializationContext.findContextualValueDeserializer(this.type.getContentType(), beanProperty);
        }
        TypeDeserializer typeDeserializer = this.elementTypeDeserializer;
        if (typeDeserializer != null && beanProperty != null) {
            typeDeserializer = typeDeserializer.forProperty(beanProperty);
        }
        return new MultimapDeserializer(this.type, keyDeserializer, typeDeserializer, jsonDeserializer, this.creatorMethod);
    }

    /* JADX WARN: Can't rename method to resolve collision */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Multimap<?, ?> deserialize(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        Object currentName;
        LinkedListMultimap linkedListMultimap = new LinkedListMultimap();
        while (jsonParser.nextToken() != JsonToken.END_OBJECT) {
            KeyDeserializer keyDeserializer = this.keyDeserializer;
            if (keyDeserializer != null) {
                currentName = keyDeserializer.deserializeKey(jsonParser.getCurrentName(), deserializationContext);
            } else {
                currentName = jsonParser.getCurrentName();
            }
            jsonParser.nextToken();
            expect(jsonParser, JsonToken.START_ARRAY);
            while (jsonParser.nextToken() != JsonToken.END_ARRAY) {
                TypeDeserializer typeDeserializer = this.elementTypeDeserializer;
                if (typeDeserializer != null) {
                    linkedListMultimap.put(currentName, this.elementDeserializer.deserializeWithType(jsonParser, deserializationContext, typeDeserializer));
                } else {
                    linkedListMultimap.put(currentName, this.elementDeserializer.deserialize(jsonParser, deserializationContext));
                }
            }
        }
        Method method = this.creatorMethod;
        if (method == null) {
            return linkedListMultimap;
        }
        try {
            return (Multimap) method.invoke(null, linkedListMultimap);
        } catch (IllegalAccessException e) {
            throw new JsonMappingException("Could not map to " + this.type, _peel(e));
        } catch (IllegalArgumentException e2) {
            throw new JsonMappingException("Could not map to " + this.type, _peel(e2));
        } catch (InvocationTargetException e3) {
            throw new JsonMappingException("Could not map to " + this.type, _peel(e3));
        }
    }

    private void expect(JsonParser jsonParser, JsonToken jsonToken) throws IOException {
        if (jsonParser.getCurrentToken() == jsonToken) {
            return;
        }
        throw new JsonMappingException("Expecting " + jsonToken + ", found " + jsonParser.getCurrentToken(), jsonParser.getCurrentLocation());
    }
}
