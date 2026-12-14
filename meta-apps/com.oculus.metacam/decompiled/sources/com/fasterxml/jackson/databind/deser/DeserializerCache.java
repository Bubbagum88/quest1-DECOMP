package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.JsonNode;
import com.fasterxml.jackson.databind.KeyDeserializer;
import com.fasterxml.jackson.databind.annotation.NoClass;
import com.fasterxml.jackson.databind.introspect.Annotated;
import com.fasterxml.jackson.databind.introspect.AnnotatedClass;
import com.fasterxml.jackson.databind.type.ArrayType;
import com.fasterxml.jackson.databind.type.CollectionLikeType;
import com.fasterxml.jackson.databind.type.CollectionType;
import com.fasterxml.jackson.databind.type.MapLikeType;
import com.fasterxml.jackson.databind.type.MapType;
import java.io.Serializable;
import java.util.Collection;
import java.util.HashMap;
import java.util.Map;
import java.util.concurrent.ConcurrentHashMap;

/* loaded from: classes.dex */
public final class DeserializerCache implements Serializable {
    public final ConcurrentHashMap<JavaType, JsonDeserializer<Object>> _cachedDeserializers = new ConcurrentHashMap<>(64, 0.75f, 2);
    public final HashMap<JavaType, JsonDeserializer<Object>> _incompleteDeserializers = new HashMap<>(8);

    /* JADX WARN: Multi-variable type inference failed */
    public JsonDeserializer<Object> _createAndCache2(DeserializationContext deserializationContext, DeserializerFactory deserializerFactory, JavaType javaType) throws JsonMappingException {
        try {
            JsonDeserializer<Object> _createDeserializer = _createDeserializer(deserializationContext, deserializerFactory, javaType);
            if (_createDeserializer == 0) {
                return null;
            }
            boolean z = _createDeserializer instanceof ResolvableDeserializer;
            boolean isCachable = _createDeserializer.isCachable();
            if (z) {
                this._incompleteDeserializers.put(javaType, _createDeserializer);
                ((ResolvableDeserializer) _createDeserializer).resolve(deserializationContext);
                this._incompleteDeserializers.remove(javaType);
            }
            if (isCachable) {
                this._cachedDeserializers.put(javaType, _createDeserializer);
            }
            return _createDeserializer;
        } catch (IllegalArgumentException e) {
            throw new JsonMappingException(e.getMessage(), null, e);
        }
    }

    public JsonDeserializer<Object> _createAndCacheValueDeserializer(DeserializationContext deserializationContext, DeserializerFactory deserializerFactory, JavaType javaType) throws JsonMappingException {
        JsonDeserializer<Object> jsonDeserializer;
        synchronized (this._incompleteDeserializers) {
            JsonDeserializer<Object> _findCachedDeserializer = _findCachedDeserializer(javaType);
            if (_findCachedDeserializer != null) {
                return _findCachedDeserializer;
            }
            HashMap<JavaType, JsonDeserializer<Object>> hashMap = this._incompleteDeserializers;
            int size = hashMap.size();
            if (size > 0 && (jsonDeserializer = hashMap.get(javaType)) != null) {
                return jsonDeserializer;
            }
            try {
                return _createAndCache2(deserializationContext, deserializerFactory, javaType);
            } finally {
                if (size == 0) {
                    HashMap<JavaType, JsonDeserializer<Object>> hashMap2 = this._incompleteDeserializers;
                    if (hashMap2.size() > 0) {
                        hashMap2.clear();
                    }
                }
            }
        }
    }

