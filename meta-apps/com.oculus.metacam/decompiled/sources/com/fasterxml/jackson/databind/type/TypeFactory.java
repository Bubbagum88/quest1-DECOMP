package com.fasterxml.jackson.databind.type;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.util.LRUMap;
import java.io.Serializable;
import java.lang.reflect.GenericArrayType;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.lang.reflect.WildcardType;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class TypeFactory implements Serializable {
    public transient HierarchicType _cachedArrayListType;
    public transient HierarchicType _cachedHashMapType;
    public static final JavaType[] NO_TYPES = new JavaType[0];
    public static final TypeFactory instance = new TypeFactory();
    public static final SimpleType CORE_TYPE_STRING = new SimpleType(String.class);
    public static final SimpleType CORE_TYPE_BOOL = new SimpleType(Boolean.TYPE);
    public static final SimpleType CORE_TYPE_INT = new SimpleType(Integer.TYPE);
    public static final SimpleType CORE_TYPE_LONG = new SimpleType(Long.TYPE);
    public final LRUMap<ClassKey, JavaType> _typeCache = new LRUMap<>(16, 100);
    public final TypeParser _parser = new TypeParser(this);
    public final TypeModifier[] _modifiers = null;

    public synchronized HierarchicType _arrayListSuperInterfaceChain(HierarchicType hierarchicType) {
        HierarchicType hierarchicType2 = this._cachedArrayListType;
        if (hierarchicType2 == null) {
            HierarchicType deepCloneWithoutSubtype = hierarchicType.deepCloneWithoutSubtype();
            _doFindSuperInterfaceChain(deepCloneWithoutSubtype, List.class);
            hierarchicType2 = deepCloneWithoutSubtype._superType;
            this._cachedArrayListType = hierarchicType2;
        }
        HierarchicType deepCloneWithoutSubtype2 = hierarchicType2.deepCloneWithoutSubtype();
        hierarchicType._superType = deepCloneWithoutSubtype2;
        deepCloneWithoutSubtype2._subType = hierarchicType;
        return hierarchicType;
    }

    public static JavaType _collectionType(TypeFactory typeFactory, Class cls) {
        JavaType[] findTypeParameters = typeFactory.findTypeParameters((Class<?>) cls, Collection.class);
        if (findTypeParameters == null) {
            return CollectionType.construct(cls, new SimpleType(Object.class));
        }
        if (findTypeParameters.length == 1) {
            return CollectionType.construct(cls, findTypeParameters[0]);
        }
        throw new IllegalArgumentException("Strange Collection type " + cls.getName() + ": can not determine type parameters");
    }

    public JavaType _constructType(Type type, TypeBindings typeBindings) {
        JavaType _constructType;
        if (type instanceof Class) {
            _constructType = _fromClass((Class) type, typeBindings);
        } else if (type instanceof ParameterizedType) {
            _constructType = _fromParamType((ParameterizedType) type, typeBindings);
        } else {
            if (type instanceof JavaType) {
                return (JavaType) type;
            }
            if (type instanceof GenericArrayType) {
                _constructType = ArrayType.construct(_constructType(((GenericArrayType) type).getGenericComponentType(), typeBindings), null, null);
            } else if (type instanceof TypeVariable) {
                TypeVariable typeVariable = (TypeVariable) type;
                if (typeBindings == null) {
                    _constructType = new SimpleType(Object.class);
                } else {
                    String name = typeVariable.getName();
                    _constructType = typeBindings.findType(name);
                    if (_constructType == null) {
                        Type[] bounds = typeVariable.getBounds();
                        typeBindings._addPlaceholder(name);
                        _constructType = _constructType(bounds[0], typeBindings);
                    }
                }
            } else if (type instanceof WildcardType) {
                _constructType = _constructType(((WildcardType) type).getUpperBounds()[0], typeBindings);
            } else {
                StringBuilder sb = new StringBuilder();
                sb.append("Unrecognized Type: ");
                sb.append(type == null ? "[null]" : type.toString());
                throw new IllegalArgumentException(sb.toString());
            }
        }
        TypeModifier[] typeModifierArr = this._modifiers;
        if (typeModifierArr != null && !_constructType.isContainerType() && 0 < typeModifierArr.length) {
            throw new NullPointerException("modifyType");
        }
        return _constructType;
    }

    public HierarchicType _doFindSuperInterfaceChain(HierarchicType hierarchicType, Class<?> cls) {
        HierarchicType _findSuperInterfaceChain;
        Class<?> cls2 = hierarchicType._rawClass;
        Type[] genericInterfaces = cls2.getGenericInterfaces();
        if (genericInterfaces != null) {
            for (Type type : genericInterfaces) {
                HierarchicType _findSuperInterfaceChain2 = _findSuperInterfaceChain(type, cls);
                if (_findSuperInterfaceChain2 != null) {
                    _findSuperInterfaceChain2._subType = hierarchicType;
                    hierarchicType._superType = _findSuperInterfaceChain2;
                    return hierarchicType;
                }
            }
        }
        Type genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass == null || (_findSuperInterfaceChain = _findSuperInterfaceChain(genericSuperclass, cls)) == null) {
            return null;
        }
        _findSuperInterfaceChain._subType = hierarchicType;
        hierarchicType._superType = _findSuperInterfaceChain;
        return hierarchicType;
    }

    public HierarchicType _findSuperClassChain(Type type, Class<?> cls) {
        HierarchicType _findSuperClassChain;
        HierarchicType hierarchicType = new HierarchicType(type);
        Class<?> cls2 = hierarchicType._rawClass;
        if (cls2 == cls) {
            return hierarchicType;
        }
        Type genericSuperclass = cls2.getGenericSuperclass();
        if (genericSuperclass == null || (_findSuperClassChain = _findSuperClassChain(genericSuperclass, cls)) == null) {
            return null;
        }
        _findSuperClassChain._subType = hierarchicType;
        hierarchicType._superType = _findSuperClassChain;
        return hierarchicType;
    }

    public HierarchicType _findSuperInterfaceChain(Type type, Class<?> cls) {
        HierarchicType hierarchicType = new HierarchicType(type);
        Class<?> cls2 = hierarchicType._rawClass;
        if (cls2 == cls) {
            return new HierarchicType(type);
        }
        if (cls2 == HashMap.class && cls == Map.class) {
            _hashMapSuperInterfaceChain(hierarchicType);
            return hierarchicType;
        }
        if (cls2 == ArrayList.class && cls == List.class) {
            _arrayListSuperInterfaceChain(hierarchicType);
            return hierarchicType;
        }
        return _doFindSuperInterfaceChain(hierarchicType, cls);
    }

    public JavaType _fromClass(Class<?> cls, TypeBindings typeBindings) {
        JavaType javaType;
        JavaType simpleType;
        if (cls == String.class) {
            return CORE_TYPE_STRING;
        }
        if (cls == Boolean.TYPE) {
            return CORE_TYPE_BOOL;
        }
        if (cls == Integer.TYPE) {
            return CORE_TYPE_INT;
        }
        if (cls == Long.TYPE) {
            return CORE_TYPE_LONG;
        }
        ClassKey classKey = new ClassKey(cls);
        synchronized (this._typeCache) {
            javaType = this._typeCache.get(classKey);
        }
        if (javaType != null) {
            return javaType;
        }
        if (cls.isArray()) {
            simpleType = ArrayType.construct(_constructType(cls.getComponentType(), null), null, null);
        } else if (cls.isEnum()) {
            simpleType = new SimpleType(cls);
        } else if (Map.class.isAssignableFrom(cls)) {
            simpleType = _mapType(this, cls);
        } else if (Collection.class.isAssignableFrom(cls)) {
            simpleType = _collectionType(this, cls);
        } else {
            simpleType = new SimpleType(cls);
        }
        synchronized (this._typeCache) {
            this._typeCache.put(classKey, simpleType);
        }
        return simpleType;
    }

    public JavaType _fromParamType(ParameterizedType parameterizedType, TypeBindings typeBindings) {
        JavaType[] javaTypeArr;
        Class<?> cls = (Class) parameterizedType.getRawType();
        Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
        int length = actualTypeArguments == null ? 0 : actualTypeArguments.length;
        if (length == 0) {
            javaTypeArr = NO_TYPES;
        } else {
            javaTypeArr = new JavaType[length];
            for (int i = 0; i < length; i++) {
                javaTypeArr[i] = _constructType(actualTypeArguments[i], typeBindings);
            }
        }
        if (Map.class.isAssignableFrom(cls)) {
            JavaType[] findTypeParameters = findTypeParameters(constructSimpleType(cls, javaTypeArr), Map.class);
            int length2 = findTypeParameters.length;
            if (length2 == 2) {
                return MapType.construct(cls, findTypeParameters[0], findTypeParameters[1]);
            }
            throw new IllegalArgumentException("Could not find 2 type parameters for Map class " + cls.getName() + " (found " + length2 + ")");
        }
        if (!Collection.class.isAssignableFrom(cls)) {
            if (length == 0) {
                return new SimpleType(cls);
            }
            return constructSimpleType(cls, javaTypeArr);
        }
        JavaType[] findTypeParameters2 = findTypeParameters(constructSimpleType(cls, javaTypeArr), Collection.class);
        int length3 = findTypeParameters2.length;
        if (length3 == 1) {
            return CollectionType.construct(cls, findTypeParameters2[0]);
        }
        throw new IllegalArgumentException("Could not find 1 type parameter for Collection class " + cls.getName() + " (found " + length3 + ")");
    }

    public synchronized HierarchicType _hashMapSuperInterfaceChain(HierarchicType hierarchicType) {
        HierarchicType hierarchicType2 = this._cachedHashMapType;
        if (hierarchicType2 == null) {
            HierarchicType deepCloneWithoutSubtype = hierarchicType.deepCloneWithoutSubtype();
            _doFindSuperInterfaceChain(deepCloneWithoutSubtype, Map.class);
            hierarchicType2 = deepCloneWithoutSubtype._superType;
            this._cachedHashMapType = hierarchicType2;
        }
        HierarchicType deepCloneWithoutSubtype2 = hierarchicType2.deepCloneWithoutSubtype();
        hierarchicType._superType = deepCloneWithoutSubtype2;
        deepCloneWithoutSubtype2._subType = hierarchicType;
        return hierarchicType;
    }

    public static JavaType _mapType(TypeFactory typeFactory, Class cls) {
        JavaType[] findTypeParameters = typeFactory.findTypeParameters((Class<?>) cls, Map.class);
        if (findTypeParameters == null) {
            return MapType.construct(cls, new SimpleType(Object.class), new SimpleType(Object.class));
        }
        if (findTypeParameters.length == 2) {
            return MapType.construct(cls, findTypeParameters[0], findTypeParameters[1]);
        }
        throw new IllegalArgumentException("Strange Map type " + cls.getName() + ": can not determine type parameters");
    }

    public JavaType constructFromCanonical(String str) throws IllegalArgumentException {
        return this._parser.parse(str);
    }

    public JavaType constructSimpleType(Class<?> cls, JavaType[] javaTypeArr) {
        TypeVariable<Class<?>>[] typeParameters = cls.getTypeParameters();
        int length = typeParameters.length;
        int length2 = javaTypeArr.length;
        if (length == length2) {
            String[] strArr = new String[length];
            for (int i = 0; i < length; i++) {
                strArr[i] = typeParameters[i].getName();
            }
            return new SimpleType(cls, strArr, javaTypeArr, null, null, false);
        }
        throw new IllegalArgumentException("Parameter type mismatch for " + cls.getName() + ": expected " + length + " parameters, was given " + length2);
    }

    public JavaType constructSpecializedType(JavaType javaType, Class<?> cls) {
        if ((javaType instanceof SimpleType) && (cls.isArray() || Map.class.isAssignableFrom(cls) || Collection.class.isAssignableFrom(cls))) {
            if (javaType._class.isAssignableFrom(cls)) {
                JavaType _fromClass = _fromClass(cls, new TypeBindings(this, javaType._class));
                Object valueHandler = javaType.getValueHandler();
                if (valueHandler != null) {
                    _fromClass = _fromClass.withValueHandler(valueHandler);
                }
                Object typeHandler = javaType.getTypeHandler();
                return typeHandler != null ? _fromClass.withTypeHandler(typeHandler) : _fromClass;
            }
            throw new IllegalArgumentException("Class " + cls.getClass().getName() + " not subtype of " + javaType);
        }
        return javaType.narrowBy(cls);
    }

    public JavaType[] findTypeParameters(JavaType javaType, Class<?> cls) {
        Class<?> cls2 = javaType._class;
        if (cls2 == cls) {
            int containedTypeCount = javaType.containedTypeCount();
            if (containedTypeCount == 0) {
                return null;
            }
            JavaType[] javaTypeArr = new JavaType[containedTypeCount];
            for (int i = 0; i < containedTypeCount; i++) {
                javaTypeArr[i] = javaType.containedType(i);
            }
            return javaTypeArr;
        }
        return findTypeParameters(cls2, cls, new TypeBindings(this, javaType));
    }

    public JavaType[] findTypeParameters(Class<?> cls, Class<?> cls2) {
        return findTypeParameters(cls, cls2, new TypeBindings(this, cls));
    }

    public JavaType[] findTypeParameters(Class<?> cls, Class<?> cls2, TypeBindings typeBindings) {
        HierarchicType _findSuperClassChain;
        if (cls2.isInterface()) {
            _findSuperClassChain = _findSuperInterfaceChain(cls, cls2);
        } else {
            _findSuperClassChain = _findSuperClassChain(cls, cls2);
        }
        if (_findSuperClassChain == null) {
            throw new IllegalArgumentException("Class " + cls.getName() + " is not a subtype of " + cls2.getName());
        }
        while (_findSuperClassChain._superType != null) {
            _findSuperClassChain = _findSuperClassChain._superType;
            Class<?> cls3 = _findSuperClassChain._rawClass;
            TypeBindings typeBindings2 = new TypeBindings(this, cls3);
            if (_findSuperClassChain.isGeneric()) {
                Type[] actualTypeArguments = _findSuperClassChain._genericType.getActualTypeArguments();
                TypeVariable<Class<?>>[] typeParameters = cls3.getTypeParameters();
                int length = actualTypeArguments.length;
                for (int i = 0; i < length; i++) {
                    typeBindings2.addBinding(typeParameters[i].getName(), _constructType(actualTypeArguments[i], typeBindings));
                }
            }
            typeBindings = typeBindings2;
        }
        if (!_findSuperClassChain.isGeneric()) {
            return null;
        }
        if (typeBindings._bindings == null) {
            typeBindings._resolve();
        }
        if (typeBindings._bindings.size() == 0) {
            return TypeBindings.NO_TYPES;
        }
        return (JavaType[]) typeBindings._bindings.values().toArray(new JavaType[typeBindings._bindings.size()]);
    }

    public static JavaType unknownType() {
        return new SimpleType(Object.class);
    }
}
