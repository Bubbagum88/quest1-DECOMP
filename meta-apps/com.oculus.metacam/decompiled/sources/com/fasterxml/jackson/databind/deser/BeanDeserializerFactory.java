package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.annotation.ObjectIdGenerator;
import com.fasterxml.jackson.annotation.ObjectIdGenerators;
import com.fasterxml.jackson.databind.AbstractTypeResolver;
import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.BeanProperty;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.MapperFeature;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.cfg.DeserializerFactoryConfig;
import com.fasterxml.jackson.databind.deser.impl.FieldProperty;
import com.fasterxml.jackson.databind.deser.impl.MethodProperty;
import com.fasterxml.jackson.databind.deser.impl.ObjectIdReader;
import com.fasterxml.jackson.databind.deser.impl.PropertyBasedObjectIdGenerator;
import com.fasterxml.jackson.databind.deser.impl.SetterlessProperty;
import com.fasterxml.jackson.databind.deser.impl.ValueInjector;
import com.fasterxml.jackson.databind.deser.std.DateDeserializers;
import com.fasterxml.jackson.databind.deser.std.JacksonDeserializers;
import com.fasterxml.jackson.databind.deser.std.JdkDeserializers;
import com.fasterxml.jackson.databind.deser.std.NumberDeserializers;
import com.fasterxml.jackson.databind.deser.std.StringDeserializer;
import com.fasterxml.jackson.databind.deser.std.ThrowableDeserializer;
import com.fasterxml.jackson.databind.deser.std.UntypedObjectDeserializer;
import com.fasterxml.jackson.databind.ext.OptionalHandlerFactory;
import com.fasterxml.jackson.databind.introspect.AnnotatedClass;
import com.fasterxml.jackson.databind.introspect.AnnotatedField;
import com.fasterxml.jackson.databind.introspect.AnnotatedMember;
import com.fasterxml.jackson.databind.introspect.AnnotatedMethod;
import com.fasterxml.jackson.databind.introspect.AnnotationMap;
import com.fasterxml.jackson.databind.introspect.BeanPropertyDefinition;
import com.fasterxml.jackson.databind.introspect.ObjectIdInfo;
import com.fasterxml.jackson.databind.jsontype.TypeDeserializer;
import com.fasterxml.jackson.databind.type.CollectionType;
import com.fasterxml.jackson.databind.type.TypeFactory;
import com.fasterxml.jackson.databind.util.ArrayBuilders;
import com.fasterxml.jackson.databind.util.ClassUtil;
import com.fasterxml.jackson.databind.util.SimpleBeanPropertyDefinition;
import com.fasterxml.jackson.databind.util.TokenBuffer;
import com.fasterxml.jackson.databind.util.ViewMatcher;
import java.io.Serializable;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class BeanDeserializerFactory extends BasicDeserializerFactory implements Serializable {
    public static final Class<?>[] INIT_CAUSE_PARAMS = {Throwable.class};
    public static final Class<?>[] NO_VIEWS = new Class[0];
    public static final BeanDeserializerFactory instance = new BeanDeserializerFactory(new DeserializerFactoryConfig());

    public BeanDeserializerFactory(DeserializerFactoryConfig deserializerFactoryConfig) {
        super(deserializerFactoryConfig);
    }

    public void addBeanProps(DeserializationContext deserializationContext, BeanDescription beanDescription, BeanDeserializerBuilder beanDeserializerBuilder) throws JsonMappingException {
        ViewMatcher viewMatcher;
        Set<String> ignoredPropertyNames;
        SettableAnyProperty settableAnyProperty;
        SettableBeanProperty[] fromObjectArguments = beanDeserializerBuilder._valueInstantiator.getFromObjectArguments(deserializationContext._config);
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        AnnotatedClass classInfo = beanDescription.getClassInfo();
        Boolean findIgnoreUnknownProperties = annotationIntrospector.findIgnoreUnknownProperties(classInfo);
        if (findIgnoreUnknownProperties != null) {
            beanDeserializerBuilder._ignoreAllUnknown = findIgnoreUnknownProperties.booleanValue();
        }
        HashSet arrayToSet = ArrayBuilders.arrayToSet(annotationIntrospector.findPropertiesToIgnore(classInfo));
        Iterator it = arrayToSet.iterator();
        while (it.hasNext()) {
            beanDeserializerBuilder.addIgnorable((String) it.next());
        }
        AnnotatedMethod findAnySetter = beanDescription.findAnySetter();
        if (findAnySetter != null) {
            if (deserializationContext.canOverrideAccessModifiers()) {
                findAnySetter.fixAccess();
            }
            JavaType resolveType = beanDescription.bindingsForBeanType().resolveType(findAnySetter.getGenericParameterType(1));
            BeanProperty.Std std = new BeanProperty.Std(findAnySetter.getName(), resolveType, null, beanDescription.getClassAnnotations(), findAnySetter, false);
            JavaType resolveType2 = resolveType(deserializationContext, beanDescription, resolveType, findAnySetter);
            JsonDeserializer<Object> findDeserializerFromAnnotation = findDeserializerFromAnnotation(deserializationContext, findAnySetter);
            if (findDeserializerFromAnnotation != null) {
                settableAnyProperty = new SettableAnyProperty(std, findAnySetter, resolveType2, findDeserializerFromAnnotation);
            } else {
                settableAnyProperty = new SettableAnyProperty(std, findAnySetter, modifyTypeByAnnotation(deserializationContext, findAnySetter, resolveType2), (JsonDeserializer<Object>) null);
            }
            beanDeserializerBuilder.setAnySetter(settableAnyProperty);
        }
        if (findAnySetter == null && (ignoredPropertyNames = beanDescription.getIgnoredPropertyNames()) != null) {
            Iterator<String> it2 = ignoredPropertyNames.iterator();
            while (it2.hasNext()) {
                beanDeserializerBuilder.addIgnorable(it2.next());
            }
        }
        boolean z = deserializationContext.isEnabled(MapperFeature.USE_GETTERS_AS_SETTERS) && deserializationContext.isEnabled(MapperFeature.AUTO_DETECT_GETTERS);
        List<BeanPropertyDefinition> findProperties = beanDescription.findProperties();
        ArrayList<BeanPropertyDefinition> arrayList = new ArrayList(Math.max(4, findProperties.size()));
        HashMap hashMap = new HashMap();
        for (BeanPropertyDefinition beanPropertyDefinition : findProperties) {
            String name = beanPropertyDefinition.getName();
            if (!arrayToSet.contains(name)) {
                if (!beanPropertyDefinition.hasConstructorParameter()) {
                    Class<?> cls = null;
                    if (beanPropertyDefinition.hasSetter()) {
                        cls = beanPropertyDefinition.getSetter().getRawParameterType(0);
                    } else if (beanPropertyDefinition.hasField()) {
                        cls = beanPropertyDefinition.getField().getRawType();
                    }
                    if (cls != null) {
                        DeserializationConfig deserializationConfig = deserializationContext._config;
                        Boolean bool = (Boolean) hashMap.get(cls);
                        if (bool == null) {
                            bool = deserializationConfig.getAnnotationIntrospector().isIgnorableType(deserializationConfig.introspectClassAnnotations(cls).getClassInfo());
                            if (bool == null) {
                                bool = Boolean.FALSE;
                            }
                        }
                        if (bool.booleanValue()) {
                            beanDeserializerBuilder.addIgnorable(name);
                        }
                    }
                }
                arrayList.add(beanPropertyDefinition);
            }
        }
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it3 = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it3.hasNext()) {
                it3.next();
                throw new NullPointerException("updateProperties");
            }
        }
        for (BeanPropertyDefinition beanPropertyDefinition2 : arrayList) {
            SettableBeanProperty settableBeanProperty = null;
            if (beanPropertyDefinition2.hasConstructorParameter()) {
                String name2 = beanPropertyDefinition2.getName();
                if (fromObjectArguments != null) {
                    int length = fromObjectArguments.length;
                    int i = 0;
                    while (true) {
                        if (i >= length) {
                            break;
                        }
                        SettableBeanProperty settableBeanProperty2 = fromObjectArguments[i];
                        if (name2.equals(settableBeanProperty2._propName)) {
                            settableBeanProperty = settableBeanProperty2;
                            break;
                        }
                        i++;
                    }
                }
                if (settableBeanProperty != null) {
                    beanDeserializerBuilder.addProperty(settableBeanProperty);
                } else {
                    throw deserializationContext.mappingException("Could not find creator property with name '" + name2 + "' (in class " + beanDescription.getBeanClass().getName() + ")");
                }
            } else {
                if (beanPropertyDefinition2.hasSetter()) {
                    settableBeanProperty = constructSettableProperty(deserializationContext, beanDescription, beanPropertyDefinition2, beanPropertyDefinition2.getSetter().getGenericParameterType(0));
                } else if (beanPropertyDefinition2.hasField()) {
                    settableBeanProperty = constructSettableProperty(deserializationContext, beanDescription, beanPropertyDefinition2, beanPropertyDefinition2.getField().getGenericType());
                } else if (z && beanPropertyDefinition2.hasGetter()) {
                    Class<?> rawType = beanPropertyDefinition2.getGetter().getRawType();
                    if (Collection.class.isAssignableFrom(rawType) || Map.class.isAssignableFrom(rawType)) {
                        AnnotatedMethod getter = beanPropertyDefinition2.getGetter();
                        if (deserializationContext.canOverrideAccessModifiers()) {
                            getter.fixAccess();
                        }
                        JavaType type = getter.getType(beanDescription.bindingsForBeanType());
                        JsonDeserializer<Object> findDeserializerFromAnnotation2 = findDeserializerFromAnnotation(deserializationContext, getter);
                        JavaType modifyTypeByAnnotation = modifyTypeByAnnotation(deserializationContext, getter, type);
                        settableBeanProperty = new SetterlessProperty(beanPropertyDefinition2, modifyTypeByAnnotation, (TypeDeserializer) modifyTypeByAnnotation.getTypeHandler(), beanDescription.getClassAnnotations(), getter);
                        if (findDeserializerFromAnnotation2 != null) {
                            settableBeanProperty = settableBeanProperty.withValueDeserializer(findDeserializerFromAnnotation2);
                        }
                    }
                }
                if (settableBeanProperty != null) {
                    Class<?>[] findViews = beanPropertyDefinition2.findViews();
                    if (findViews == null && !deserializationContext.isEnabled(MapperFeature.DEFAULT_VIEW_INCLUSION)) {
                        findViews = NO_VIEWS;
                    }
                    if (findViews == null) {
                        settableBeanProperty._viewMatcher = null;
                    } else {
                        if (findViews == null) {
                            viewMatcher = ViewMatcher.Empty.instance;
                        } else {
                            int length2 = findViews.length;
                            if (length2 == 0) {
                                viewMatcher = ViewMatcher.Empty.instance;
                            } else if (length2 != 1) {
                                viewMatcher = new ViewMatcher.Multi(findViews);
                            } else {
                                viewMatcher = new ViewMatcher.Single(findViews[0]);
                            }
                        }
                        settableBeanProperty._viewMatcher = viewMatcher;
                    }
                    beanDeserializerBuilder.addProperty(settableBeanProperty);
                }
            }
        }
    }

    public void addInjectables(DeserializationContext deserializationContext, BeanDescription beanDescription, BeanDeserializerBuilder beanDeserializerBuilder) throws JsonMappingException {
        Map<Object, AnnotatedMember> findInjectables = beanDescription.findInjectables();
        if (findInjectables != null) {
            boolean canOverrideAccessModifiers = deserializationContext.canOverrideAccessModifiers();
            for (Map.Entry<Object, AnnotatedMember> entry : findInjectables.entrySet()) {
                AnnotatedMember value = entry.getValue();
                if (canOverrideAccessModifiers) {
                    value.fixAccess();
                }
                String name = value.getName();
                JavaType resolveType = beanDescription.resolveType(value.getGenericType());
                AnnotationMap classAnnotations = beanDescription.getClassAnnotations();
                Object key = entry.getKey();
                List list = beanDeserializerBuilder._injectables;
                if (list == null) {
                    list = new ArrayList();
                    beanDeserializerBuilder._injectables = list;
                }
                list.add(new ValueInjector(name, resolveType, classAnnotations, value, key));
            }
        }
    }

    public void addObjectIdReader(DeserializationContext deserializationContext, BeanDescription beanDescription, BeanDeserializerBuilder beanDeserializerBuilder) throws JsonMappingException {
        JavaType javaType;
        SettableBeanProperty settableBeanProperty;
        ObjectIdGenerator<?> objectIdGeneratorInstance;
        ObjectIdInfo objectIdInfo = beanDescription.getObjectIdInfo();
        if (objectIdInfo == null) {
            return;
        }
        Class<? extends ObjectIdGenerator<?>> cls = objectIdInfo._generator;
        if (cls == ObjectIdGenerators.PropertyGenerator.class) {
            String str = objectIdInfo._propertyName;
            settableBeanProperty = beanDeserializerBuilder._properties.get(str);
            if (settableBeanProperty != null) {
                javaType = settableBeanProperty._type;
                objectIdGeneratorInstance = new PropertyBasedObjectIdGenerator(objectIdInfo._scope);
            } else {
                throw new IllegalArgumentException("Invalid Object Id definition for " + beanDescription.getBeanClass().getName() + ": can not find property with name '" + str + "'");
            }
        } else {
            javaType = deserializationContext.getTypeFactory().findTypeParameters(deserializationContext.constructType(cls), ObjectIdGenerator.class)[0];
            settableBeanProperty = null;
            objectIdGeneratorInstance = deserializationContext.objectIdGeneratorInstance(beanDescription.getClassInfo(), objectIdInfo);
        }
        beanDeserializerBuilder._objectIdReader = ObjectIdReader.construct(javaType, objectIdInfo._propertyName, objectIdGeneratorInstance, deserializationContext.findRootValueDeserializer(javaType), settableBeanProperty);
    }

    public void addReferenceProperties(DeserializationContext deserializationContext, BeanDescription beanDescription, BeanDeserializerBuilder beanDeserializerBuilder) throws JsonMappingException {
        Type rawType;
        Map<String, AnnotatedMember> findBackReferenceProperties = beanDescription.findBackReferenceProperties();
        if (findBackReferenceProperties != null) {
            for (Map.Entry<String, AnnotatedMember> entry : findBackReferenceProperties.entrySet()) {
                String key = entry.getKey();
                AnnotatedMember value = entry.getValue();
                if (value instanceof AnnotatedMethod) {
                    rawType = ((AnnotatedMethod) value).getGenericParameterType(0);
                } else {
                    rawType = value.getRawType();
                }
                DeserializationConfig deserializationConfig = deserializationContext._config;
                SettableBeanProperty constructSettableProperty = constructSettableProperty(deserializationContext, beanDescription, new SimpleBeanPropertyDefinition(value, value.getName(), deserializationConfig == null ? null : deserializationConfig.getAnnotationIntrospector()), rawType);
                HashMap<String, SettableBeanProperty> hashMap = beanDeserializerBuilder._backRefProperties;
                if (hashMap == null) {
                    hashMap = new HashMap<>(4);
                    beanDeserializerBuilder._backRefProperties = hashMap;
                }
                hashMap.put(key, constructSettableProperty);
                Map<String, SettableBeanProperty> map = beanDeserializerBuilder._properties;
                if (map != null) {
                    map.remove(constructSettableProperty._propName);
                }
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:31:0x0084  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> buildBeanDeserializer(com.fasterxml.jackson.databind.DeserializationContext r5, com.fasterxml.jackson.databind.JavaType r6, com.fasterxml.jackson.databind.BeanDescription r7) throws com.fasterxml.jackson.databind.JsonMappingException {
        /*
            r4 = this;
            com.fasterxml.jackson.databind.deser.ValueInstantiator r2 = r4.findValueInstantiator(r5, r7)
            com.fasterxml.jackson.databind.DeserializationConfig r0 = r5._config
            com.fasterxml.jackson.databind.deser.BeanDeserializerBuilder r3 = new com.fasterxml.jackson.databind.deser.BeanDeserializerBuilder
            r3.<init>(r7, r0)
            r3._valueInstantiator = r2
            r4.addBeanProps(r5, r7, r3)
            r4.addObjectIdReader(r5, r7, r3)
            r4.addReferenceProperties(r5, r7, r3)
            r4.addInjectables(r5, r7, r3)
            com.fasterxml.jackson.databind.cfg.DeserializerFactoryConfig r1 = r4._factoryConfig
            boolean r0 = r1.hasDeserializerModifiers()
            if (r0 == 0) goto L3a
            java.lang.Iterable r0 = r1.deserializerModifiers()
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto L3a
            r1.next()
            java.lang.String r1 = "updateBuilder"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L3a:
            boolean r0 = r6.isAbstract()
            if (r0 == 0) goto L9f
            boolean r0 = r2.canCreateUsingDefault()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateUsingDelegate()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromObjectWith()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromString()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromInt()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromLong()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromDouble()
            if (r0 != 0) goto L9d
            boolean r0 = r2.canCreateFromBoolean()
            if (r0 != 0) goto L9d
            r0 = 0
        L71:
            if (r0 != 0) goto L9f
            com.fasterxml.jackson.databind.BeanDescription r1 = r3._beanDesc
            java.util.HashMap<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r0 = r3._backRefProperties
            com.fasterxml.jackson.databind.deser.AbstractDeserializer r2 = new com.fasterxml.jackson.databind.deser.AbstractDeserializer
            r2.<init>(r3, r1, r0)
        L7c:
            com.fasterxml.jackson.databind.cfg.DeserializerFactoryConfig r1 = r4._factoryConfig
            boolean r0 = r1.hasDeserializerModifiers()
            if (r0 == 0) goto La4
            java.lang.Iterable r0 = r1.deserializerModifiers()
            java.util.Iterator r1 = r0.iterator()
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto La4
            r1.next()
            java.lang.String r1 = "modifyDeserializer"
            java.lang.NullPointerException r0 = new java.lang.NullPointerException
            r0.<init>(r1)
            throw r0
        L9d:
            r0 = 1
            goto L71
        L9f:
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r3.build()
            goto L7c
        La4:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerFactory.buildBeanDeserializer(com.fasterxml.jackson.databind.DeserializationContext, com.fasterxml.jackson.databind.JavaType, com.fasterxml.jackson.databind.BeanDescription):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public JsonDeserializer<Object> buildBuilderBasedDeserializer(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        ValueInstantiator findValueInstantiator = findValueInstantiator(deserializationContext, beanDescription);
        DeserializationConfig deserializationConfig = deserializationContext._config;
        BeanDeserializerBuilder beanDeserializerBuilder = new BeanDeserializerBuilder(beanDescription, deserializationConfig);
        beanDeserializerBuilder._valueInstantiator = findValueInstantiator;
        addBeanProps(deserializationContext, beanDescription, beanDeserializerBuilder);
        addObjectIdReader(deserializationContext, beanDescription, beanDeserializerBuilder);
        addReferenceProperties(deserializationContext, beanDescription, beanDeserializerBuilder);
        addInjectables(deserializationContext, beanDescription, beanDeserializerBuilder);
        JsonPOJOBuilder.Value findPOJOBuilderConfig = beanDescription.findPOJOBuilderConfig();
        String str = findPOJOBuilderConfig == null ? "build" : findPOJOBuilderConfig.buildMethodName;
        AnnotatedMethod findMethod = beanDescription.findMethod(str, null);
        if (findMethod != null && deserializationConfig.canOverrideAccessModifiers()) {
            ClassUtil.checkAndFixAccess(findMethod._method);
        }
        beanDeserializerBuilder._buildMethod = findMethod;
        beanDeserializerBuilder._builderConfig = findPOJOBuilderConfig;
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("updateBuilder");
            }
        }
        JsonDeserializer<?> buildBuilderBased = beanDeserializerBuilder.buildBuilderBased(javaType, str);
        DeserializerFactoryConfig deserializerFactoryConfig2 = this._factoryConfig;
        if (deserializerFactoryConfig2.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig2.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyDeserializer");
            }
        }
        return buildBuilderBased;
    }

    public JsonDeserializer<Object> buildThrowableDeserializer(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        BeanDeserializerBuilder beanDeserializerBuilder = new BeanDeserializerBuilder(beanDescription, deserializationContext._config);
        beanDeserializerBuilder._valueInstantiator = findValueInstantiator(deserializationContext, beanDescription);
        addBeanProps(deserializationContext, beanDescription, beanDeserializerBuilder);
        AnnotatedMethod findMethod = beanDescription.findMethod("initCause", INIT_CAUSE_PARAMS);
        if (findMethod != null) {
            DeserializationConfig deserializationConfig = deserializationContext._config;
            SettableBeanProperty constructSettableProperty = constructSettableProperty(deserializationContext, beanDescription, new SimpleBeanPropertyDefinition(findMethod, "cause", deserializationConfig == null ? null : deserializationConfig.getAnnotationIntrospector()), findMethod.getGenericParameterType(0));
            if (constructSettableProperty != null) {
                beanDeserializerBuilder._properties.put(constructSettableProperty._propName, constructSettableProperty);
            }
        }
        beanDeserializerBuilder.addIgnorable("localizedMessage");
        beanDeserializerBuilder.addIgnorable("suppressed");
        beanDeserializerBuilder.addIgnorable("message");
        DeserializerFactoryConfig deserializerFactoryConfig = this._factoryConfig;
        if (deserializerFactoryConfig.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it = deserializerFactoryConfig.deserializerModifiers().iterator();
            if (it.hasNext()) {
                it.next();
                throw new NullPointerException("updateBuilder");
            }
        }
        JsonDeserializer<?> build = beanDeserializerBuilder.build();
        if (build instanceof BeanDeserializer) {
            build = new ThrowableDeserializer((BeanDeserializer) build);
        }
        DeserializerFactoryConfig deserializerFactoryConfig2 = this._factoryConfig;
        if (deserializerFactoryConfig2.hasDeserializerModifiers()) {
            Iterator<BeanDeserializerModifier> it2 = deserializerFactoryConfig2.deserializerModifiers().iterator();
            if (it2.hasNext()) {
                it2.next();
                throw new NullPointerException("modifyDeserializer");
            }
        }
        return build;
    }

    public SettableBeanProperty constructSettableProperty(DeserializationContext deserializationContext, BeanDescription beanDescription, BeanPropertyDefinition beanPropertyDefinition, Type type) throws JsonMappingException {
        AnnotatedMember mutator = beanPropertyDefinition.getMutator();
        if (deserializationContext.canOverrideAccessModifiers()) {
            mutator.fixAccess();
        }
        JavaType resolveType = beanDescription.resolveType(type);
        BeanProperty.Std std = new BeanProperty.Std(beanPropertyDefinition.getName(), resolveType, beanPropertyDefinition.getWrapperName(), beanDescription.getClassAnnotations(), mutator, beanPropertyDefinition.isRequired());
        JavaType resolveType2 = resolveType(deserializationContext, beanDescription, resolveType, mutator);
        if (resolveType2 != resolveType) {
            std.withType(resolveType2);
        }
        JsonDeserializer<?> findDeserializerFromAnnotation = findDeserializerFromAnnotation(deserializationContext, mutator);
        JavaType modifyTypeByAnnotation = modifyTypeByAnnotation(deserializationContext, mutator, resolveType2);
        TypeDeserializer typeDeserializer = (TypeDeserializer) modifyTypeByAnnotation.getTypeHandler();
        SettableBeanProperty methodProperty = mutator instanceof AnnotatedMethod ? new MethodProperty(beanPropertyDefinition, modifyTypeByAnnotation, typeDeserializer, beanDescription.getClassAnnotations(), (AnnotatedMethod) mutator) : new FieldProperty(beanPropertyDefinition, modifyTypeByAnnotation, typeDeserializer, beanDescription.getClassAnnotations(), (AnnotatedField) mutator);
        if (findDeserializerFromAnnotation != null) {
            methodProperty = methodProperty.withValueDeserializer(findDeserializerFromAnnotation);
        }
        AnnotationIntrospector.ReferenceProperty findReferenceType = beanPropertyDefinition.findReferenceType();
        if (findReferenceType != null) {
            if (findReferenceType._type == AnnotationIntrospector.ReferenceProperty.Type.MANAGED_REFERENCE) {
                methodProperty._managedReferenceName = findReferenceType._name;
            }
        }
        return methodProperty;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<Object> createBeanDeserializer(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        JsonDeserializer<?> jsonDeserializer;
        JsonDeserializer<?> jsonDeserializer2;
        boolean z;
        JavaType unknownType;
        JavaType materializeAbstractType;
        DeserializationConfig deserializationConfig = deserializationContext._config;
        Iterator<Deserializers> it = this._factoryConfig.deserializers().iterator();
        while (true) {
            if (it.hasNext()) {
                jsonDeserializer = it.next().findBeanDeserializer(javaType, deserializationConfig, beanDescription);
                if (jsonDeserializer != null) {
                    break;
                }
            } else {
                jsonDeserializer = null;
                break;
            }
        }
        if (jsonDeserializer != null) {
            return jsonDeserializer;
        }
        if (Throwable.class.isAssignableFrom(javaType._class)) {
            return buildThrowableDeserializer(deserializationContext, javaType, beanDescription);
        }
        if (javaType.isAbstract() && (materializeAbstractType = materializeAbstractType(deserializationContext, javaType, beanDescription)) != null) {
            return buildBeanDeserializer(deserializationContext, materializeAbstractType, deserializationConfig.introspect(materializeAbstractType));
        }
        Class<?> cls = javaType._class;
        String name = cls.getName();
        if (!cls.isPrimitive() && !name.startsWith("java.")) {
            if (name.startsWith("com.fasterxml.")) {
                if (cls == TokenBuffer.class) {
                    jsonDeserializer2 = JacksonDeserializers.TokenBufferDeserializer.instance;
                } else {
                    jsonDeserializer2 = JavaType.class.isAssignableFrom(cls) ? JacksonDeserializers.JavaTypeDeserializer.instance : null;
                }
            } else {
                jsonDeserializer2 = null;
            }
        } else if (cls == BasicDeserializerFactory.CLASS_OBJECT) {
            jsonDeserializer2 = UntypedObjectDeserializer.instance;
        } else if (cls != BasicDeserializerFactory.CLASS_STRING && cls != BasicDeserializerFactory.CLASS_CHAR_BUFFER) {
            if (cls == BasicDeserializerFactory.CLASS_ITERABLE) {
                jsonDeserializer2 = createCollectionDeserializer(deserializationContext, CollectionType.construct(Collection.class, javaType.containedTypeCount() > 0 ? javaType.containedType(0) : TypeFactory.unknownType()), beanDescription);
            } else {
                jsonDeserializer2 = NumberDeserializers.find(cls, name);
                if (jsonDeserializer2 == null && (jsonDeserializer2 = DateDeserializers.find(cls, name)) == null) {
                    jsonDeserializer2 = JdkDeserializers.find(cls, name);
                }
            }
        } else {
            jsonDeserializer2 = StringDeserializer.instance;
        }
        if (jsonDeserializer2 == null) {
            if (AtomicReference.class.isAssignableFrom(javaType._class)) {
                JavaType[] findTypeParameters = deserializationContext.getTypeFactory().findTypeParameters(javaType, AtomicReference.class);
                if (findTypeParameters != null && findTypeParameters.length >= 1) {
                    unknownType = findTypeParameters[0];
                } else {
                    unknownType = TypeFactory.unknownType();
                }
                jsonDeserializer2 = new JdkDeserializers.AtomicReferenceDeserializer(unknownType, null);
            } else {
                OptionalHandlerFactory optionalHandlerFactory = OptionalHandlerFactory.instance;
                DeserializationConfig deserializationConfig2 = deserializationContext._config;
                Class<?> cls2 = javaType._class;
                jsonDeserializer2 = null;
                if (!cls2.getName().startsWith("javax.xml.")) {
                    Class<?> cls3 = cls2;
                    Class<? super Object> superclass = cls2.getSuperclass();
                    while (true) {
                        z = true;
                        if (superclass == null) {
                            while (true) {
                                if (cls3 == null) {
                                    z = false;
                                    break;
                                }
                                if (OptionalHandlerFactory.hasInterfaceStartingWith(optionalHandlerFactory, cls3, "javax.xml.")) {
                                    break;
                                }
                                cls3 = cls3.getSuperclass();
                            }
                        } else {
                            if (superclass.getName().startsWith("javax.xml.")) {
                                break;
                            }
                            superclass = superclass.getSuperclass();
                        }
                    }
                    if (!z) {
                        if (OptionalHandlerFactory.doesImplement(optionalHandlerFactory, cls2, "org.w3c.dom.Node")) {
                            jsonDeserializer2 = (JsonDeserializer) OptionalHandlerFactory.instantiate(optionalHandlerFactory, "com.fasterxml.jackson.databind.ext.DOMDeserializer$DocumentDeserializer");
                        } else if (OptionalHandlerFactory.doesImplement(optionalHandlerFactory, cls2, "org.w3c.dom.Node")) {
                            jsonDeserializer2 = (JsonDeserializer) OptionalHandlerFactory.instantiate(optionalHandlerFactory, "com.fasterxml.jackson.databind.ext.DOMDeserializer$NodeDeserializer");
                        }
                    }
                }
                Object instantiate = OptionalHandlerFactory.instantiate(optionalHandlerFactory, "com.fasterxml.jackson.databind.ext.CoreXMLDeserializers");
                if (instantiate != null) {
                    jsonDeserializer2 = ((Deserializers) instantiate).findBeanDeserializer(javaType, deserializationConfig2, beanDescription);
                }
            }
        }
        if (jsonDeserializer2 != null) {
            return jsonDeserializer2;
        }
        if (isPotentialBeanType(javaType._class)) {
            return buildBeanDeserializer(deserializationContext, javaType, beanDescription);
        }
        return null;
    }

    @Override // com.fasterxml.jackson.databind.deser.DeserializerFactory
    public JsonDeserializer<Object> createBuilderBasedDeserializer(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription, Class<?> cls) throws JsonMappingException {
        JavaType constructType = deserializationContext.constructType(cls);
        DeserializationConfig deserializationConfig = deserializationContext._config;
        return buildBuilderBasedDeserializer(deserializationContext, javaType, deserializationConfig.getClassIntrospector().forDeserializationWithBuilder(deserializationConfig, constructType, deserializationConfig));
    }

    public boolean isPotentialBeanType(Class<?> cls) {
        String str;
        String str2;
        if (cls.isAnnotation()) {
            str = "annotation";
        } else if (cls.isArray()) {
            str = "array";
        } else if (cls.isEnum()) {
            str = "enum";
        } else {
            str = cls.isPrimitive() ? "primitive" : null;
        }
        if (str == null) {
            String name = cls.getName();
            if (!(name.startsWith("net.sf.cglib.proxy.") || name.startsWith("org.hibernate.proxy."))) {
                if (cls.getEnclosingMethod() != null) {
                    str2 = "local/anonymous";
                } else {
                    if (1 == 0 && cls.getEnclosingClass() != null) {
                        if (!Modifier.isStatic(cls.getModifiers())) {
                            str2 = "non-static member class";
                        }
                    }
                    str2 = null;
                }
                if (str2 == null) {
                    return true;
                }
                throw new IllegalArgumentException("Can not deserialize Class " + name + " (of type " + str2 + ") as a Bean");
            }
            throw new IllegalArgumentException("Can not deserialize Proxy class " + name + " as a Bean");
        }
        throw new IllegalArgumentException("Can not deserialize Class " + cls.getName() + " (of type " + str + ") as a Bean");
    }

    public JavaType materializeAbstractType(DeserializationContext deserializationContext, JavaType javaType, BeanDescription beanDescription) throws JsonMappingException {
        Iterator<AbstractTypeResolver> it = this._factoryConfig.abstractTypeResolvers().iterator();
        if (!it.hasNext()) {
            return null;
        }
        it.next();
        throw new NullPointerException("resolveAbstractType");
    }
}
