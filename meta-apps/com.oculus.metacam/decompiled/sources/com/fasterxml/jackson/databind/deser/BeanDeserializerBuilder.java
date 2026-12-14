package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.DeserializationConfig;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.MapperFeature;
import com.fasterxml.jackson.databind.annotation.JsonPOJOBuilder;
import com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap;
import com.fasterxml.jackson.databind.deser.impl.ObjectIdReader;
import com.fasterxml.jackson.databind.deser.impl.ObjectIdValueProperty;
import com.fasterxml.jackson.databind.deser.impl.ValueInjector;
import com.fasterxml.jackson.databind.introspect.AnnotatedMethod;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public class BeanDeserializerBuilder {
    public SettableAnyProperty _anySetter;
    public HashMap<String, SettableBeanProperty> _backRefProperties;
    public final BeanDescription _beanDesc;
    public AnnotatedMethod _buildMethod;
    public JsonPOJOBuilder.Value _builderConfig;
    public final boolean _defaultViewInclusion;
    public HashSet<String> _ignorableProps;
    public boolean _ignoreAllUnknown;
    public List<ValueInjector> _injectables;
    public ObjectIdReader _objectIdReader;
    public final Map<String, SettableBeanProperty> _properties = new LinkedHashMap();
    public ValueInstantiator _valueInstantiator;

    public BeanDeserializerBuilder(BeanDescription beanDescription, DeserializationConfig deserializationConfig) {
        this._beanDesc = beanDescription;
        this._defaultViewInclusion = deserializationConfig.isEnabled(MapperFeature.DEFAULT_VIEW_INCLUSION);
    }

    public void addIgnorable(String str) {
        HashSet<String> hashSet = this._ignorableProps;
        if (hashSet == null) {
            hashSet = new HashSet<>();
            this._ignorableProps = hashSet;
        }
        hashSet.add(str);
    }

    public void addProperty(SettableBeanProperty settableBeanProperty) {
        SettableBeanProperty put = this._properties.put(settableBeanProperty._propName, settableBeanProperty);
        if (put == null || put == settableBeanProperty) {
            return;
        }
        throw new IllegalArgumentException("Duplicate property '" + settableBeanProperty._propName + "' for " + this._beanDesc._type);
    }

    public JsonDeserializer<?> build() {
        Collection<SettableBeanProperty> values = this._properties.values();
        BeanPropertyMap beanPropertyMap = new BeanPropertyMap(values);
        beanPropertyMap.assignIndexes();
        boolean z = !this._defaultViewInclusion;
        if (!z) {
            Iterator<SettableBeanProperty> it = values.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                if (it.next().hasViews()) {
                    z = true;
                    break;
                }
            }
        }
        ObjectIdReader objectIdReader = this._objectIdReader;
        if (objectIdReader != null) {
            beanPropertyMap = beanPropertyMap.withProperty(new ObjectIdValueProperty(objectIdReader, true));
        }
        return new BeanDeserializer(this, this._beanDesc, beanPropertyMap, this._backRefProperties, this._ignorableProps, this._ignoreAllUnknown, z);
    }

    public JsonDeserializer<?> buildBuilderBased(JavaType javaType, String str) {
        AnnotatedMethod annotatedMethod = this._buildMethod;
        if (annotatedMethod != null) {
            Class<?> returnType = annotatedMethod._method.getReturnType();
            if (javaType._class.isAssignableFrom(returnType)) {
                Collection<SettableBeanProperty> values = this._properties.values();
                BeanPropertyMap beanPropertyMap = new BeanPropertyMap(values);
                beanPropertyMap.assignIndexes();
                boolean z = !this._defaultViewInclusion;
                if (!z) {
                    Iterator<SettableBeanProperty> it = values.iterator();
                    while (true) {
                        if (!it.hasNext()) {
                            break;
                        }
                        if (it.next().hasViews()) {
                            z = true;
                            break;
                        }
                    }
                }
                ObjectIdReader objectIdReader = this._objectIdReader;
                if (objectIdReader != null) {
                    beanPropertyMap = beanPropertyMap.withProperty(new ObjectIdValueProperty(objectIdReader, true));
                }
                return new BuilderBasedDeserializer(this, this._beanDesc, beanPropertyMap, this._backRefProperties, this._ignorableProps, this._ignoreAllUnknown, z);
            }
            throw new IllegalArgumentException("Build method '" + this._buildMethod.getFullName() + " has bad return type (" + returnType.getName() + "), not compatible with POJO type (" + javaType._class.getName() + ")");
        }
        throw new IllegalArgumentException("Builder class " + this._beanDesc.getBeanClass().getName() + " does not have build method '" + str + "()'");
    }

    public void setAnySetter(SettableAnyProperty settableAnyProperty) {
        if (this._anySetter != null && settableAnyProperty != null) {
            throw new IllegalStateException("_anySetter already set to non-null");
        }
        this._anySetter = settableAnyProperty;
    }
}
