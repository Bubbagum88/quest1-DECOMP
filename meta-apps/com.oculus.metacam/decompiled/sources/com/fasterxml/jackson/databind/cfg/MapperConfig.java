package com.fasterxml.jackson.databind.cfg;

import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.MapperFeature;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.Annotated;
import com.fasterxml.jackson.databind.introspect.ClassIntrospector;
import com.fasterxml.jackson.databind.introspect.VisibilityChecker;
import com.fasterxml.jackson.databind.jsontype.TypeIdResolver;
import com.fasterxml.jackson.databind.jsontype.TypeResolverBuilder;
import com.fasterxml.jackson.databind.type.TypeBindings;
import com.fasterxml.jackson.databind.type.TypeFactory;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.text.DateFormat;

/* JADX WARN: Unexpected interfaces in signature: [java.io.Serializable] */
/* loaded from: classes.dex */
public interface MapperConfig<T extends MapperConfig<T>> extends ClassIntrospector.MixInResolver {
    public final BaseSettings _base;
    public final int _mapperFeatures;

    Class<?> findMixInClassFor(Class<?> cls);

    BeanDescription introspectClassAnnotations(JavaType javaType);

    default MapperConfig(BaseSettings baseSettings, int i) {
        this._base = baseSettings;
        this._mapperFeatures = i;
    }

    final default boolean canOverrideAccessModifiers() {
        return isEnabled(MapperFeature.CAN_OVERRIDE_ACCESS_MODIFIERS);
    }

    static <F extends Enum<F> & ConfigFeature> int collectFeatureDefaults(Class<F> cls) {
        int i = 0;
        for (Object obj : (Enum[]) cls.getEnumConstants()) {
            ConfigFeature configFeature = (ConfigFeature) obj;
            if (configFeature.enabledByDefault()) {
                i |= configFeature.getMask();
            }
        }
        return i;
    }

    default JavaType constructSpecializedType(JavaType javaType, Class<?> cls) {
        return this._base._typeFactory.constructSpecializedType(javaType, cls);
    }

    final default JavaType constructType(Class<?> cls) {
        return this._base._typeFactory._constructType(cls, (TypeBindings) null);
    }

    default AnnotationIntrospector getAnnotationIntrospector() {
        return this._base._annotationIntrospector;
    }

    default ClassIntrospector getClassIntrospector() {
        return this._base._classIntrospector;
    }

    final default DateFormat getDateFormat() {
        return this._base._dateFormat;
    }

    default VisibilityChecker<?> getDefaultVisibilityChecker() {
        return this._base._visibilityChecker;
    }

    final default TypeFactory getTypeFactory() {
        return this._base._typeFactory;
    }

    default BeanDescription introspectClassAnnotations(Class<?> cls) {
        return introspectClassAnnotations(constructType(cls));
    }

    final default boolean isAnnotationProcessingEnabled() {
        return isEnabled(MapperFeature.USE_ANNOTATIONS);
    }

    final default boolean isEnabled(MapperFeature mapperFeature) {
        return (mapperFeature.getMask() & this._mapperFeatures) != 0;
    }

    default TypeIdResolver typeIdResolverInstance(Annotated annotated, Class<? extends TypeIdResolver> cls) {
        if (0 != 0) {
            throw new NullPointerException("typeIdResolverInstance");
        }
        return (TypeIdResolver) ClassUtil.createInstance(cls, isEnabled(MapperFeature.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }

    default TypeResolverBuilder<?> typeResolverBuilderInstance(Annotated annotated, Class<? extends TypeResolverBuilder<?>> cls) {
        if (0 != 0) {
            throw new NullPointerException("typeResolverBuilderInstance");
        }
        return (TypeResolverBuilder) ClassUtil.createInstance(cls, isEnabled(MapperFeature.CAN_OVERRIDE_ACCESS_MODIFIERS));
    }
}
