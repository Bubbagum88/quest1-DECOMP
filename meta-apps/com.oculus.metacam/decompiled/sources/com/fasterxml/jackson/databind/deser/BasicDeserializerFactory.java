package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.core.JsonLocation;
import com.fasterxml.jackson.databind.AbstractTypeResolver;
import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.BeanProperty;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.DeserializationFeature;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.KeyDeserializer;
import com.fasterxml.jackson.databind.PropertyName;
import com.fasterxml.jackson.databind.annotation.NoClass;
import com.fasterxml.jackson.databind.cfg.DeserializerFactoryConfig;
import com.fasterxml.jackson.databind.deser.impl.CreatorCollector;
import com.fasterxml.jackson.databind.deser.std.ArrayBlockingQueueDeserializer;
import com.fasterxml.jackson.databind.deser.std.CollectionDeserializer;
import com.fasterxml.jackson.databind.deser.std.EnumDeserializer;
import com.fasterxml.jackson.databind.deser.std.EnumMapDeserializer;
import com.fasterxml.jackson.databind.deser.std.EnumSetDeserializer;
import com.fasterxml.jackson.databind.deser.std.JacksonDeserializers;
import com.fasterxml.jackson.databind.deser.std.JsonNodeDeserializer;
import com.fasterxml.jackson.databind.deser.std.MapDeserializer;
import com.fasterxml.jackson.databind.deser.std.ObjectArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.PrimitiveArrayDeserializers;
import com.fasterxml.jackson.databind.deser.std.StdKeyDeserializer;
import com.fasterxml.jackson.databind.deser.std.StdKeyDeserializers;
import com.fasterxml.jackson.databind.deser.std.StdValueInstantiator;
import com.fasterxml.jackson.databind.deser.std.StringArrayDeserializer;
import com.fasterxml.jackson.databind.deser.std.StringCollectionDeserializer;
import com.fasterxml.jackson.databind.introspect.Annotated;
import com.fasterxml.jackson.databind.introspect.AnnotatedClass;
import com.fasterxml.jackson.databind.introspect.AnnotatedConstructor;
import com.fasterxml.jackson.databind.introspect.AnnotatedMember;
import com.fasterxml.jackson.databind.introspect.AnnotatedMethod;
import com.fasterxml.jackson.databind.introspect.AnnotatedParameter;
import com.fasterxml.jackson.databind.introspect.AnnotatedWithParams;
import com.fasterxml.jackson.databind.introspect.BeanPropertyDefinition;
import com.fasterxml.jackson.databind.introspect.VisibilityChecker;
import com.fasterxml.jackson.databind.jsontype.NamedType;
import com.fasterxml.jackson.databind.jsontype.TypeDeserializer;
import com.fasterxml.jackson.databind.jsontype.TypeResolverBuilder;
import com.fasterxml.jackson.databind.type.ArrayType;
import com.fasterxml.jackson.databind.type.CollectionLikeType;
import com.fasterxml.jackson.databind.type.CollectionType;
import com.fasterxml.jackson.databind.type.MapLikeType;
import com.fasterxml.jackson.databind.type.MapType;
import com.fasterxml.jackson.databind.util.ArrayBuilders;
import com.fasterxml.jackson.databind.util.ClassUtil;
import com.fasterxml.jackson.databind.util.EnumResolver;
import java.io.Serializable;
import java.lang.reflect.Constructor;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collection;
import java.util.EnumMap;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ArrayBlockingQueue;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* loaded from: classes.dex */
public abstract class BasicDeserializerFactory extends DeserializerFactory implements Serializable {
    public static final HashMap<String, Class<? extends Collection>> _collectionFallbacks;
    public static final HashMap<String, Class<? extends Map>> _mapFallbacks;
    public final DeserializerFactoryConfig _factoryConfig;
    public static final Class<?> CLASS_OBJECT = Object.class;
    public static final Class<?> CLASS_STRING = String.class;
    public static final Class<?> CLASS_CHAR_BUFFER = CharSequence.class;
    public static final Class<?> CLASS_ITERABLE = Iterable.class;

    static {
        HashMap<String, Class<? extends Map>> hashMap = new HashMap<>();
        _mapFallbacks = hashMap;
        hashMap.put(Map.class.getName(), LinkedHashMap.class);
        _mapFallbacks.put(ConcurrentMap.class.getName(), ConcurrentHashMap.class);
        HashMap<String, Class<? extends Map>> hashMap2 = _mapFallbacks;
        hashMap2.put(SortedMap.class.getName(), TreeMap.class);
        hashMap2.put("java.util.NavigableMap", TreeMap.class);
        try {
            hashMap2.put(ConcurrentNavigableMap.class.getName(), ConcurrentSkipListMap.class);
        } catch (Throwable th) {
            System.err.println("Problems with (optional) types: " + th);
        }
        HashMap<String, Class<? extends Collection>> hashMap3 = new HashMap<>();
        _collectionFallbacks = hashMap3;
        hashMap3.put(Collection.class.getName(), ArrayList.class);
        _collectionFallbacks.put(List.class.getName(), ArrayList.class);
        HashMap<String, Class<? extends Collection>> hashMap4 = _collectionFallbacks;
        hashMap4.put(Set.class.getName(), HashSet.class);
        HashMap<String, Class<? extends Collection>> hashMap5 = _collectionFallbacks;
        hashMap4.put(SortedSet.class.getName(), TreeSet.class);
        hashMap5.put(Queue.class.getName(), LinkedList.class);
        hashMap5.put("java.util.Deque", LinkedList.class);
        hashMap5.put("java.util.NavigableSet", TreeSet.class);
    }

