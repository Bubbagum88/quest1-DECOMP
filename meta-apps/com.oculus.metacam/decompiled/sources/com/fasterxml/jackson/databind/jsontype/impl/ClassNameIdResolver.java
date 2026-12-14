package com.fasterxml.jackson.databind.jsontype.impl;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.type.CollectionType;
import com.fasterxml.jackson.databind.type.MapType;
import com.fasterxml.jackson.databind.type.TypeFactory;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.util.EnumMap;
import java.util.EnumSet;

/* loaded from: classes.dex */
public class ClassNameIdResolver extends TypeIdResolverBase {
    public ClassNameIdResolver(JavaType javaType, TypeFactory typeFactory) {
        super(javaType, typeFactory);
    }

    @Override // com.fasterxml.jackson.databind.jsontype.TypeIdResolver
    public String idFromValueAndType(Object obj, Class<?> cls) {
        Class<? extends Enum<?>> enumTypeFor;
        Class<? extends Enum<?>> enumTypeFor2;
        if (Enum.class.isAssignableFrom(cls) && !cls.isEnum()) {
            cls = cls.getSuperclass();
        }
        String name = cls.getName();
        if (name.startsWith("java.util")) {
            if (obj instanceof EnumSet) {
                EnumSet<?> enumSet = (EnumSet) obj;
                if (!enumSet.isEmpty()) {
                    enumTypeFor2 = ClassUtil.findEnumType((Enum) enumSet.iterator().next());
                } else {
                    enumTypeFor2 = ClassUtil.EnumTypeLocator.instance.enumTypeFor(enumSet);
                }
                return CollectionType.construct(EnumSet.class, TypeFactory.instance._constructType(enumTypeFor2, null)).toCanonical();
            }
            if (obj instanceof EnumMap) {
                EnumMap<?, ?> enumMap = (EnumMap) obj;
                if (!enumMap.isEmpty()) {
                    enumTypeFor = ClassUtil.findEnumType((Enum) enumMap.keySet().iterator().next());
                } else {
                    enumTypeFor = ClassUtil.EnumTypeLocator.instance.enumTypeFor(enumMap);
                }
                TypeFactory typeFactory = TypeFactory.instance;
                return MapType.construct(EnumMap.class, typeFactory._constructType(enumTypeFor, null), typeFactory._constructType(Object.class, null)).toCanonical();
            }
            String substring = name.substring(9);
            return ((substring.startsWith(".Arrays$") || substring.startsWith(".Collections$")) && name.indexOf("List") >= 0) ? "java.util.ArrayList" : name;
        }
        if (name.indexOf(36) < 0 || ClassUtil.getOuterClass(cls) == null) {
            return name;
        }
        JavaType javaType = this._baseType;
        if (ClassUtil.getOuterClass(javaType._class) != null) {
            return name;
        }
        return javaType._class.getName();
    }

    @Override // com.fasterxml.jackson.databind.jsontype.TypeIdResolver
    public JavaType typeFromId(String str) {
        if (str.indexOf(60) > 0) {
            return this._typeFactory.constructFromCanonical(str);
        }
        try {
            return this._typeFactory.constructSpecializedType(this._baseType, ClassUtil.findClass(str));
        } catch (ClassNotFoundException unused) {
            throw new IllegalArgumentException("Invalid type id '" + str + "' (for id type 'Id.class'): no such class found");
        } catch (Exception e) {
            throw new IllegalArgumentException("Invalid type id '" + str + "' (for id type 'Id.class'): " + e.getMessage(), e);
        }
    }
}
