package com.fasterxml.jackson.databind.type;

import com.facebook.acra.CrashTimeDataCollector;
import com.fasterxml.jackson.databind.JavaType;
import java.lang.reflect.Modifier;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;
import java.util.Collections;
import java.util.HashSet;
import java.util.LinkedHashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class TypeBindings {
    public static final JavaType[] NO_TYPES = new JavaType[0];
    public static final JavaType UNBOUND = new SimpleType(Object.class);
    public Map<String, JavaType> _bindings;
    public final Class<?> _contextClass;
    public final JavaType _contextType;
    public final TypeBindings _parentBindings;
    public HashSet<String> _placeholders;
    public final TypeFactory _typeFactory;

    public TypeBindings(TypeFactory typeFactory, JavaType javaType) {
        this(typeFactory, null, javaType._class, javaType);
    }

    public TypeBindings(TypeFactory typeFactory, TypeBindings typeBindings, Class<?> cls, JavaType javaType) {
        this._typeFactory = typeFactory;
        this._parentBindings = typeBindings;
        this._contextClass = cls;
        this._contextType = javaType;
    }

    public TypeBindings(TypeFactory typeFactory, Class<?> cls) {
        this(typeFactory, null, cls, null);
    }

    public void _addPlaceholder(String str) {
        HashSet<String> hashSet = this._placeholders;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            this._placeholders = hashSet;
        }
        hashSet.add(str);
    }

    public void _resolve() {
        int containedTypeCount;
        _resolveBindings(this._contextClass);
        JavaType javaType = this._contextType;
        if (javaType != null && (containedTypeCount = javaType.containedTypeCount()) > 0) {
            for (int i = 0; i < containedTypeCount; i++) {
                addBinding(javaType.containedTypeName(i), javaType.containedType(i));
            }
        }
        if (this._bindings == null) {
            this._bindings = Collections.emptyMap();
        }
    }

    public void _resolveBindings(Type type) {
        Class<?> cls;
        int length;
        int length2;
        int i;
        if (type == null) {
            return;
        }
        if (type instanceof ParameterizedType) {
            ParameterizedType parameterizedType = (ParameterizedType) type;
            Type[] actualTypeArguments = parameterizedType.getActualTypeArguments();
            if (actualTypeArguments != null && (length2 = actualTypeArguments.length) > 0) {
                Class cls2 = (Class) parameterizedType.getRawType();
                TypeVariable[] typeParameters = cls2.getTypeParameters();
                int length3 = typeParameters.length;
                if (length3 != length2) {
                    throw new IllegalArgumentException("Strange parametrized type (in class " + cls2.getName() + "): number of type arguments != number of type parameters (" + length2 + " vs " + length3 + ")");
                }
                while (i < length2) {
                    String name = typeParameters[i].getName();
                    Map<String, JavaType> map = this._bindings;
                    if (map == null) {
                        this._bindings = new LinkedHashMap();
                    } else {
                        i = map.containsKey(name) ? i + 1 : 0;
                    }
                    _addPlaceholder(name);
                    this._bindings.put(name, this._typeFactory._constructType(actualTypeArguments[i], this));
                }
            }
            cls = (Class) parameterizedType.getRawType();
        } else {
            if (!(type instanceof Class)) {
                return;
            }
            cls = (Class) type;
            Class<?> declaringClass = cls.getDeclaringClass();
            if (declaringClass != null && !declaringClass.isAssignableFrom(cls)) {
                _resolveBindings(cls.getDeclaringClass());
            }
            TypeVariable<Class<?>>[] typeParameters2 = cls.getTypeParameters();
            if (typeParameters2 != null && (length = typeParameters2.length) > 0) {
                JavaType[] javaTypeArr = null;
                JavaType javaType = this._contextType;
                if (javaType != null && cls.isAssignableFrom(javaType._class)) {
                    javaTypeArr = this._typeFactory.findTypeParameters(javaType, cls);
                }
                for (int i2 = 0; i2 < length; i2++) {
                    TypeVariable<Class<?>> typeVariable = typeParameters2[i2];
                    String name2 = typeVariable.getName();
                    Type type2 = typeVariable.getBounds()[0];
                    if (type2 != null) {
                        Map<String, JavaType> map2 = this._bindings;
                        if (map2 == null) {
                            this._bindings = new LinkedHashMap();
                        } else if (map2.containsKey(name2)) {
                        }
                        _addPlaceholder(name2);
                        if (javaTypeArr != null) {
                            this._bindings.put(name2, javaTypeArr[i2]);
                        } else {
                            this._bindings.put(name2, this._typeFactory._constructType(type2, this));
                        }
                    }
                }
            }
        }
        _resolveBindings(cls.getGenericSuperclass());
        for (Type type3 : cls.getGenericInterfaces()) {
            _resolveBindings(type3);
        }
    }

    public void addBinding(String str, JavaType javaType) {
        Map<String, JavaType> map = this._bindings;
        if (map == null || map.size() == 0) {
            this._bindings = new LinkedHashMap();
        }
        this._bindings.put(str, javaType);
    }

    public JavaType findType(String str) {
        String name;
        if (this._bindings == null) {
            _resolve();
        }
        JavaType javaType = this._bindings.get(str);
        if (javaType != null) {
            return javaType;
        }
        HashSet<String> hashSet = this._placeholders;
        if (hashSet != null && hashSet.contains(str)) {
            return UNBOUND;
        }
        TypeBindings typeBindings = this._parentBindings;
        if (typeBindings != null) {
            return typeBindings.findType(str);
        }
        Class<?> cls = this._contextClass;
        if (cls != null && cls.getEnclosingClass() != null && !Modifier.isStatic(cls.getModifiers())) {
            return UNBOUND;
        }
        if (cls == null) {
            JavaType javaType2 = this._contextType;
            if (javaType2 != null) {
                name = javaType2.toString();
            } else {
                name = CrashTimeDataCollector.ANDROID_RUNTIME_UNKNOWN;
            }
        } else {
            name = cls.getName();
        }
        throw new IllegalArgumentException("Type variable '" + str + "' can not be resolved (with context of class " + name + ")");
    }

    public JavaType resolveType(Type type) {
        return this._typeFactory._constructType(type, this);
    }

    public String toString() {
        if (this._bindings == null) {
            _resolve();
        }
        StringBuilder sb = new StringBuilder("[TypeBindings for ");
        JavaType javaType = this._contextType;
        if (javaType != null) {
            sb.append(javaType.toString());
        } else {
            sb.append(this._contextClass.getName());
        }
        sb.append(": ");
        sb.append(this._bindings);
        sb.append("]");
        return sb.toString();
    }
}
