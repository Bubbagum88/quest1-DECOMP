package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.annotation.ObjectIdGenerator;
import com.fasterxml.jackson.databind.annotation.NoClass;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.Annotated;
import com.fasterxml.jackson.databind.introspect.ObjectIdInfo;
import com.fasterxml.jackson.databind.util.ClassUtil;
import com.fasterxml.jackson.databind.util.Converter;

/* loaded from: classes.dex */
public abstract class DatabindContext {
    public abstract MapperConfig<?> getConfig();

    public final boolean canOverrideAccessModifiers() {
        return getConfig().canOverrideAccessModifiers();
    }

    public Converter<Object, Object> converterInstance(Annotated annotated, Object obj) throws JsonMappingException {
        if (obj == null || 0 != 0) {
            return null;
        }
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == Converter.None.class || cls == NoClass.class) {
                return null;
            }
            if (Converter.class.isAssignableFrom(cls)) {
                MapperConfig<?> config = getConfig();
                if (0 == 0) {
                    if (0 == 0) {
                        ClassUtil.createInstance(cls, config.canOverrideAccessModifiers());
                    }
                    return null;
                }
                throw new NullPointerException("converterInstance");
            }
            throw new IllegalStateException("AnnotationIntrospector returned Class " + cls.getName() + "; expected Class<Converter>");
        }
        throw new IllegalStateException("AnnotationIntrospector returned Converter definition of type " + obj.getClass().getName() + "; expected type Converter or Class<Converter> instead");
    }

    public final boolean isEnabled(MapperFeature mapperFeature) {
        return getConfig().isEnabled(mapperFeature);
    }

    public ObjectIdGenerator<?> objectIdGeneratorInstance(Annotated annotated, ObjectIdInfo objectIdInfo) throws JsonMappingException {
        Class<? extends ObjectIdGenerator<?>> cls = objectIdInfo._generator;
        MapperConfig<?> config = getConfig();
        if (0 == 0) {
            return (0 == 0 ? (ObjectIdGenerator) ClassUtil.createInstance(cls, config.canOverrideAccessModifiers()) : null).forScope(objectIdInfo._scope);
        }
        throw new NullPointerException("objectIdGeneratorInstance");
    }
}