    public JsonDeserializer<Object> _createDeserializer(DeserializationContext deserializationContext, DeserializerFactory deserializerFactory, JavaType javaType) throws JsonMappingException {
        JsonFormat.Value findExpectedFormat;
        DeserializationConfig deserializationConfig = deserializationContext._config;
        if (javaType.isAbstract() || javaType.isMapLikeType() || javaType.isCollectionLikeType()) {
            javaType = deserializerFactory.mapAbstractType(deserializationConfig, javaType);
        }
        BeanDescription introspect = deserializationConfig.introspect(javaType);
        AnnotatedClass classInfo = introspect.getClassInfo();
        Object findDeserializer = deserializationContext.getAnnotationIntrospector().findDeserializer(classInfo);
        JsonDeserializer<Object> findConvertingDeserializer = findDeserializer == null ? null : findConvertingDeserializer(deserializationContext, classInfo, deserializationContext.deserializerInstance(classInfo, findDeserializer));
        if (findConvertingDeserializer != null) {
            return findConvertingDeserializer;
        }
        JavaType modifyTypeByAnnotation = modifyTypeByAnnotation(deserializationContext, classInfo, javaType);
        if (modifyTypeByAnnotation != javaType) {
            introspect = deserializationConfig.introspect(modifyTypeByAnnotation);
            javaType = modifyTypeByAnnotation;
        }
        Class<?> findPOJOBuilder = introspect.findPOJOBuilder();
        if (findPOJOBuilder != null) {
            return deserializerFactory.createBuilderBasedDeserializer(deserializationContext, javaType, introspect, findPOJOBuilder);
        }
        if (introspect.findDeserializationConverter() == null) {
            DeserializationConfig deserializationConfig2 = deserializationContext._config;
            if (javaType._class.isEnum()) {
                return deserializerFactory.createEnumDeserializer(deserializationContext, javaType, introspect);
            }
            if (javaType.isContainerType()) {
                if (javaType.isArrayType()) {
                    return deserializerFactory.createArrayDeserializer(deserializationContext, (ArrayType) javaType, introspect);
                }
                if (javaType.isMapLikeType()) {
                    MapLikeType mapLikeType = (MapLikeType) javaType;
                    if (Map.class.isAssignableFrom(mapLikeType._class)) {
                        return deserializerFactory.createMapDeserializer(deserializationContext, (MapType) mapLikeType, introspect);
                    }
                    return deserializerFactory.createMapLikeDeserializer(deserializationContext, mapLikeType, introspect);
                }
                if (javaType.isCollectionLikeType() && ((findExpectedFormat = introspect.findExpectedFormat(null)) == null || findExpectedFormat.shape != JsonFormat.Shape.OBJECT)) {
                    CollectionLikeType collectionLikeType = (CollectionLikeType) javaType;
                    if (Collection.class.isAssignableFrom(collectionLikeType._class)) {
                        return deserializerFactory.createCollectionDeserializer(deserializationContext, (CollectionType) collectionLikeType, introspect);
                    }
                    return deserializerFactory.createCollectionLikeDeserializer(deserializationContext, collectionLikeType, introspect);
                }
            }
            if (JsonNode.class.isAssignableFrom(javaType._class)) {
                return deserializerFactory.createTreeDeserializer(deserializationConfig2, javaType, introspect);
            }
            return deserializerFactory.createBeanDeserializer(deserializationContext, javaType, introspect);
        }
        throw new NullPointerException("getInputType");
    }

    public JsonDeserializer<Object> _findCachedDeserializer(JavaType javaType) {
        if (javaType != null) {
            return this._cachedDeserializers.get(javaType);
        }
        throw new IllegalArgumentException("Null JavaType passed");
    }

    public KeyDeserializer _handleUnknownKeyDeserializer(JavaType javaType) throws JsonMappingException {
        throw new JsonMappingException("Can not find a (Map) Key deserializer for type " + javaType);
    }

    public JsonDeserializer<Object> _handleUnknownValueDeserializer(JavaType javaType) throws JsonMappingException {
        if (!((javaType._class.getModifiers() & 1536) == 0)) {
            throw new JsonMappingException("Can not find a Value deserializer for abstract type " + javaType);
        }
        throw new JsonMappingException("Can not find a Value deserializer for type " + javaType);
    }

