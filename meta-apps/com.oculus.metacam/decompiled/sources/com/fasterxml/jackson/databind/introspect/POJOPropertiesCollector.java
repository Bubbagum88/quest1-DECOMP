package com.fasterxml.jackson.databind.introspect;

import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.MapperFeature;
import com.fasterxml.jackson.databind.PropertyName;
import com.fasterxml.jackson.databind.PropertyNamingStrategy;
import com.fasterxml.jackson.databind.cfg.MapperConfig;
import com.fasterxml.jackson.databind.introspect.POJOPropertyBuilder;
import com.fasterxml.jackson.databind.util.BeanUtil;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* loaded from: classes.dex */
public class POJOPropertiesCollector {
    public final AnnotationIntrospector _annotationIntrospector;
    public final AnnotatedClass _classDef;
    public final MapperConfig<?> _config;
    public final boolean _forSerialization;
    public HashSet<String> _ignoredPropertyNames;
    public LinkedHashMap<Object, AnnotatedMember> _injectables;
    public final String _mutatorPrefix;
    public final JavaType _type;
    public final VisibilityChecker<?> _visibilityChecker;
    public final LinkedHashMap<String, POJOPropertyBuilder> _properties = new LinkedHashMap<>();
    public LinkedList<POJOPropertyBuilder> _creatorProperties = null;
    public LinkedList<AnnotatedMember> _anyGetters = null;
    public LinkedList<AnnotatedMethod> _anySetters = null;
    public LinkedList<AnnotatedMethod> _jsonValueGetters = null;

    public POJOPropertiesCollector(MapperConfig<?> mapperConfig, boolean z, JavaType javaType, AnnotatedClass annotatedClass, String str) {
        this._config = mapperConfig;
        this._forSerialization = z;
        this._type = javaType;
        this._classDef = annotatedClass;
        this._mutatorPrefix = str == null ? "set" : str;
        AnnotationIntrospector annotationIntrospector = mapperConfig.isAnnotationProcessingEnabled() ? mapperConfig.getAnnotationIntrospector() : null;
        this._annotationIntrospector = annotationIntrospector;
        if (annotationIntrospector == null) {
            this._visibilityChecker = this._config.getDefaultVisibilityChecker();
        } else {
            this._visibilityChecker = annotationIntrospector.findAutoDetectVisibility(annotatedClass, this._config.getDefaultVisibilityChecker());
        }
    }

