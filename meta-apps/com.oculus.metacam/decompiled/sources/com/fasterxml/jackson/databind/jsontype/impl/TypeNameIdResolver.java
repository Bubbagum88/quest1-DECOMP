package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.jsontype.NamedType;
import java.util.Collection;
import java.util.HashMap;

/* loaded from: classes.dex */
public class TypeNameIdResolver extends TypeIdResolverBase {
    public final MapperConfig<?> _config;
    public final HashMap<String, JavaType> _idToType;
    public final HashMap<String, String> _typeToId;

    public TypeNameIdResolver(MapperConfig<?> mapperConfig, JavaType javaType, HashMap<String, String> hashMap, HashMap<String, JavaType> hashMap2) {
        super(javaType, mapperConfig.getTypeFactory());
        this._config = mapperConfig;
        this._typeToId = hashMap;
        this._idToType = hashMap2;
    }

    public static String _defaultTypeId(Class<?> cls) {
        String name = cls.getName();
        int lastIndexOf = name.lastIndexOf(46);
        return lastIndexOf >= 0 ? name.substring(lastIndexOf + 1) : name;
    }

    public static TypeNameIdResolver construct(MapperConfig<?> mapperConfig, JavaType javaType, Collection<NamedType> collection, boolean z, boolean z2) {
        HashMap hashMap;
        String _defaultTypeId;
        JavaType javaType2;
        if (z != z2) {
            if (z) {
                hashMap = new HashMap();
            } else {
                hashMap = null;
            }
            HashMap hashMap2 = z2 ? new HashMap() : null;
            if (collection != null) {
                for (NamedType namedType : collection) {
                    Class<?> cls = namedType._class;
                    if (namedType.hasName()) {
                        _defaultTypeId = namedType._name;
                    } else {
                        _defaultTypeId = _defaultTypeId(cls);
                    }
                    if (z) {
                        hashMap.put(cls.getName(), _defaultTypeId);
                    }
                    if (z2 && ((javaType2 = (JavaType) hashMap2.get(_defaultTypeId)) == null || !cls.isAssignableFrom(javaType2._class))) {
                        hashMap2.put(_defaultTypeId, mapperConfig.constructType(cls));
                    }
                }
            }
            return new TypeNameIdResolver(mapperConfig, javaType, hashMap, hashMap2);
        }
        throw new IllegalArgumentException();
    }

    public String idFromValue(Object obj) {
        String str;
        Class<?> cls = obj.getClass();
        String name = cls.getName();
        HashMap<String, String> hashMap = this._typeToId;
        synchronized (hashMap) {
            str = hashMap.get(name);
            if (str == null) {
                MapperConfig<?> mapperConfig = this._config;
                if (mapperConfig.isAnnotationProcessingEnabled()) {
                    str = mapperConfig.getAnnotationIntrospector().findTypeName(mapperConfig.introspectClassAnnotations(cls).getClassInfo());
                }
                if (str == null) {
                    str = _defaultTypeId(cls);
                }
                hashMap.put(name, str);
            }
        }
        return str;
    }

    @Override // com.fasterxml.jackson.databind.jsontype.TypeIdResolver
    public String idFromValueAndType(Object obj, Class<?> cls) {
        if (obj == null) {
            return null;
        }
        return idFromValue(obj);
    }

    public String toString() {
        return '[' + getClass().getName() + "; id-to-type=" + this._idToType + ']';
    }

    @Override // com.fasterxml.jackson.databind.jsontype.TypeIdResolver
    public JavaType typeFromId(String str) throws IllegalArgumentException {
        return this._idToType.get(str);
    }
}