    public BasicDeserializerFactory(DeserializerFactoryConfig deserializerFactoryConfig) {
        this._factoryConfig = deserializerFactoryConfig;
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x00dc  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x0137 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0132 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void _addDeserializerFactoryMethods(com.fasterxml.jackson.databind.DeserializationContext r25, com.fasterxml.jackson.databind.BeanDescription r26, com.fasterxml.jackson.databind.introspect.VisibilityChecker<?> r27, com.fasterxml.jackson.databind.AnnotationIntrospector r28, com.fasterxml.jackson.databind.deser.impl.CreatorCollector r29) throws com.fasterxml.jackson.databind.JsonMappingException {
        /*
            Method dump skipped, instructions count: 361
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BasicDeserializerFactory._addDeserializerFactoryMethods(com.fasterxml.jackson.databind.DeserializationContext, com.fasterxml.jackson.databind.BeanDescription, com.fasterxml.jackson.databind.introspect.VisibilityChecker, com.fasterxml.jackson.databind.AnnotationIntrospector, com.fasterxml.jackson.databind.deser.impl.CreatorCollector):void");
    }

    private KeyDeserializer _createEnumKeyDeserializer(DeserializationContext deserializationContext, JavaType javaType) throws JsonMappingException {
        DeserializationConfig deserializationConfig = deserializationContext._config;
        BeanDescription introspect = deserializationConfig.introspect(javaType);
        JsonDeserializer<Object> findDeserializerFromAnnotation = findDeserializerFromAnnotation(deserializationContext, introspect.getClassInfo());
        if (findDeserializerFromAnnotation != null) {
            return StdKeyDeserializers.constructDelegatingKeyDeserializer(deserializationConfig, javaType, findDeserializerFromAnnotation);
        }
        Class<?> cls = javaType._class;
        if (_findCustomEnumDeserializer(cls, deserializationConfig, introspect) != null) {
            return StdKeyDeserializers.constructDelegatingKeyDeserializer(deserializationConfig, javaType, findDeserializerFromAnnotation);
        }
        EnumResolver<?> constructEnumResolver = constructEnumResolver(cls, deserializationConfig, introspect.findJsonValueMethod());
        for (AnnotatedMethod annotatedMethod : introspect.getFactoryMethods()) {
            if (deserializationConfig.getAnnotationIntrospector().hasCreatorAnnotation(annotatedMethod)) {
                if (annotatedMethod.getRawParameterTypes().length == 1) {
                    Method method = annotatedMethod._method;
                    if (method.getReturnType().isAssignableFrom(cls)) {
                        if (annotatedMethod.getGenericParameterType(0) == String.class) {
                            if (deserializationConfig.canOverrideAccessModifiers()) {
                                ClassUtil.checkAndFixAccess(method);
                            }
                            return new StdKeyDeserializer.EnumKD(constructEnumResolver, annotatedMethod);
                        }
                        throw new IllegalArgumentException("Parameter #0 type for factory method (" + annotatedMethod + ") not suitable, must be java.lang.String");
                    }
                }
                throw new IllegalArgumentException("Unsuitable method (" + annotatedMethod + ") decorated with @JsonCreator (for Enum type " + cls.getName() + ")");
            }
        }
        return new StdKeyDeserializer.EnumKD(constructEnumResolver, null);
    }

    public JsonDeserializer<?> _findCustomEnumDeserializer(Class<?> cls, DeserializationConfig deserializationConfig, BeanDescription beanDescription) throws JsonMappingException {
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (it.hasNext()) {
            JsonDeserializer<?> findEnumDeserializer = it.next().findEnumDeserializer(cls, deserializationConfig, beanDescription);
            if (findEnumDeserializer != null) {
                return findEnumDeserializer;
            }
        }
        return null;
    }

    private JavaType _mapAbstractType2(DeserializationConfig deserializationConfig, JavaType javaType) throws JsonMappingException {
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig._abstractTypeResolvers.length > 0) {
            Iterator<AbstractTypeResolver> it = deserializerFactoryConfig.abstractTypeResolvers().iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("findTypeMapping");
            }
            return null;
        }
        return null;
    }

    public ValueInstantiator _valueInstantiatorInstance(DeserializationConfig deserializationConfig, Annotated annotated, Object obj) throws JsonMappingException {
        if (obj == null) {
            return null;
        }
        if (obj instanceof ValueInstantiator) {
            return (ValueInstantiator) obj;
        }
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == NoClass.class) {
                return null;
            }
            if (ValueInstantiator.class.isAssignableFrom(cls)) {
                if (0 != 0) {
                    throw new NullPointerException("valueInstantiatorInstance");
                }
                return (ValueInstantiator) ClassUtil.createInstance(cls, deserializationConfig.canOverrideAccessModifiers());
            }
            throw new IllegalStateException("AnnotationIntrospector returned Class " + cls.getName() + "; expected Class<ValueInstantiator>");
        }
        throw new IllegalStateException("AnnotationIntrospector returned key deserializer definition of type " + obj.getClass().getName() + "; expected type KeyDeserializer or Class<KeyDeserializer> instead");
    }

    public CreatorProperty constructCreatorProperty(DeserializationContext deserializationContext, BeanDescription beanDescription, String str, int i, AnnotatedParameter annotatedParameter, Object obj) throws JsonMappingException {
        DeserializationConfig deserializationConfig = deserializationContext._config;
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        Boolean hasRequiredMarker = annotationIntrospector == null ? null : annotationIntrospector.hasRequiredMarker(annotatedParameter);
        boolean booleanValue = hasRequiredMarker == null ? false : hasRequiredMarker.booleanValue();
        JavaType _constructType = deserializationConfig.getTypeFactory()._constructType(annotatedParameter._type, beanDescription.bindingsForBeanType());
        BeanProperty.Std std = new BeanProperty.Std(str, _constructType, null, beanDescription.getClassAnnotations(), annotatedParameter, booleanValue);
        JavaType resolveType = resolveType(deserializationContext, beanDescription, _constructType, annotatedParameter);
        if (resolveType != _constructType) {
            std = std.withType(resolveType);
        }
        JsonDeserializer<Object> findDeserializerFromAnnotation = findDeserializerFromAnnotation(deserializationContext, annotatedParameter);
        JavaType modifyTypeByAnnotation = modifyTypeByAnnotation(deserializationContext, annotatedParameter, resolveType);
        TypeDeserializer typeDeserializer = (TypeDeserializer) modifyTypeByAnnotation.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, modifyTypeByAnnotation);
        }
        CreatorProperty creatorProperty = new CreatorProperty(str, modifyTypeByAnnotation, std._wrapperName, typeDeserializer, beanDescription.getClassAnnotations(), annotatedParameter, i, obj, std._isRequired);
        if (findDeserializerFromAnnotation != null) {
            return new CreatorProperty(creatorProperty, (JsonDeserializer<?>) findDeserializerFromAnnotation);
        }
        return creatorProperty;
    }

    public EnumResolver<?> constructEnumResolver(Class<?> cls, DeserializationConfig deserializationConfig, AnnotatedMethod annotatedMethod) {
        if (annotatedMethod != null) {
            Method method = annotatedMethod._method;
            if (deserializationConfig.canOverrideAccessModifiers()) {
                ClassUtil.checkAndFixAccess(method);
            }
            return EnumResolver.constructUsingMethod(cls, method);
        }
        if (deserializationConfig.isEnabled(DeserializationFeature.READ_ENUMS_USING_TO_STRING)) {
            Enum[] enumArr = (Enum[]) cls.getEnumConstants();
            HashMap hashMap = new HashMap();
            int length = enumArr.length;
            while (true) {
                length--;
                if (length >= 0) {
                    Enum r1 = enumArr[length];
                    hashMap.put(r1.toString(), r1);
                } else {
                    return new EnumResolver<>(cls, enumArr, hashMap);
                }
            }
        } else {
            return EnumResolver.constructFor(cls, deserializationConfig.getAnnotationIntrospector());
        }
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createArrayDeserializer(DeserializationContext deserializationContext, ArrayType arrayType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        DeserializationConfig deserializationConfig = deserializationContext._config;
        JavaType contentType = arrayType.getContentType();
        JsonDeserializer<?> jsonDeserializer2 = (JsonDeserializer) contentType.getValueHandler();
        TypeDeserializer typeDeserializer = (TypeDeserializer) contentType.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
        }
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findArrayDeserializer(arrayType, deserializationConfig, beanDescription, typeDeserializer, jsonDeserializer2);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        if (jsonDeserializer == null) {
            if (jsonDeserializer2 == null) {
                Class<?> cls = contentType._class;
                if (cls.isPrimitive()) {
                    return PrimitiveArrayDeserializers.forType(cls);
                }
                if (cls == String.class) {
                    return StringArrayDeserializer.instance;
                }
            }
            if (jsonDeserializer == null) {
                jsonDeserializer = new ObjectArrayDeserializer(arrayType, jsonDeserializer2, typeDeserializer);
            }
        }
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyArrayDeserializer");
            }
        }
        return jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createCollectionDeserializer(DeserializationContext deserializationContext, CollectionType collectionType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        CollectionType collectionType2;
        BeanDescription beanDescription2 = beanDescription;
        JavaType contentType = collectionType.getContentType();
        JsonDeserializer<?> jsonDeserializer2 = (JsonDeserializer) contentType.getValueHandler();
        DeserializationConfig deserializationConfig = deserializationContext._config;
        TypeDeserializer typeDeserializer = (TypeDeserializer) contentType.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
        }
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findCollectionDeserializer(collectionType, deserializationConfig, beanDescription2, typeDeserializer, jsonDeserializer2);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        if (jsonDeserializer == null) {
            Class<?> cls = collectionType._class;
            if (jsonDeserializer2 == null && EnumSet.class.isAssignableFrom(cls)) {
                jsonDeserializer = new EnumSetDeserializer(contentType, null);
            }
        }
        if (jsonDeserializer == null) {
            if (!collectionType._class.isInterface() && !collectionType.isAbstract()) {
                collectionType2 = collectionType;
            } else {
                Class<? extends Collection> cls2 = _collectionFallbacks.get(collectionType._class.getName());
                collectionType2 = cls2 == null ? null : (CollectionType) deserializationConfig.constructSpecializedType(collectionType, cls2);
                if (collectionType2 != null) {
                    beanDescription2 = deserializationConfig.introspectForCreation(collectionType2);
                } else {
                    throw new IllegalArgumentException("Can not find a deserializer for non-concrete Collection type " + collectionType);
                }
            }
            ValueInstantiator findValueInstantiator = findValueInstantiator(deserializationContext, beanDescription2);
            if (!findValueInstantiator.canCreateUsingDefault() && collectionType2._class == ArrayBlockingQueue.class) {
                return new ArrayBlockingQueueDeserializer(collectionType2, jsonDeserializer2, typeDeserializer, findValueInstantiator, null);
            }
            if (contentType._class == String.class) {
                jsonDeserializer = new StringCollectionDeserializer(collectionType2, findValueInstantiator, null, jsonDeserializer2);
            } else {
                jsonDeserializer = new CollectionDeserializer(collectionType2, jsonDeserializer2, typeDeserializer, findValueInstantiator, null);
            }
        }
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyCollectionDeserializer");
            }
        }
        return jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createCollectionLikeDeserializer(DeserializationContext deserializationContext, CollectionLikeType collectionLikeType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        JavaType contentType = collectionLikeType.getContentType();
        JsonDeserializer<?> jsonDeserializer2 = (JsonDeserializer) contentType.getValueHandler();
        DeserializationConfig deserializationConfig = deserializationContext._config;
        TypeDeserializer typeDeserializer = (TypeDeserializer) contentType.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
        }
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findCollectionLikeDeserializer(collectionLikeType, deserializationConfig, beanDescription, typeDeserializer, jsonDeserializer2);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        if (jsonDeserializer != null) {
            DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
            if (deserializerFactoryConfig.hasDeserializerModifiers()) {
                Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
                if (it2.hasNext()) {
                    it2.next();
                    throw new NullPointerException("modifyCollectionLikeDeserializer");
                }
            }
        }
        return jsonDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createEnumDeserializer(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        DeserializationConfig deserializationConfig = deserializationContext._config;
        Class<?> cls = javaType._class;
        JsonDeserializer<?> _findCustomEnumDeserializer = _findCustomEnumDeserializer(cls, deserializationConfig, beanDescription);
        if (_findCustomEnumDeserializer == null) {
            Iterator<AnnotatedMethod> it = beanDescription.getFactoryMethods().iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                AnnotatedMethod next = it.next();
                if (deserializationContext.getAnnotationIntrospector().hasCreatorAnnotation(next)) {
                    if (next.getRawParameterTypes().length == 1 && next._method.getReturnType().isAssignableFrom(cls)) {
                        _findCustomEnumDeserializer = EnumDeserializer.deserializerForCreator(deserializationConfig, cls, next);
                    } else {
                        throw new IllegalArgumentException("Unsuitable method (" + next + ") decorated with @JsonCreator (for Enum type " + cls.getName() + ")");
                    }
                }
            }
            if (_findCustomEnumDeserializer == null) {
                _findCustomEnumDeserializer = new EnumDeserializer(constructEnumResolver(cls, deserializationConfig, beanDescription.findJsonValueMethod()));
            }
        }
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyEnumDeserializer");
            }
        }
        return _findCustomEnumDeserializer;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public KeyDeserializer createKeyDeserializer(DeserializationContext deserializationContext, JavaType javaType) throws JsonMappingException {
        DeserializationConfig deserializationConfig = deserializationContext._config;
        KeyDeserializer keyDeserializer = null;
        if (this._factoryConfig._additionalKeyDeserializers.length > 0) {
            BeanDescription introspectClassAnnotations = deserializationConfig.introspectClassAnnotations(javaType._class);
            Iterator<T> it = new ArrayBuilders.ArrayIterator(this._factoryConfig._additionalKeyDeserializers).iterator();
            while (it.hasNext() && (keyDeserializer = ((KeyDeserializers) it.next()).findKeyDeserializer(javaType, deserializationConfig, introspectClassAnnotations)) == null) {
            }
        }
        if (keyDeserializer == null) {
            if (javaType._class.isEnum()) {
                return _createEnumKeyDeserializer(deserializationContext, javaType);
            }
            BeanDescription introspect = deserializationConfig.introspect(javaType);
            Constructor<?> findSingleArgConstructor = introspect.findSingleArgConstructor(String.class);
            if (findSingleArgConstructor != null) {
                if (deserializationConfig.canOverrideAccessModifiers()) {
                    ClassUtil.checkAndFixAccess(findSingleArgConstructor);
                }
                keyDeserializer = new StdKeyDeserializer.StringCtorKeyDeserializer(findSingleArgConstructor);
            } else {
                Method findFactoryMethod = introspect.findFactoryMethod(String.class);
                if (findFactoryMethod != null) {
                    if (deserializationConfig.canOverrideAccessModifiers()) {
                        ClassUtil.checkAndFixAccess(findFactoryMethod);
                    }
                    keyDeserializer = new StdKeyDeserializer.StringFactoryKeyDeserializer(findFactoryMethod);
                } else {
                    keyDeserializer = null;
                }
            }
        }
        if (keyDeserializer != null) {
            DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
            if (deserializerFactoryConfig.hasDeserializerModifiers()) {
                Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
                if (it2.hasNext()) {
                    it2.next();
                    throw new NullPointerException("modifyKeyDeserializer");
                }
            }
        }
        return keyDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r10v0 */
    /* JADX WARN: Type inference failed for: r10v1 */
    /* JADX WARN: Type inference failed for: r10v10 */
    /* JADX WARN: Type inference failed for: r10v2, types: [com.fasterxml.jackson.databind.JsonDeserializer<?>] */
    /* JADX WARN: Type inference failed for: r10v3 */
    /* JADX WARN: Type inference failed for: r10v4, types: [com.fasterxml.jackson.databind.deser.std.MapDeserializer] */
    /* JADX WARN: Type inference failed for: r10v8, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    /* JADX WARN: Type inference failed for: r10v9 */
    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createMapDeserializer(DeserializationContext deserializationContext, MapType mapType, BeanDescription beanDescription) throws JsonMappingException {
        ?? r10;
        HashSet<String> hashSet;
        BeanDescription beanDescription2 = beanDescription;
        MapType mapType2 = mapType;
        DeserializationConfig deserializationConfig = deserializationContext._config;
        JavaType keyType = mapType2.getKeyType();
        JavaType contentType = mapType2.getContentType();
        JsonDeserializer<?> jsonDeserializer = (JsonDeserializer) contentType.getValueHandler();
        KeyDeserializer keyDeserializer = (KeyDeserializer) keyType.getValueHandler();
        TypeDeserializer typeDeserializer = (TypeDeserializer) contentType.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
        }
        TypeDeserializer typeDeserializer2 = typeDeserializer;
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                r10 = it.next().findMapDeserializer(mapType2, deserializationConfig, beanDescription2, keyDeserializer, typeDeserializer2, jsonDeserializer);
                if (r10 != 0) {
                    break;
                }
            } else {
                r10 = 0;
                break;
            }
        }
        if (r10 == 0) {
            Class<?> cls = mapType2._class;
            r10 = r10;
            if (EnumMap.class.isAssignableFrom(cls)) {
                Class<?> cls2 = keyType._class;
                if (cls2 != null && cls2.isEnum()) {
                    r10 = new EnumMapDeserializer(mapType2, null, jsonDeserializer, typeDeserializer);
                } else {
                    throw new IllegalArgumentException("Can not construct EnumMap; generic (key) type not available");
                }
            }
            if (r10 == 0) {
                if (mapType2._class.isInterface() || mapType2.isAbstract()) {
                    Class<? extends Map> cls3 = _mapFallbacks.get(cls.getName());
                    if (cls3 != null) {
                        mapType2 = (MapType) deserializationConfig.constructSpecializedType(mapType2, cls3);
                        beanDescription2 = deserializationConfig.introspectForCreation(mapType2);
                    } else {
                        throw new IllegalArgumentException("Can not find a deserializer for non-concrete Map type " + mapType2);
                    }
                }
                r10 = new MapDeserializer(mapType2, findValueInstantiator(deserializationContext, beanDescription2), keyDeserializer, jsonDeserializer, typeDeserializer2);
                String[] findPropertiesToIgnore = deserializationConfig.getAnnotationIntrospector().findPropertiesToIgnore(beanDescription2.getClassInfo());
                if (findPropertiesToIgnore != null && findPropertiesToIgnore.length != 0) {
                    hashSet = ArrayBuilders.arrayToSet(findPropertiesToIgnore);
                } else {
                    hashSet = null;
                }
                r10._ignorableProperties = hashSet;
            }
        }
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyMapDeserializer");
            }
        }
        return r10;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createMapLikeDeserializer(DeserializationContext deserializationContext, MapLikeType mapLikeType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        JavaType keyType = mapLikeType.getKeyType();
        JavaType contentType = mapLikeType.getContentType();
        DeserializationConfig deserializationConfig = deserializationContext._config;
        JsonDeserializer<?> jsonDeserializer2 = (JsonDeserializer) contentType.getValueHandler();
        KeyDeserializer keyDeserializer = (KeyDeserializer) keyType.getValueHandler();
        TypeDeserializer typeDeserializer = (TypeDeserializer) contentType.getTypeHandler();
        if (typeDeserializer == null) {
            typeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
        }
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findMapLikeDeserializer(mapLikeType, deserializationConfig, beanDescription, keyDeserializer, typeDeserializer, jsonDeserializer2);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        if (jsonDeserializer != null) {
            DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
            if (deserializerFactoryConfig.hasDeserializerModifiers()) {
                Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig.deserializerModifiers().iterator();
                if (it2.hasNext()) {
                    it2.next();
                    throw new NullPointerException("modifyMapLikeDeserializer");
                }
            }
        }
        return jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<?> createTreeDeserializer(DeserializationConfig deserializationConfig, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        Class<?> cls = javaType._class;
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findTreeNodeDeserializer(cls, deserializationConfig, beanDescription);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        return jsonDeserializer != null ? jsonDeserializer : JsonNodeDeserializer.getDeserializer(cls);
    }

    public JsonDeserializer<Object> findDeserializerFromAnnotation(DeserializationContext deserializationContext, Annotated annotated) throws JsonMappingException {
        Object findDeserializer = deserializationContext.getAnnotationIntrospector().findDeserializer(annotated);
        if (findDeserializer == null) {
            return null;
        }
        return deserializationContext.deserializerInstance(annotated, findDeserializer);
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public TypeDeserializer findTypeDeserializer(DeserializationConfig deserializationConfig, JavaType javaType) throws JsonMappingException {
        JavaType mapAbstractType;
        Class<?> cls;
        AnnotatedClass classInfo = deserializationConfig.introspectClassAnnotations(javaType._class).getClassInfo();
        AnnotationIntrospector annotationIntrospector = deserializationConfig.getAnnotationIntrospector();
        TypeResolverBuilder<?> findTypeResolver = annotationIntrospector.findTypeResolver(deserializationConfig, classInfo, javaType);
        Collection<NamedType> collection = null;
        if (findTypeResolver == null) {
            findTypeResolver = deserializationConfig._base._typeResolverBuilder;
            if (findTypeResolver == null) {
                return null;
            }
        } else {
            collection = deserializationConfig._subtypeResolver.collectAndResolveSubtypes(classInfo, deserializationConfig, annotationIntrospector);
        }
        if (findTypeResolver.getDefaultImpl() == null && javaType.isAbstract() && (mapAbstractType = mapAbstractType(deserializationConfig, javaType)) != null && (cls = mapAbstractType._class) != javaType._class) {
            findTypeResolver.defaultImpl(cls);
        }
        return findTypeResolver.buildTypeDeserializer(deserializationConfig, javaType, collection);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r28v0, types: [com.fasterxml.jackson.databind.deser.BasicDeserializerFactory] */
    /* JADX WARN: Type inference failed for: r5v10, types: [com.fasterxml.jackson.databind.deser.ValueInstantiator] */
    /* JADX WARN: Type inference failed for: r5v9, types: [com.fasterxml.jackson.databind.deser.std.JacksonDeserializers$JsonLocationInstantiator] */
    public ValueInstantiator findValueInstantiator(DeserializationContext deserializationContext, BeanDescription beanDescription) throws JsonMappingException {
        StdValueInstantiator stdValueInstantiator;
        JavaType resolveType;
        String str;
        String str2;
        DeserializationConfig deserializationConfig = deserializationContext._config;
        AnnotatedClass classInfo = beanDescription.getClassInfo();
        Object findValueInstantiator = deserializationContext.getAnnotationIntrospector().findValueInstantiator(classInfo);
        if (findValueInstantiator != null) {
            stdValueInstantiator = _valueInstantiatorInstance(deserializationConfig, classInfo, findValueInstantiator);
        } else {
            stdValueInstantiator = null;
        }
        if (stdValueInstantiator == null) {
            if (beanDescription.getBeanClass() == JsonLocation.class) {
                stdValueInstantiator = JacksonDeserializers.JsonLocationInstantiator.instance;
            } else {
                stdValueInstantiator = null;
            }
            if (stdValueInstantiator == null) {
                CreatorCollector creatorCollector = new CreatorCollector(beanDescription, deserializationContext.canOverrideAccessModifiers());
                AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
                DeserializationConfig deserializationConfig2 = deserializationContext._config;
                VisibilityChecker<?> findAutoDetectVisibility = annotationIntrospector.findAutoDetectVisibility(classInfo, deserializationConfig2.getDefaultVisibilityChecker());
                _addDeserializerFactoryMethods(deserializationContext, beanDescription, findAutoDetectVisibility, annotationIntrospector, creatorCollector);
                if (beanDescription._type.isConcrete()) {
                    AnnotatedConstructor findDefaultConstructor = beanDescription.findDefaultConstructor();
                    if (findDefaultConstructor != null) {
                        if (!(creatorCollector._defaultConstructor != null) || annotationIntrospector.hasCreatorAnnotation(findDefaultConstructor)) {
                            creatorCollector.setDefaultCreator(findDefaultConstructor);
                        }
                    }
                    AnnotatedConstructor annotatedConstructor = null;
                    String[] strArr = null;
                    for (BeanPropertyDefinition beanPropertyDefinition : beanDescription.findProperties()) {
                        AnnotatedParameter constructorParameter = beanPropertyDefinition.getConstructorParameter();
                        if (constructorParameter != null) {
                            AnnotatedWithParams annotatedWithParams = constructorParameter._owner;
                            if (annotatedWithParams instanceof AnnotatedConstructor) {
                                if (annotatedConstructor == null) {
                                    annotatedConstructor = (AnnotatedConstructor) annotatedWithParams;
                                    strArr = new String[annotatedConstructor.getParameterCount()];
                                }
                                strArr[constructorParameter._index] = beanPropertyDefinition.getName();
                            }
                        }
                    }
                    Iterator<AnnotatedConstructor> it = beanDescription.getConstructors().iterator();
                    while (it.hasNext()) {
                        AnnotatedConstructor next = it.next();
                        int parameterCount = next.getParameterCount();
                        boolean z = annotationIntrospector.hasCreatorAnnotation(next) || next == annotatedConstructor;
                        boolean isCreatorVisible = findAutoDetectVisibility.isCreatorVisible(next);
                        if (parameterCount == 1) {
                            if (next == annotatedConstructor) {
                                str = strArr[0];
                            } else {
                                str = null;
                            }
                            AnnotatedParameter parameter = next.getParameter(0);
                            if (str == null) {
                                PropertyName findNameForDeserialization = parameter == null ? null : annotationIntrospector.findNameForDeserialization(parameter);
                                str = findNameForDeserialization == null ? null : findNameForDeserialization._simpleName;
                            }
                            Object findInjectableValueId = annotationIntrospector.findInjectableValueId(parameter);
                            if (findInjectableValueId != null || (str != null && str.length() > 0)) {
                                creatorCollector.addPropertyCreator(next, new CreatorProperty[]{constructCreatorProperty(deserializationContext, beanDescription, str, 0, parameter, findInjectableValueId)});
                            } else {
                                Class<?> rawParameterType = next.getRawParameterType(0);
                                if (rawParameterType == String.class) {
                                    if (z || isCreatorVisible) {
                                        creatorCollector.addStringCreator(next);
                                    }
                                } else if (rawParameterType == Integer.TYPE || rawParameterType == Integer.class) {
                                    if (z || isCreatorVisible) {
                                        creatorCollector.addIntCreator(next);
                                    }
                                } else if (rawParameterType == Long.TYPE || rawParameterType == Long.class) {
                                    if (z || isCreatorVisible) {
                                        creatorCollector.addLongCreator(next);
                                    }
                                } else if (rawParameterType == Double.TYPE || rawParameterType == Double.class) {
                                    if (z || isCreatorVisible) {
                                        creatorCollector.addDoubleCreator(next);
                                    }
                                } else if (z) {
                                    creatorCollector.addDelegatingCreator(next, null);
                                }
                            }
                        } else if (z || isCreatorVisible) {
                            CreatorProperty[] creatorPropertyArr = new CreatorProperty[parameterCount];
                            AnnotatedParameter annotatedParameter = null;
                            int i = 0;
                            int i2 = 0;
                            for (int i3 = 0; i3 < parameterCount; i3++) {
                                AnnotatedParameter parameter2 = next.getParameter(i3);
                                if (next == annotatedConstructor) {
                                    str2 = strArr[i3];
                                } else {
                                    str2 = null;
                                }
                                if (str2 == null) {
                                    PropertyName findNameForDeserialization2 = parameter2 == null ? null : annotationIntrospector.findNameForDeserialization(parameter2);
                                    str2 = findNameForDeserialization2 == null ? null : findNameForDeserialization2._simpleName;
                                }
                                Object findInjectableValueId2 = annotationIntrospector.findInjectableValueId(parameter2);
                                if (str2 != null && str2.length() > 0) {
                                    i++;
                                    creatorPropertyArr[i3] = constructCreatorProperty(deserializationContext, beanDescription, str2, i3, parameter2, findInjectableValueId2);
                                } else if (findInjectableValueId2 != null) {
                                    i2++;
                                    creatorPropertyArr[i3] = constructCreatorProperty(deserializationContext, beanDescription, str2, i3, parameter2, findInjectableValueId2);
                                } else if (annotatedParameter == null) {
                                    annotatedParameter = parameter2;
                                }
                            }
                            if (z || i > 0 || i2 > 0) {
                                if (i + i2 == parameterCount) {
                                    creatorCollector.addPropertyCreator(next, creatorPropertyArr);
                                } else if (i == 0 && i2 + 1 == parameterCount) {
                                    creatorCollector.addDelegatingCreator(next, creatorPropertyArr);
                                } else if (creatorCollector._incompleteParameter == null) {
                                    creatorCollector._incompleteParameter = annotatedParameter;
                                }
                            }
                        }
                    }
                }
                BeanDescription beanDescription2 = creatorCollector._beanDesc;
                stdValueInstantiator = new StdValueInstantiator(deserializationConfig2, beanDescription2._type);
                AnnotatedWithParams annotatedWithParams2 = creatorCollector._delegateCreator;
                if (annotatedWithParams2 == null) {
                    resolveType = null;
                } else {
                    CreatorProperty[] creatorPropertyArr2 = creatorCollector._delegateArgs;
                    int i4 = 0;
                    if (creatorPropertyArr2 != null) {
                        int length = creatorPropertyArr2.length;
                        int i5 = 0;
                        while (true) {
                            if (i5 >= length) {
                                break;
                            }
                            if (creatorPropertyArr2[i5] == null) {
                                i4 = i5;
                                break;
                            }
                            i5++;
                        }
                    }
                    resolveType = beanDescription2.bindingsForBeanType().resolveType(annotatedWithParams2.getGenericParameterType(i4));
                }
                AnnotatedWithParams annotatedWithParams3 = creatorCollector._defaultConstructor;
                AnnotatedWithParams annotatedWithParams4 = creatorCollector._delegateCreator;
                CreatorProperty[] creatorPropertyArr3 = creatorCollector._delegateArgs;
                AnnotatedWithParams annotatedWithParams5 = creatorCollector._propertyBasedCreator;
                CreatorProperty[] creatorPropertyArr4 = creatorCollector._propertyBasedArgs;
                stdValueInstantiator._defaultCreator = annotatedWithParams3;
                stdValueInstantiator._delegateCreator = annotatedWithParams4;
                stdValueInstantiator._delegateType = resolveType;
                stdValueInstantiator._delegateArguments = creatorPropertyArr3;
                stdValueInstantiator._withArgsCreator = annotatedWithParams5;
                stdValueInstantiator._constructorArguments = creatorPropertyArr4;
                stdValueInstantiator._fromStringCreator = creatorCollector._stringCreator;
                stdValueInstantiator._fromIntCreator = creatorCollector._intCreator;
                stdValueInstantiator._fromLongCreator = creatorCollector._longCreator;
                stdValueInstantiator._fromDoubleCreator = creatorCollector._doubleCreator;
                stdValueInstantiator._fromBooleanCreator = creatorCollector._booleanCreator;
                stdValueInstantiator._incompleteParameter = creatorCollector._incompleteParameter;
            }
        }
        ValueInstantiators[] valueInstantiatorsArr = this._factoryConfig._valueInstantiators;
        if (valueInstantiatorsArr.length > 0) {
            Iterator it2 = new ArrayBuilders.ArrayIterator(valueInstantiatorsArr).iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("findValueInstantiator");
            }
        }
        AnnotatedParameter incompleteParameter = stdValueInstantiator.getIncompleteParameter();
        if (incompleteParameter == null) {
            return stdValueInstantiator;
        }
        throw new IllegalArgumentException("Argument #" + incompleteParameter._index + " of constructor " + incompleteParameter._owner + " has no property name annotation; must have name when multiple-paramater constructor annotated as Creator");
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JavaType mapAbstractType(DeserializationConfig deserializationConfig, JavaType javaType) throws JsonMappingException {
        JavaType _mapAbstractType2;
        while (true) {
            _mapAbstractType2 = _mapAbstractType2(deserializationConfig, javaType);
            if (_mapAbstractType2 == null) {
                return javaType;
            }
            Class<?> cls = javaType._class;
            Class<?> cls2 = _mapAbstractType2._class;
            if (cls == cls2 || !cls.isAssignableFrom(cls2)) {
                break;
            }
            javaType = _mapAbstractType2;
        }
        throw new IllegalArgumentException("Invalid abstract type resolution from " + javaType + " to " + _mapAbstractType2 + ": latter is not a subtype of former");
    }

    public <T extends JavaType> T modifyTypeByAnnotation(DeserializationContext deserializationContext, Annotated annotated, T t) throws JsonMappingException {
        JsonDeserializer<Object> deserializerInstance;
        KeyDeserializer keyDeserializerInstance;
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        Class<?> findDeserializationType = annotationIntrospector.findDeserializationType(annotated, t);
        if (findDeserializationType != null) {
            try {
                t = (T) t.narrowBy(findDeserializationType);
            } catch (IllegalArgumentException e) {
                throw new JsonMappingException("Failed to narrow type " + t + " with concrete-type annotation (value " + findDeserializationType.getName() + "), method '" + annotated.getName() + "': " + e.getMessage(), null, e);
            }
        }
        if (!t.isContainerType()) {
            return t;
        }
        Class<?> findDeserializationKeyType = annotationIntrospector.findDeserializationKeyType(annotated, t.getKeyType());
        if (findDeserializationKeyType != null) {
            if (t instanceof MapLikeType) {
                try {
                    t = (T) t.narrowKey(findDeserializationKeyType);
                } catch (IllegalArgumentException e2) {
                    throw new JsonMappingException("Failed to narrow key type " + t + " with key-type annotation (" + findDeserializationKeyType.getName() + "): " + e2.getMessage(), null, e2);
                }
            } else {
                throw new JsonMappingException("Illegal key-type annotation: type " + t + " is not a Map(-like) type");
            }
        }
        JavaType keyType = t.getKeyType();
        if (keyType != null && keyType.getValueHandler() == null && (keyDeserializerInstance = deserializationContext.keyDeserializerInstance(annotated, annotationIntrospector.findKeyDeserializer(annotated))) != null) {
            t = ((MapLikeType) t).withKeyValueHandler(keyDeserializerInstance);
        }
        Class<?> findDeserializationContentType = annotationIntrospector.findDeserializationContentType(annotated, t.getContentType());
        if (findDeserializationContentType != null) {
            try {
                t = (T) t.narrowContentsBy(findDeserializationContentType);
            } catch (IllegalArgumentException e3) {
                throw new JsonMappingException("Failed to narrow content type " + t + " with content-type annotation (" + findDeserializationContentType.getName() + "): " + e3.getMessage(), null, e3);
            }
        }
        return (t.getContentType().getValueHandler() != null || (deserializerInstance = deserializationContext.deserializerInstance(annotated, annotationIntrospector.findContentDeserializer(annotated))) == null) ? t : (T) t.withContentValueHandler(deserializerInstance);
    }

    public JavaType resolveType(DeserializationContext deserializationContext, BeanDescription beanDescription, JavaType javaType, AnnotatedMember annotatedMember) throws JsonMappingException {
        TypeDeserializer findTypeDeserializer;
        TypeDeserializer buildTypeDeserializer;
        KeyDeserializer keyDeserializerInstance;
        if (javaType.isContainerType()) {
            AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
            if (javaType.getKeyType() != null && (keyDeserializerInstance = deserializationContext.keyDeserializerInstance(annotatedMember, annotationIntrospector.findKeyDeserializer(annotatedMember))) != null) {
                javaType = ((MapLikeType) javaType).withKeyValueHandler(keyDeserializerInstance);
            }
            JsonDeserializer<Object> deserializerInstance = deserializationContext.deserializerInstance(annotatedMember, annotationIntrospector.findContentDeserializer(annotatedMember));
            if (deserializerInstance != null) {
                javaType = javaType.withContentValueHandler(deserializerInstance);
            }
            if (annotatedMember instanceof AnnotatedMember) {
                DeserializationConfig deserializationConfig = deserializationContext._config;
                AnnotationIntrospector annotationIntrospector2 = deserializationConfig.getAnnotationIntrospector();
                TypeResolverBuilder<?> findPropertyContentTypeResolver = annotationIntrospector2.findPropertyContentTypeResolver(deserializationConfig, annotatedMember, javaType);
                JavaType contentType = javaType.getContentType();
                if (findPropertyContentTypeResolver == null) {
                    buildTypeDeserializer = findTypeDeserializer(deserializationConfig, contentType);
                } else {
                    buildTypeDeserializer = findPropertyContentTypeResolver.buildTypeDeserializer(deserializationConfig, contentType, deserializationConfig._subtypeResolver.collectAndResolveSubtypes(annotatedMember, deserializationConfig, annotationIntrospector2, contentType));
                }
                if (buildTypeDeserializer != null) {
                    javaType = javaType.withContentTypeHandler(buildTypeDeserializer);
                }
            }
        }
        if (annotatedMember instanceof AnnotatedMember) {
            DeserializationConfig deserializationConfig2 = deserializationContext._config;
            AnnotationIntrospector annotationIntrospector3 = deserializationConfig2.getAnnotationIntrospector();
            TypeResolverBuilder<?> findPropertyTypeResolver = annotationIntrospector3.findPropertyTypeResolver(deserializationConfig2, annotatedMember, javaType);
            if (findPropertyTypeResolver == null) {
                findTypeDeserializer = findTypeDeserializer(deserializationConfig2, javaType);
            } else {
                findTypeDeserializer = findPropertyTypeResolver.buildTypeDeserializer(deserializationConfig2, javaType, deserializationConfig2._subtypeResolver.collectAndResolveSubtypes(annotatedMember, deserializationConfig2, annotationIntrospector3, javaType));
            }
        } else {
            findTypeDeserializer = findTypeDeserializer(deserializationContext._config, javaType);
        }
        return findTypeDeserializer != null ? javaType.withTypeHandler(findTypeDeserializer) : javaType;
    }
}