    private void _addIgnored(String str) {
        if (this._forSerialization) {
            return;
        }
        HashSet<String> hashSet = this._ignoredPropertyNames;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            this._ignoredPropertyNames = hashSet;
        }
        hashSet.add(str);
    }

    public void _doAddInjectable(Object obj, AnnotatedMember annotatedMember) {
        if (obj == null) {
            return;
        }
        LinkedHashMap<Object, AnnotatedMember> linkedHashMap = this._injectables;
        if (linkedHashMap == null) {
            linkedHashMap = new LinkedHashMap<>();
            this._injectables = linkedHashMap;
        }
        if (linkedHashMap.put(obj, annotatedMember) != null) {
            throw new IllegalArgumentException("Duplicate injectable value with id '" + String.valueOf(obj) + "' (of type " + obj.getClass().getName() + ")");
        }
    }

    private PropertyNamingStrategy _findNamingStrategy() {
        AnnotationIntrospector annotationIntrospector = this._annotationIntrospector;
        Object findNamingStrategy = annotationIntrospector == null ? null : annotationIntrospector.findNamingStrategy(this._classDef);
        if (findNamingStrategy == null) {
            return this._config._base._propertyNamingStrategy;
        }
        if (findNamingStrategy instanceof PropertyNamingStrategy) {
            return (PropertyNamingStrategy) findNamingStrategy;
        }
        if (findNamingStrategy instanceof Class) {
            Class cls = (Class) findNamingStrategy;
            if (PropertyNamingStrategy.class.isAssignableFrom(cls)) {
                MapperConfig<?> mapperConfig = this._config;
                if (0 != 0) {
                    throw new NullPointerException("namingStrategyInstance");
                }
                return (PropertyNamingStrategy) ClassUtil.createInstance(cls, mapperConfig.canOverrideAccessModifiers());
            }
            throw new IllegalStateException("AnnotationIntrospector returned Class " + cls.getName() + "; expected Class<PropertyNamingStrategy>");
        }
        throw new IllegalStateException("AnnotationIntrospector returned PropertyNamingStrategy definition of type " + findNamingStrategy.getClass().getName() + "; expected type PropertyNamingStrategy or Class<PropertyNamingStrategy> instead");
    }

    public POJOPropertyBuilder _property(String str) {
        LinkedHashMap<String, POJOPropertyBuilder> linkedHashMap = this._properties;
        POJOPropertyBuilder pOJOPropertyBuilder = linkedHashMap.get(str);
        if (pOJOPropertyBuilder != null) {
            return pOJOPropertyBuilder;
        }
        POJOPropertyBuilder pOJOPropertyBuilder2 = new POJOPropertyBuilder(str, this._annotationIntrospector, this._forSerialization);
        linkedHashMap.put(str, pOJOPropertyBuilder2);
        return pOJOPropertyBuilder2;
    }

    public POJOPropertiesCollector collect() {
        Boolean findSerializationSortAlphabetically;
        boolean booleanValue;
        Map<? extends Object, ? extends Object> linkedHashMap;
        String okNameForIsGetter;
        boolean z;
        PropertyName findNameForDeserialization;
        String okNameForMutator;
        boolean z2;
        LinkedHashMap<String, POJOPropertyBuilder> linkedHashMap2 = this._properties;
        linkedHashMap2.clear();
        AnnotationIntrospector annotationIntrospector = this._annotationIntrospector;
        boolean z3 = this._forSerialization;
        boolean z4 = (z3 || this._config.isEnabled(MapperFeature.ALLOW_FINAL_FIELDS_AS_MUTATORS)) ? false : true;
        AnnotatedClass annotatedClass = this._classDef;
        for (AnnotatedField annotatedField : annotatedClass.fields()) {
            String name = annotatedField.getName();
            String str = null;
            if (annotationIntrospector != null) {
                if (z3) {
                    PropertyName findNameForSerialization = annotationIntrospector.findNameForSerialization(annotatedField);
                    if (findNameForSerialization != null) {
                        str = findNameForSerialization._simpleName;
                    }
                } else {
                    PropertyName findNameForDeserialization2 = annotationIntrospector.findNameForDeserialization(annotatedField);
                    if (findNameForDeserialization2 != null) {
                        str = findNameForDeserialization2._simpleName;
                    }
                }
            }
            if ("".equals(str)) {
                str = name;
            }
            boolean z5 = str != null;
            if (!z5) {
                z5 = this._visibilityChecker.isFieldVisible(annotatedField);
            }
            boolean z6 = annotationIntrospector != null && annotationIntrospector.hasIgnoreMarker(annotatedField);
            if (!z4 || str != null || z6 || !Modifier.isFinal(annotatedField._field.getModifiers())) {
                POJOPropertyBuilder _property = _property(name);
                _property._fields = new POJOPropertyBuilder.Linked<>(annotatedField, _property._fields, str, z5, z6);
            }
        }
        for (AnnotatedMethod annotatedMethod : annotatedClass.memberMethods()) {
            int length = annotatedMethod.getRawParameterTypes().length;
            if (length == 0) {
                if (annotationIntrospector != null) {
                    if (annotationIntrospector.hasAnyGetterAnnotation(annotatedMethod)) {
                        LinkedList<AnnotatedMember> linkedList = this._anyGetters;
                        if (linkedList == null) {
                            linkedList = new LinkedList<>();
                            this._anyGetters = linkedList;
                        }
                        linkedList.add(annotatedMethod);
                    } else if (annotationIntrospector.hasAsValueAnnotation(annotatedMethod)) {
                        LinkedList<AnnotatedMethod> linkedList2 = this._jsonValueGetters;
                        if (linkedList2 == null) {
                            linkedList2 = new LinkedList<>();
                            this._jsonValueGetters = linkedList2;
                        }
                        linkedList2.add(annotatedMethod);
                    }
                }
                PropertyName findNameForSerialization2 = annotationIntrospector == null ? null : annotationIntrospector.findNameForSerialization(annotatedMethod);
                String str2 = findNameForSerialization2 != null ? findNameForSerialization2._simpleName : null;
                if (str2 == null) {
                    okNameForIsGetter = BeanUtil.okNameForRegularGetter(annotatedMethod, annotatedMethod.getName());
                    if (okNameForIsGetter == null) {
                        okNameForIsGetter = BeanUtil.okNameForIsGetter(annotatedMethod, annotatedMethod.getName());
                        if (okNameForIsGetter != null) {
                            z = this._visibilityChecker.isIsGetterVisible(annotatedMethod);
                        }
                    } else {
                        z = this._visibilityChecker.isGetterVisible(annotatedMethod);
                    }
                } else {
                    String name2 = annotatedMethod.getName();
                    okNameForIsGetter = BeanUtil.okNameForIsGetter(annotatedMethod, name2);
                    if (okNameForIsGetter == null) {
                        okNameForIsGetter = BeanUtil.okNameForRegularGetter(annotatedMethod, name2);
                    }
                    if (okNameForIsGetter == null) {
                        okNameForIsGetter = annotatedMethod.getName();
                    }
                    if (str2.length() == 0) {
                        str2 = okNameForIsGetter;
                    }
                    z = true;
                }
                boolean hasIgnoreMarker = annotationIntrospector == null ? false : annotationIntrospector.hasIgnoreMarker(annotatedMethod);
                POJOPropertyBuilder _property2 = _property(okNameForIsGetter);
                _property2._getters = new POJOPropertyBuilder.Linked<>(annotatedMethod, _property2._getters, str2, z, hasIgnoreMarker);
            } else if (length == 1) {
                String str3 = null;
                if (annotationIntrospector == null) {
                    findNameForDeserialization = null;
                } else {
                    findNameForDeserialization = annotationIntrospector.findNameForDeserialization(annotatedMethod);
                }
                if (findNameForDeserialization != null) {
                    str3 = findNameForDeserialization._simpleName;
                }
                if (str3 == null) {
                    okNameForMutator = BeanUtil.okNameForMutator(annotatedMethod, this._mutatorPrefix);
                    if (okNameForMutator != null) {
                        z2 = this._visibilityChecker.isSetterVisible(annotatedMethod);
                    }
                } else {
                    okNameForMutator = BeanUtil.okNameForMutator(annotatedMethod, this._mutatorPrefix);
                    if (okNameForMutator == null) {
                        okNameForMutator = annotatedMethod.getName();
                    }
                    if (str3.length() == 0) {
                        str3 = okNameForMutator;
                    }
                    z2 = true;
                }
                boolean hasIgnoreMarker2 = annotationIntrospector == null ? false : annotationIntrospector.hasIgnoreMarker(annotatedMethod);
                POJOPropertyBuilder _property3 = _property(okNameForMutator);
                _property3._setters = new POJOPropertyBuilder.Linked<>(annotatedMethod, _property3._setters, str3, z2, hasIgnoreMarker2);
            } else if (length == 2 && annotationIntrospector != null && annotationIntrospector.hasAnySetterAnnotation(annotatedMethod)) {
                LinkedList<AnnotatedMethod> linkedList3 = this._anySetters;
                if (linkedList3 == null) {
                    linkedList3 = new LinkedList<>();
                    this._anySetters = linkedList3;
                }
                linkedList3.add(annotatedMethod);
            }
        }
        if (annotationIntrospector != null) {
            for (AnnotatedConstructor annotatedConstructor : annotatedClass.getConstructors()) {
                if (this._creatorProperties == null) {
                    this._creatorProperties = new LinkedList<>();
                }
                int parameterCount = annotatedConstructor.getParameterCount();
                for (int i = 0; i < parameterCount; i++) {
                    AnnotatedParameter parameter = annotatedConstructor.getParameter(i);
                    PropertyName findNameForDeserialization3 = annotationIntrospector.findNameForDeserialization(parameter);
                    String str4 = findNameForDeserialization3 == null ? null : findNameForDeserialization3._simpleName;
                    if (str4 != null) {
                        POJOPropertyBuilder _property4 = _property(str4);
                        _property4.addCtor(parameter, str4, true, false);
                        this._creatorProperties.add(_property4);
                    }
                }
            }
            for (AnnotatedMethod annotatedMethod2 : annotatedClass.getStaticMethods()) {
                if (this._creatorProperties == null) {
                    this._creatorProperties = new LinkedList<>();
                }
                int length2 = annotatedMethod2.getRawParameterTypes().length;
                for (int i2 = 0; i2 < length2; i2++) {
                    AnnotatedParameter parameter2 = annotatedMethod2.getParameter(i2);
                    PropertyName findNameForDeserialization4 = annotationIntrospector.findNameForDeserialization(parameter2);
                    String str5 = findNameForDeserialization4 == null ? null : findNameForDeserialization4._simpleName;
                    if (str5 != null) {
                        POJOPropertyBuilder _property5 = _property(str5);
                        _property5.addCtor(parameter2, str5, true, false);
                        this._creatorProperties.add(_property5);
                    }
                }
            }
        }
        if (annotationIntrospector != null) {
            for (AnnotatedMember annotatedMember : annotatedClass.fields()) {
                _doAddInjectable(annotationIntrospector.findInjectableValueId(annotatedMember), annotatedMember);
            }
            for (AnnotatedMethod annotatedMethod3 : annotatedClass.memberMethods()) {
                if (annotatedMethod3.getRawParameterTypes().length == 1) {
                    _doAddInjectable(annotationIntrospector.findInjectableValueId(annotatedMethod3), annotatedMethod3);
                }
            }
        }
        Iterator<Map.Entry<String, POJOPropertyBuilder>> it = linkedHashMap2.entrySet().iterator();
        MapperConfig<?> mapperConfig = this._config;
        boolean z7 = !mapperConfig.isEnabled(MapperFeature.INFER_PROPERTY_MUTATORS);
        while (it.hasNext()) {
            POJOPropertyBuilder value = it.next().getValue();
            POJOPropertyBuilder.Linked<AnnotatedField> linked = value._fields;
            if (!(POJOPropertyBuilder._anyVisible(value, linked) || POJOPropertyBuilder._anyVisible(value, value._getters) || POJOPropertyBuilder._anyVisible(value, value._setters) || POJOPropertyBuilder._anyVisible(value, value._ctorParameters))) {
                it.remove();
            } else {
                if (POJOPropertyBuilder._anyIgnorals(value, linked) || POJOPropertyBuilder._anyIgnorals(value, value._getters) || POJOPropertyBuilder._anyIgnorals(value, value._setters) || POJOPropertyBuilder._anyIgnorals(value, value._ctorParameters)) {
                    if (!(POJOPropertyBuilder._anyExplicitNames(value, linked) || POJOPropertyBuilder._anyExplicitNames(value, value._getters) || POJOPropertyBuilder._anyExplicitNames(value, value._setters) || POJOPropertyBuilder._anyExplicitNames(value, value._ctorParameters))) {
                        it.remove();
                        _addIgnored(value.getName());
                    } else {
                        if (linked != null) {
                            linked = linked.withoutIgnored();
                        }
                        value._fields = linked;
                        POJOPropertyBuilder.Linked<AnnotatedMethod> linked2 = value._getters;
                        if (linked2 != null) {
                            linked2 = linked2.withoutIgnored();
                        }
                        value._getters = linked2;
                        POJOPropertyBuilder.Linked<AnnotatedMethod> linked3 = value._setters;
                        if (linked3 != null) {
                            linked3 = linked3.withoutIgnored();
                        }
                        value._setters = linked3;
                        POJOPropertyBuilder.Linked<AnnotatedParameter> linked4 = value._ctorParameters;
                        if (linked4 != null) {
                            linked4 = linked4.withoutIgnored();
                        }
                        value._ctorParameters = linked4;
                        if (!z3) {
                            if (!(value.getMutator() != null)) {
                                _addIgnored(value.getName());
                            }
                        }
                    }
                }
                POJOPropertyBuilder.Linked<AnnotatedMethod> linked5 = value._getters;
                if (linked5 != null) {
                    linked5 = linked5.withoutNonVisible();
                }
                value._getters = linked5;
                POJOPropertyBuilder.Linked<AnnotatedParameter> linked6 = value._ctorParameters;
                if (linked6 != null) {
                    linked6 = linked6.withoutNonVisible();
                }
                value._ctorParameters = linked6;
                if (z7 || linked5 == null) {
                    POJOPropertyBuilder.Linked<AnnotatedField> linked7 = value._fields;
                    if (linked7 != null) {
                        linked7 = linked7.withoutNonVisible();
                    }
                    value._fields = linked7;
                    POJOPropertyBuilder.Linked<AnnotatedMethod> linked8 = value._setters;
                    if (linked8 != null) {
                        linked8 = linked8.withoutNonVisible();
                    }
                    value._setters = linked8;
                }
            }
        }
        Iterator<Map.Entry<String, POJOPropertyBuilder>> it2 = linkedHashMap2.entrySet().iterator();
        LinkedList linkedList4 = null;
        while (it2.hasNext()) {
            POJOPropertyBuilder value2 = it2.next().getValue();
            POJOPropertyBuilder.Linked findRenamed = POJOPropertyBuilder.findRenamed(value2, value2._ctorParameters, POJOPropertyBuilder.findRenamed(value2, value2._setters, POJOPropertyBuilder.findRenamed(value2, value2._getters, POJOPropertyBuilder.findRenamed(value2, value2._fields, null))));
            String str6 = findRenamed != null ? findRenamed.explicitName : null;
            if (str6 != null) {
                if (linkedList4 == null) {
                    linkedList4 = new LinkedList();
                }
                linkedList4.add(new POJOPropertyBuilder(value2, str6));
                it2.remove();
            }
        }
        if (linkedList4 != null) {
            Iterator it3 = linkedList4.iterator();
            while (it3.hasNext()) {
                POJOPropertyBuilder pOJOPropertyBuilder = (POJOPropertyBuilder) it3.next();
                String name3 = pOJOPropertyBuilder.getName();
                POJOPropertyBuilder pOJOPropertyBuilder2 = linkedHashMap2.get(name3);
                if (pOJOPropertyBuilder2 == null) {
                    linkedHashMap2.put(name3, pOJOPropertyBuilder);
                } else {
                    pOJOPropertyBuilder2.addAll(pOJOPropertyBuilder);
                }
                LinkedList<POJOPropertyBuilder> linkedList5 = this._creatorProperties;
                if (linkedList5 != null) {
                    int i3 = 0;
                    while (true) {
                        if (i3 >= linkedList5.size()) {
                            break;
                        }
                        if (linkedList5.get(i3)._internalName == pOJOPropertyBuilder._internalName) {
                            linkedList5.set(i3, pOJOPropertyBuilder);
                            break;
                        }
                        i3++;
                    }
                }
            }
        }
        PropertyNamingStrategy _findNamingStrategy = _findNamingStrategy();
        if (_findNamingStrategy != null) {
            POJOPropertyBuilder[] pOJOPropertyBuilderArr = (POJOPropertyBuilder[]) linkedHashMap2.values().toArray(new POJOPropertyBuilder[linkedHashMap2.size()]);
            linkedHashMap2.clear();
            for (POJOPropertyBuilder pOJOPropertyBuilder3 : pOJOPropertyBuilderArr) {
                String name4 = pOJOPropertyBuilder3.getName();
                if (z3) {
                    if (pOJOPropertyBuilder3.hasGetter()) {
                        name4 = _findNamingStrategy.nameForGetterMethod(mapperConfig, pOJOPropertyBuilder3.getGetter(), name4);
                    } else if (pOJOPropertyBuilder3.hasField()) {
                        name4 = _findNamingStrategy.nameForField(mapperConfig, pOJOPropertyBuilder3.getField(), name4);
                    }
                } else if (pOJOPropertyBuilder3.hasSetter()) {
                    name4 = _findNamingStrategy.nameForSetterMethod(mapperConfig, pOJOPropertyBuilder3.getSetter(), name4);
                } else if (pOJOPropertyBuilder3.hasConstructorParameter()) {
                    name4 = _findNamingStrategy.nameForConstructorParameter(mapperConfig, pOJOPropertyBuilder3.getConstructorParameter(), name4);
                } else if (pOJOPropertyBuilder3.hasField()) {
                    name4 = _findNamingStrategy.nameForField(mapperConfig, pOJOPropertyBuilder3.getField(), name4);
                } else if (pOJOPropertyBuilder3.hasGetter()) {
                    name4 = _findNamingStrategy.nameForGetterMethod(mapperConfig, pOJOPropertyBuilder3.getGetter(), name4);
                }
                if (!name4.equals(pOJOPropertyBuilder3.getName())) {
                    pOJOPropertyBuilder3 = new POJOPropertyBuilder(pOJOPropertyBuilder3, name4);
                }
                POJOPropertyBuilder pOJOPropertyBuilder4 = linkedHashMap2.get(name4);
                if (pOJOPropertyBuilder4 == null) {
                    linkedHashMap2.put(name4, pOJOPropertyBuilder3);
                } else {
                    pOJOPropertyBuilder4.addAll(pOJOPropertyBuilder3);
                }
            }
        }
        for (POJOPropertyBuilder pOJOPropertyBuilder5 : linkedHashMap2.values()) {
            POJOPropertyBuilder.Linked<AnnotatedField> linked9 = pOJOPropertyBuilder5._fields;
            if (linked9 != null) {
                linked9 = linked9.trimByVisibility();
            }
            pOJOPropertyBuilder5._fields = linked9;
            POJOPropertyBuilder.Linked<AnnotatedMethod> linked10 = pOJOPropertyBuilder5._getters;
            if (linked10 != null) {
                linked10 = linked10.trimByVisibility();
            }
            pOJOPropertyBuilder5._getters = linked10;
            POJOPropertyBuilder.Linked<AnnotatedMethod> linked11 = pOJOPropertyBuilder5._setters;
            if (linked11 != null) {
                linked11 = linked11.trimByVisibility();
            }
            pOJOPropertyBuilder5._setters = linked11;
            POJOPropertyBuilder.Linked<AnnotatedParameter> linked12 = pOJOPropertyBuilder5._ctorParameters;
            if (linked12 != null) {
                linked12 = linked12.trimByVisibility();
            }
            pOJOPropertyBuilder5._ctorParameters = linked12;
        }
        for (POJOPropertyBuilder pOJOPropertyBuilder6 : linkedHashMap2.values()) {
            if (z3) {
                POJOPropertyBuilder.Linked<AnnotatedMethod> linked13 = pOJOPropertyBuilder6._getters;
                if (linked13 != null) {
                    AnnotationMap _mergeAnnotations = POJOPropertyBuilder._mergeAnnotations(pOJOPropertyBuilder6, 0, linked13, pOJOPropertyBuilder6._fields, pOJOPropertyBuilder6._ctorParameters, pOJOPropertyBuilder6._setters);
                    POJOPropertyBuilder.Linked<AnnotatedMethod> linked14 = pOJOPropertyBuilder6._getters;
                    pOJOPropertyBuilder6._getters = linked14.withValue(linked14.value.withAnnotations(_mergeAnnotations));
                } else {
                    POJOPropertyBuilder.Linked<AnnotatedField> linked15 = pOJOPropertyBuilder6._fields;
                    if (linked15 != null) {
                        AnnotationMap _mergeAnnotations2 = POJOPropertyBuilder._mergeAnnotations(pOJOPropertyBuilder6, 0, linked15, pOJOPropertyBuilder6._ctorParameters, pOJOPropertyBuilder6._setters);
                        POJOPropertyBuilder.Linked<AnnotatedField> linked16 = pOJOPropertyBuilder6._fields;
                        pOJOPropertyBuilder6._fields = linked16.withValue(linked16.value.withAnnotations(_mergeAnnotations2));
                    }
                }
            } else {
                POJOPropertyBuilder.Linked<AnnotatedParameter> linked17 = pOJOPropertyBuilder6._ctorParameters;
                if (linked17 != null) {
                    AnnotationMap _mergeAnnotations3 = POJOPropertyBuilder._mergeAnnotations(pOJOPropertyBuilder6, 0, linked17, pOJOPropertyBuilder6._setters, pOJOPropertyBuilder6._fields, pOJOPropertyBuilder6._getters);
                    POJOPropertyBuilder.Linked<AnnotatedParameter> linked18 = pOJOPropertyBuilder6._ctorParameters;
                    AnnotatedParameter annotatedParameter = linked18.value;
                    if (_mergeAnnotations3 != annotatedParameter._annotations) {
                        AnnotatedWithParams annotatedWithParams = annotatedParameter._owner;
                        int i4 = annotatedParameter._index;
                        annotatedWithParams._paramAnnotations[i4] = _mergeAnnotations3;
                        annotatedParameter = annotatedWithParams.getParameter(i4);
                    }
                    pOJOPropertyBuilder6._ctorParameters = linked18.withValue(annotatedParameter);
                } else {
                    POJOPropertyBuilder.Linked<AnnotatedMethod> linked19 = pOJOPropertyBuilder6._setters;
                    if (linked19 != null) {
                        AnnotationMap _mergeAnnotations4 = POJOPropertyBuilder._mergeAnnotations(pOJOPropertyBuilder6, 0, linked19, pOJOPropertyBuilder6._fields, pOJOPropertyBuilder6._getters);
                        POJOPropertyBuilder.Linked<AnnotatedMethod> linked20 = pOJOPropertyBuilder6._setters;
                        pOJOPropertyBuilder6._setters = linked20.withValue(linked20.value.withAnnotations(_mergeAnnotations4));
                    } else {
                        POJOPropertyBuilder.Linked<AnnotatedField> linked21 = pOJOPropertyBuilder6._fields;
                        if (linked21 != null) {
                            AnnotationMap _mergeAnnotations5 = POJOPropertyBuilder._mergeAnnotations(pOJOPropertyBuilder6, 0, linked21, pOJOPropertyBuilder6._getters);
                            POJOPropertyBuilder.Linked<AnnotatedField> linked22 = pOJOPropertyBuilder6._fields;
                            pOJOPropertyBuilder6._fields = linked22.withValue(linked22.value.withAnnotations(_mergeAnnotations5));
                        }
                    }
                }
            }
        }
        if (mapperConfig.isEnabled(MapperFeature.USE_WRAPPER_NAME_AS_PROPERTY_NAME)) {
            Iterator<Map.Entry<String, POJOPropertyBuilder>> it4 = linkedHashMap2.entrySet().iterator();
            LinkedList linkedList6 = null;
            while (it4.hasNext()) {
                POJOPropertyBuilder value3 = it4.next().getValue();
                if (value3.getPrimaryMember() != null) {
                    PropertyName propertyName = null;
                    if (0 != 0 && propertyName.hasSimpleName()) {
                        String str7 = propertyName._simpleName;
                        if (!str7.equals(value3.getName())) {
                            if (linkedList6 == null) {
                                linkedList6 = new LinkedList();
                            }
                            linkedList6.add(new POJOPropertyBuilder(value3, str7));
                            it4.remove();
                        }
                    }
                }
            }
            if (linkedList6 != null) {
                Iterator it5 = linkedList6.iterator();
                while (it5.hasNext()) {
                    POJOPropertyBuilder pOJOPropertyBuilder7 = (POJOPropertyBuilder) it5.next();
                    String name5 = pOJOPropertyBuilder7.getName();
                    POJOPropertyBuilder pOJOPropertyBuilder8 = linkedHashMap2.get(name5);
                    if (pOJOPropertyBuilder8 == null) {
                        linkedHashMap2.put(name5, pOJOPropertyBuilder7);
                    } else {
                        pOJOPropertyBuilder8.addAll(pOJOPropertyBuilder7);
                    }
                }
            }
        }
        String[] strArr = null;
        if (annotationIntrospector == null) {
            findSerializationSortAlphabetically = null;
        } else {
            findSerializationSortAlphabetically = annotationIntrospector.findSerializationSortAlphabetically(annotatedClass);
        }
        if (findSerializationSortAlphabetically == null) {
            booleanValue = mapperConfig.isEnabled(MapperFeature.SORT_PROPERTIES_ALPHABETICALLY);
        } else {
            booleanValue = findSerializationSortAlphabetically.booleanValue();
        }
        if (annotationIntrospector != null) {
            strArr = annotationIntrospector.findSerializationPropertyOrder(annotatedClass);
        }
        if (!booleanValue && this._creatorProperties == null && strArr == null) {
            return this;
        }
        int size = linkedHashMap2.size();
        if (booleanValue) {
            linkedHashMap = new TreeMap<>();
        } else {
            linkedHashMap = new LinkedHashMap<>(size + size);
        }
        for (POJOPropertyBuilder pOJOPropertyBuilder9 : linkedHashMap2.values()) {
            linkedHashMap.put(pOJOPropertyBuilder9.getName(), pOJOPropertyBuilder9);
        }
        LinkedHashMap linkedHashMap3 = new LinkedHashMap(size + size);
        if (strArr != null) {
            for (String str8 : strArr) {
                POJOPropertyBuilder pOJOPropertyBuilder10 = (POJOPropertyBuilder) linkedHashMap.get(str8);
                if (pOJOPropertyBuilder10 == null) {
                    Iterator<POJOPropertyBuilder> it6 = linkedHashMap2.values().iterator();
                    while (true) {
                        if (!it6.hasNext()) {
                            break;
                        }
                        POJOPropertyBuilder next = it6.next();
                        if (str8.equals(next._internalName)) {
                            str8 = next.getName();
                            pOJOPropertyBuilder10 = next;
                            break;
                        }
                    }
                }
                if (pOJOPropertyBuilder10 != null) {
                    linkedHashMap3.put(str8, pOJOPropertyBuilder10);
                }
            }
        }
        LinkedList<POJOPropertyBuilder> linkedList7 = this._creatorProperties;
        if (linkedList7 != null) {
            Iterator<POJOPropertyBuilder> it7 = linkedList7.iterator();
            while (it7.hasNext()) {
                POJOPropertyBuilder next2 = it7.next();
                linkedHashMap3.put(next2.getName(), next2);
            }
        }
        linkedHashMap3.putAll(linkedHashMap);
        linkedHashMap2.clear();
        linkedHashMap2.putAll(linkedHashMap3);
        return this;
    }

    public AnnotatedMethod getAnySetterMethod() {
        LinkedList<AnnotatedMethod> linkedList = this._anySetters;
        if (linkedList == null) {
            return null;
        }
        if (linkedList.size() > 1) {
            reportProblem("Multiple 'any-setters' defined (" + linkedList.get(0) + " vs " + this._anySetters.get(1) + ")");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        return linkedList.getFirst();
    }

    public AnnotatedMethod getJsonValueMethod() {
        LinkedList<AnnotatedMethod> linkedList = this._jsonValueGetters;
        if (linkedList == null) {
            return null;
        }
        if (linkedList.size() > 1) {
            reportProblem("Multiple value properties defined (" + linkedList.get(0) + " vs " + this._jsonValueGetters.get(1) + ")");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        return linkedList.get(0);
    }

    public List<BeanPropertyDefinition> getProperties() {
        return new ArrayList(this._properties.values());
    }

    public void reportProblem(String str) {
        throw new IllegalArgumentException("Problem with definition of " + this._classDef + ": " + str);
    }
}
