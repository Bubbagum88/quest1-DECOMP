package com.facebook.common.json;

import com.fasterxml.jackson.core.Base64Variants;
import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.ObjectMapper;
import com.fasterxml.jackson.databind.annotation.JsonDeserialize;
import com.fasterxml.jackson.databind.cfg.BaseSettings;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.AnnotatedClass;
import com.fasterxml.jackson.databind.introspect.BasicBeanDescription;
import com.fasterxml.jackson.databind.introspect.BasicClassIntrospector;
import com.fasterxml.jackson.databind.type.TypeFactory;
import com.fasterxml.jackson.databind.util.StdDateFormat;
import java.lang.reflect.Field;
import java.lang.reflect.Type;
import java.util.Locale;
import java.util.TimeZone;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class FbObjectMapper extends ObjectMapper {
    public static FbObjectMapper objectMapper;
    public boolean mHumanReadableFormatEnabled;
    public final JsonLogger mJsonLogger;

    private boolean isValidMapKeyType(@Nullable JavaType javaType) {
        throw null;
    }

    public abstract <T> JsonDeserializer<T> findDeserializer(DeserializationContext deserializationContext, JavaType javaType) throws JsonMappingException;

    public abstract <T> JsonDeserializer<T> findDeserializer(DeserializationContext deserializationContext, Class<T> cls) throws JsonMappingException;

    public abstract <T> JsonDeserializer<T> findDeserializer(DeserializationContext deserializationContext, Type type) throws JsonMappingException;

    static {
        BasicClassIntrospector basicClassIntrospector = new BasicClassIntrospector() { // from class: com.facebook.common.json.FbObjectMapper.1
            @Override // com.fasterxml.jackson.databind.introspect.BasicClassIntrospector, com.fasterxml.jackson.databind.introspect.ClassIntrospector
            public /* bridge */ /* synthetic */ BeanDescription forDeserialization(DeserializationConfig deserializationConfig, JavaType javaType, MapperConfig mapperConfig) {
                return forDeserialization(deserializationConfig, javaType, mapperConfig);
            }

            @Override // com.fasterxml.jackson.databind.introspect.BasicClassIntrospector, com.fasterxml.jackson.databind.introspect.ClassIntrospector
            public BasicBeanDescription forDeserialization(DeserializationConfig deserializationConfig, JavaType javaType, MapperConfig mapperConfig) {
                BasicBeanDescription _findCachedDesc = _findCachedDesc(javaType);
                if (_findCachedDesc != null) {
                    return _findCachedDesc;
                }
                JsonDeserialize jsonDeserialize = (JsonDeserialize) javaType._class.getAnnotation(JsonDeserialize.class);
                if (jsonDeserialize != null && jsonDeserialize.using() != null) {
                    boolean isAnnotationProcessingEnabled = deserializationConfig.isAnnotationProcessingEnabled();
                    AnnotationIntrospector annotationIntrospector = deserializationConfig.getAnnotationIntrospector();
                    Class<?> cls = javaType._class;
                    if (!isAnnotationProcessingEnabled) {
                        annotationIntrospector = null;
                    }
                    return BasicBeanDescription.forOtherUse(deserializationConfig, javaType, AnnotatedClass.constructWithoutSuperTypes(cls, annotationIntrospector, mapperConfig));
                }
                return super.forDeserialization(deserializationConfig, javaType, mapperConfig);
            }
        };
        BaseSettings baseSettings = new BaseSettings(basicClassIntrospector, ObjectMapper.DEFAULT_ANNOTATION_INTROSPECTOR, ObjectMapper.STD_VISIBILITY_CHECKER, null, TypeFactory.instance, null, StdDateFormat.instance, null, Locale.getDefault(), TimeZone.getTimeZone("GMT"), Base64Variants.MIME_NO_LINEFEEDS);
        try {
            Field declaredField = ObjectMapper.class.getDeclaredField("DEFAULT_INTROSPECTOR");
            declaredField.setAccessible(true);
            declaredField.set(null, basicClassIntrospector);
            Field declaredField2 = ObjectMapper.class.getDeclaredField("DEFAULT_BASE");
            declaredField2.setAccessible(true);
            declaredField2.set(null, baseSettings);
        } catch (IllegalAccessException | NoSuchFieldException unused) {
        }
    }

    @Nullable
    private <T> JsonDeserializer<T> getListOrMapDeserializerFor(JavaType javaType) {
        throw null;
    }
}
