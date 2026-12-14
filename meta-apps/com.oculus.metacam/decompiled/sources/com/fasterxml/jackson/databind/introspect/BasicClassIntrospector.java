package com.fasterxml.jackson.databind.introspect;

import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.ClassIntrospector;
import com.fasterxml.jackson.databind.type.SimpleType;
import java.io.Serializable;

/* loaded from: classes.dex */
public class BasicClassIntrospector extends ClassIntrospector implements Serializable {
    public static final BasicBeanDescription BOOLEAN_DESC;
    public static final BasicBeanDescription INT_DESC;
    public static final BasicBeanDescription LONG_DESC;
    public static final BasicBeanDescription STRING_DESC = BasicBeanDescription.forOtherUse(null, SimpleType.constructUnsafe(String.class), AnnotatedClass.constructWithoutSuperTypes(String.class, null, null));
    public static final BasicClassIntrospector instance;

    static {
        Class cls = Boolean.TYPE;
        MapperConfig mapperConfig = (MapperConfig) null;
        BOOLEAN_DESC = BasicBeanDescription.forOtherUse(null, SimpleType.constructUnsafe(cls), AnnotatedClass.constructWithoutSuperTypes(cls, null, mapperConfig));
        Class cls2 = Integer.TYPE;
        INT_DESC = BasicBeanDescription.forOtherUse(null, SimpleType.constructUnsafe(cls2), AnnotatedClass.constructWithoutSuperTypes(cls2, null, mapperConfig));
        Class cls3 = Long.TYPE;
        LONG_DESC = BasicBeanDescription.forOtherUse(null, SimpleType.constructUnsafe(cls3), AnnotatedClass.constructWithoutSuperTypes(cls3, null, mapperConfig));
        instance = new BasicClassIntrospector();
    }

    public BasicBeanDescription _findCachedDesc(JavaType javaType) {
        Class<?> cls = javaType._class;
        if (cls == String.class) {
            return STRING_DESC;
        }
        if (cls == Boolean.TYPE) {
            return BOOLEAN_DESC;
        }
        if (cls == Integer.TYPE) {
            return INT_DESC;
        }
        if (cls == Long.TYPE) {
            return LONG_DESC;
        }
        return null;
    }

    public POJOPropertiesCollector collectProperties(MapperConfig<?> mapperConfig, JavaType javaType, ClassIntrospector.MixInResolver mixInResolver, boolean z, String str) {
        AnnotationIntrospector annotationIntrospector;
        boolean isAnnotationProcessingEnabled = mapperConfig.isAnnotationProcessingEnabled();
        Class<?> cls = javaType._class;
        if (isAnnotationProcessingEnabled) {
            annotationIntrospector = mapperConfig.getAnnotationIntrospector();
        } else {
            annotationIntrospector = null;
        }
        POJOPropertiesCollector constructPropertyCollector = constructPropertyCollector(mapperConfig, AnnotatedClass.construct(cls, annotationIntrospector, mixInResolver), javaType, z, str);
        constructPropertyCollector.collect();
        return constructPropertyCollector;
    }

    public POJOPropertiesCollector constructPropertyCollector(MapperConfig<?> mapperConfig, AnnotatedClass annotatedClass, JavaType javaType, boolean z, String str) {
        return new POJOPropertiesCollector(mapperConfig, z, javaType, annotatedClass, str);
    }

    @Override // com.fasterxml.jackson.databind.introspect.ClassIntrospector
    public /* bridge */ /* synthetic */ BeanDescription forClassAnnotations(MapperConfig mapperConfig, JavaType javaType, MapperConfig mapperConfig2) {
        AnnotationIntrospector annotationIntrospector;
        boolean isAnnotationProcessingEnabled = mapperConfig.isAnnotationProcessingEnabled();
        Class<?> cls = javaType._class;
        if (isAnnotationProcessingEnabled) {
            annotationIntrospector = mapperConfig.getAnnotationIntrospector();
        } else {
            annotationIntrospector = null;
        }
        return BasicBeanDescription.forOtherUse(mapperConfig, javaType, AnnotatedClass.construct(cls, annotationIntrospector, mapperConfig2));
    }

    @Override // com.fasterxml.jackson.databind.introspect.ClassIntrospector
    public /* bridge */ /* synthetic */ BeanDescription forCreation(DeserializationConfig deserializationConfig, JavaType javaType, MapperConfig mapperConfig) {
        BasicBeanDescription _findCachedDesc = _findCachedDesc(javaType);
        if (_findCachedDesc == null) {
            return BasicBeanDescription.forDeserialization(collectProperties(deserializationConfig, javaType, mapperConfig, false, "set"));
        }
        return _findCachedDesc;
    }

    @Override // com.fasterxml.jackson.databind.introspect.ClassIntrospector
    public BasicBeanDescription forDeserialization(DeserializationConfig deserializationConfig, JavaType javaType, MapperConfig mapperConfig) {
        BasicBeanDescription _findCachedDesc = _findCachedDesc(javaType);
        return _findCachedDesc == null ? BasicBeanDescription.forDeserialization(collectProperties(deserializationConfig, javaType, mapperConfig, false, "set")) : _findCachedDesc;
    }

    @Override // com.fasterxml.jackson.databind.introspect.ClassIntrospector
    public /* bridge */ /* synthetic */ BeanDescription forDeserializationWithBuilder(DeserializationConfig deserializationConfig, JavaType javaType, MapperConfig mapperConfig) {
        AnnotationIntrospector annotationIntrospector;
        if (deserializationConfig.isAnnotationProcessingEnabled()) {
            annotationIntrospector = deserializationConfig.getAnnotationIntrospector();
        } else {
            annotationIntrospector = null;
        }
        AnnotatedClass construct = AnnotatedClass.construct(javaType._class, annotationIntrospector, mapperConfig);
        JsonPOJOBuilder.Value findPOJOBuilderConfig = annotationIntrospector != null ? annotationIntrospector.findPOJOBuilderConfig(construct) : null;
        POJOPropertiesCollector constructPropertyCollector = constructPropertyCollector(deserializationConfig, construct, javaType, false, findPOJOBuilderConfig == null ? "with" : findPOJOBuilderConfig.withPrefix);
        constructPropertyCollector.collect();
        return BasicBeanDescription.forDeserialization(constructPropertyCollector);
    }
}