    private Class<?> _verifyAsClass(Object obj, String str, Class<?> cls) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof Class) {
            Class<?> cls2 = (Class) obj;
            if (cls2 == cls || cls2 == NoClass.class) {
                return null;
            }
            return cls2;
        }
        throw new IllegalStateException("AnnotationIntrospector." + str + "() returned value of type " + obj.getClass().getName() + ": expected type JsonSerializer or Class<JsonSerializer> instead");
    }

    public JsonDeserializer<Object> findConvertingDeserializer(DeserializationContext deserializationContext, Annotated annotated, JsonDeserializer<Object> jsonDeserializer) throws JsonMappingException {
        Object findDeserializationConverter = deserializationContext.getAnnotationIntrospector().findDeserializationConverter(annotated);
        if ((findDeserializationConverter == null ? null : deserializationContext.converterInstance(annotated, findDeserializationConverter)) == null) {
            return jsonDeserializer;
        }
        throw new NullPointerException("getInputType");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public KeyDeserializer findKeyDeserializer(DeserializationContext deserializationContext, DeserializerFactory deserializerFactory, JavaType javaType) throws JsonMappingException {
        KeyDeserializer createKeyDeserializer = deserializerFactory.createKeyDeserializer(deserializationContext, javaType);
        if (createKeyDeserializer == 0) {
            _handleUnknownKeyDeserializer(javaType);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        if (createKeyDeserializer instanceof ResolvableDeserializer) {
            ((ResolvableDeserializer) createKeyDeserializer).resolve(deserializationContext);
        }
        return createKeyDeserializer;
    }

    public JsonDeserializer<Object> findValueDeserializer(DeserializationContext deserializationContext, DeserializerFactory deserializerFactory, JavaType javaType) throws JsonMappingException {
        JsonDeserializer<Object> _findCachedDeserializer = _findCachedDeserializer(javaType);
        if (_findCachedDeserializer != null) {
            return _findCachedDeserializer;
        }
        JsonDeserializer<Object> _createAndCacheValueDeserializer = _createAndCacheValueDeserializer(deserializationContext, deserializerFactory, javaType);
        if (_createAndCacheValueDeserializer != null) {
            return _createAndCacheValueDeserializer;
        }
        _handleUnknownValueDeserializer(javaType);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    private JavaType modifyTypeByAnnotation(DeserializationContext deserializationContext, Annotated annotated, JavaType javaType) throws JsonMappingException {
        Object findContentDeserializer;
        Class<?> _verifyAsClass;
        Object findKeyDeserializer;
        KeyDeserializer keyDeserializerInstance;
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        Class<?> findDeserializationType = annotationIntrospector.findDeserializationType(annotated, javaType);
        JsonDeserializer<Object> jsonDeserializer = null;
        if (findDeserializationType != null) {
            try {
                javaType = javaType.narrowBy(findDeserializationType);
            } catch (IllegalArgumentException e) {
                throw new JsonMappingException("Failed to narrow type " + javaType + " with concrete-type annotation (value " + findDeserializationType.getName() + "), method '" + annotated.getName() + "': " + e.getMessage(), null, e);
            }
        }
        if (!javaType.isContainerType()) {
            return javaType;
        }
        Class<?> findDeserializationKeyType = annotationIntrospector.findDeserializationKeyType(annotated, javaType.getKeyType());
        if (findDeserializationKeyType != null) {
            if (javaType instanceof MapLikeType) {
                try {
                    javaType = ((MapLikeType) javaType).narrowKey(findDeserializationKeyType);
                } catch (IllegalArgumentException e2) {
                    throw new JsonMappingException("Failed to narrow key type " + javaType + " with key-type annotation (" + findDeserializationKeyType.getName() + "): " + e2.getMessage(), null, e2);
                }
            } else {
                throw new JsonMappingException("Illegal key-type annotation: type " + javaType + " is not a Map(-like) type");
            }
        }
        JavaType keyType = javaType.getKeyType();
        if (keyType != null && keyType.getValueHandler() == null && (findKeyDeserializer = annotationIntrospector.findKeyDeserializer(annotated)) != null && (keyDeserializerInstance = deserializationContext.keyDeserializerInstance(annotated, findKeyDeserializer)) != null) {
            javaType = ((MapLikeType) javaType).withKeyValueHandler(keyDeserializerInstance);
        }
        Class<?> findDeserializationContentType = annotationIntrospector.findDeserializationContentType(annotated, javaType.getContentType());
        if (findDeserializationContentType != null) {
            try {
                javaType = javaType.narrowContentsBy(findDeserializationContentType);
            } catch (IllegalArgumentException e3) {
                throw new JsonMappingException("Failed to narrow content type " + javaType + " with content-type annotation (" + findDeserializationContentType.getName() + "): " + e3.getMessage(), null, e3);
            }
        }
        if (javaType.getContentType().getValueHandler() != null || (findContentDeserializer = annotationIntrospector.findContentDeserializer(annotated)) == null) {
            return javaType;
        }
        if (!(findContentDeserializer instanceof JsonDeserializer) && (_verifyAsClass = _verifyAsClass(findContentDeserializer, "findContentDeserializer", JsonDeserializer.None.class)) != null) {
            jsonDeserializer = deserializationContext.deserializerInstance(annotated, _verifyAsClass);
        }
        return jsonDeserializer != null ? javaType.withContentValueHandler(jsonDeserializer) : javaType;
    }

    public Object writeReplace() {
        this._incompleteDeserializers.clear();
        return this;
    }
}
