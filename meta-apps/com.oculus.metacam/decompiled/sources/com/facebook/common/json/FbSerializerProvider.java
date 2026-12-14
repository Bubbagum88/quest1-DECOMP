package com.facebook.common.json;

import com.facebook.graphql.modelutil.GraphQLModel;
import com.facebook.graphql.modelutil.TypeModel;
import com.fasterxml.jackson.databind.JsonSerializable;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.DefaultSerializerProvider;
import java.util.Collection;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;

/* loaded from: classes.dex */
public class FbSerializerProvider extends DefaultSerializerProvider {
    public JsonSerializer mCollectionSerializer;
    public boolean mHumanReadableFormatEnabled;
    public final JsonLogger mJsonLogger;
    public static final Class TAG = FbSerializerProvider.class;
    public static final ConcurrentMap<Class, JsonSerializer> SERIALIZER_CACHE = new ConcurrentHashMap();
    public static boolean isInitDone = false;
    public static JsonSerializer mJsonSerializableSerializer = new JsonSerializer<JsonSerializable>() { // from class: com.facebook.common.json.FbSerializerProvider.2
    };
    public static JsonSerializer mTypeModelSerializer = new JsonSerializer<TypeModel>() { // from class: com.facebook.common.json.FbSerializerProvider.3
    };
    public static JsonSerializer mFragmentModelTreeSerializer = new JsonSerializer<GraphQLModel>() { // from class: com.facebook.common.json.FbSerializerProvider.4
    };
    public static JsonSerializer mEnumSerializer = new JsonSerializer<Enum>() { // from class: com.facebook.common.json.FbSerializerProvider.5
    };
    public static JsonSerializer mMapSerializer = new JsonSerializer<Map>() { // from class: com.facebook.common.json.FbSerializerProvider.6
    };

    /* renamed from: com.facebook.common.json.FbSerializerProvider$1, reason: invalid class name */
    public class AnonymousClass1 extends JsonSerializer<Collection> {
    }

    public static <T> void addSerializerToCache(Class<? extends T> cls, JsonSerializer<T> jsonSerializer) {
        SERIALIZER_CACHE.putIfAbsent(cls, jsonSerializer);
    }
}
