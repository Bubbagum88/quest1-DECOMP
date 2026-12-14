package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.annotation.JsonFormat;
import com.fasterxml.jackson.annotation.ObjectIdGenerator;
import com.fasterxml.jackson.annotation.ObjectIdGenerators;
import com.fasterxml.jackson.core.JsonParser;
import com.fasterxml.jackson.core.JsonProcessingException;
import com.fasterxml.jackson.core.JsonToken;
import com.fasterxml.jackson.databind.AnnotationIntrospector;
import com.fasterxml.jackson.databind.BeanProperty;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.DeserializationFeature;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.JsonMappingException;
import com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap;
import com.fasterxml.jackson.databind.deser.impl.ExternalTypeHandler;
import com.fasterxml.jackson.databind.deser.impl.ObjectIdReader;
import com.fasterxml.jackson.databind.deser.impl.PropertyBasedCreator;
import com.fasterxml.jackson.databind.deser.impl.PropertyBasedObjectIdGenerator;
import com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler;
import com.fasterxml.jackson.databind.deser.impl.ValueInjector;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import com.fasterxml.jackson.databind.introspect.Annotated;
import com.fasterxml.jackson.databind.introspect.AnnotatedMember;
import com.fasterxml.jackson.databind.introspect.AnnotationMap;
import com.fasterxml.jackson.databind.introspect.ObjectIdInfo;
import com.fasterxml.jackson.databind.jsontype.TypeDeserializer;
import com.fasterxml.jackson.databind.type.ClassKey;
import com.fasterxml.jackson.databind.util.NameTransformer;
import com.fasterxml.jackson.databind.util.TokenBuffer;
import java.io.IOException;
import java.io.Serializable;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class BeanDeserializerBase extends StdDeserializer<Object> implements ContextualDeserializer, ResolvableDeserializer, Serializable {
    public static final long serialVersionUID = -2038793552422727904L;
    public SettableAnyProperty _anySetter;
    public final Map<String, SettableBeanProperty> _backRefs;
    public final BeanPropertyMap _beanProperties;
    public final JavaType _beanType;
    public final transient AnnotationMap _classAnnotations;
    public JsonDeserializer<Object> _delegateDeserializer;
    public ExternalTypeHandler _externalTypeIdHandler;
    public final HashSet<String> _ignorableProps;
    public final boolean _ignoreAllUnknown;
    public final ValueInjector[] _injectables;
    public final boolean _needViewProcesing;
    public boolean _nonStandardCreation;
    public final ObjectIdReader _objectIdReader;
    public PropertyBasedCreator _propertyBasedCreator;
    public final JsonFormat.Shape _serializationShape;
    public transient HashMap<ClassKey, JsonDeserializer<Object>> _subDeserializers;
    public UnwrappedPropertyHandler _unwrappedPropertyHandler;
    public final ValueInstantiator _valueInstantiator;
    public boolean _vanillaProcessing;

    public abstract Object _deserializeUsingPropertyBased(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException;

    public abstract BeanDeserializerBase asArrayDeserializer();

    public abstract Object deserializeFromObject(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public boolean isCachable() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public abstract JsonDeserializer<Object> unwrappingDeserializer(NameTransformer nameTransformer);

    public abstract BeanDeserializerBase withIgnorableProperties(HashSet<String> hashSet);

    public abstract BeanDeserializerBase withObjectIdReader(ObjectIdReader objectIdReader);

    /* renamed from: com.fasterxml.jackson.databind.deser.BeanDeserializerBase$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$fasterxml$jackson$core$JsonParser$NumberType;

        static {
            int[] iArr = new int[JsonParser.NumberType.values().length];
            $SwitchMap$com$fasterxml$jackson$core$JsonParser$NumberType = iArr;
            try {
                iArr[JsonParser.NumberType.INT.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[JsonParser.NumberType.LONG.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[JsonParser.NumberType.FLOAT.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[JsonParser.NumberType.DOUBLE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public BeanDeserializerBase(BeanDeserializerBase beanDeserializerBase) {
        this(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r4) {
        /*
            r2 = this;
            com.fasterxml.jackson.databind.JavaType r1 = r3._beanType
            r2.<init>(r1)
            com.fasterxml.jackson.databind.introspect.AnnotationMap r0 = r3._classAnnotations
            r2._classAnnotations = r0
            r2._beanType = r1
            com.fasterxml.jackson.databind.deser.ValueInstantiator r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            com.fasterxml.jackson.databind.deser.impl.PropertyBasedCreator r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            r2._ignorableProps = r0
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            com.fasterxml.jackson.databind.deser.SettableAnyProperty r0 = r3._anySetter
            r2._anySetter = r0
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            com.fasterxml.jackson.annotation.JsonFormat$Shape r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            r2._objectIdReader = r4
            if (r4 != 0) goto L48
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r3._beanProperties
            r2._beanProperties = r0
            return
        L48:
            r0 = 1
            com.fasterxml.jackson.databind.deser.impl.ObjectIdValueProperty r1 = new com.fasterxml.jackson.databind.deser.impl.ObjectIdValueProperty
            r1.<init>(r4, r0)
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r3._beanProperties
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r0.withProperty(r1)
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.deser.impl.ObjectIdReader):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r8, com.fasterxml.jackson.databind.util.NameTransformer r9) {
        /*
            r7 = this;
            com.fasterxml.jackson.databind.JavaType r1 = r8._beanType
            r7.<init>(r1)
            com.fasterxml.jackson.databind.introspect.AnnotationMap r0 = r8._classAnnotations
            r7._classAnnotations = r0
            r7._beanType = r1
            com.fasterxml.jackson.databind.deser.ValueInstantiator r0 = r8._valueInstantiator
            r7._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r8._delegateDeserializer
            r7._delegateDeserializer = r0
            com.fasterxml.jackson.databind.deser.impl.PropertyBasedCreator r0 = r8._propertyBasedCreator
            r7._propertyBasedCreator = r0
            java.util.Map<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r0 = r8._backRefs
            r7._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r8._ignorableProps
            r7._ignorableProps = r0
            r5 = 0
            if (r9 != 0) goto L78
            boolean r0 = r8._ignoreAllUnknown
            if (r0 != 0) goto L78
            r0 = 0
        L27:
            r7._ignoreAllUnknown = r0
            com.fasterxml.jackson.databind.deser.SettableAnyProperty r0 = r8._anySetter
            r7._anySetter = r0
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = r8._injectables
            r7._injectables = r0
            com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r0 = r8._objectIdReader
            r7._objectIdReader = r0
            boolean r0 = r8._nonStandardCreation
            r7._nonStandardCreation = r0
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r6 = r8._unwrappedPropertyHandler
            if (r9 == 0) goto Lba
            if (r6 == 0) goto L7f
            java.util.List<com.fasterxml.jackson.databind.deser.SettableBeanProperty> r1 = r6._properties
            int r0 = r1.size()
            java.util.ArrayList r4 = new java.util.ArrayList
            r4.<init>(r0)
            java.util.Iterator r3 = r1.iterator()
        L4e:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L7a
            java.lang.Object r1 = r3.next()
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r1 = (com.fasterxml.jackson.databind.deser.SettableBeanProperty) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.transform(r0)
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r2 = r1.withName(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2.getValueDeserializer()
            if (r1 == 0) goto L74
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.unwrappingDeserializer(r9)
            if (r0 == r1) goto L74
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r2 = r2.withValueDeserializer(r0)
        L74:
            r4.add(r2)
            goto L4e
        L78:
            r0 = 1
            goto L27
        L7a:
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r6 = new com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler
            r6.<init>(r4)
        L7f:
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r1 = r8._beanProperties
            if (r9 == 0) goto Lc4
            com.fasterxml.jackson.databind.util.NameTransformer r0 = com.fasterxml.jackson.databind.util.NameTransformer.NOP
            if (r9 == r0) goto Lc4
            java.util.Iterator r4 = r1.iterator()
            java.util.ArrayList r3 = new java.util.ArrayList
            r3.<init>()
        L90:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto Lbf
            java.lang.Object r1 = r4.next()
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r1 = (com.fasterxml.jackson.databind.deser.SettableBeanProperty) r1
            java.lang.String r0 = r1._propName
            java.lang.String r0 = r9.transform(r0)
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r2 = r1.withName(r0)
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r2.getValueDeserializer()
            if (r1 == 0) goto Lb6
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.unwrappingDeserializer(r9)
            if (r0 == r1) goto Lb6
            com.fasterxml.jackson.databind.deser.SettableBeanProperty r2 = r2.withValueDeserializer(r0)
        Lb6:
            r3.add(r2)
            goto L90
        Lba:
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r8._beanProperties
            r7._beanProperties = r0
            goto Lc6
        Lbf:
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r1 = new com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap
            r1.<init>(r3)
        Lc4:
            r7._beanProperties = r1
        Lc6:
            r7._unwrappedPropertyHandler = r6
            boolean r0 = r8._needViewProcesing
            r7._needViewProcesing = r0
            com.fasterxml.jackson.annotation.JsonFormat$Shape r0 = r8._serializationShape
            r7._serializationShape = r0
            r7._vanillaProcessing = r5
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.util.NameTransformer):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, java.util.HashSet<java.lang.String> r4) {
        /*
            r2 = this;
            com.fasterxml.jackson.databind.JavaType r1 = r3._beanType
            r2.<init>(r1)
            com.fasterxml.jackson.databind.introspect.AnnotationMap r0 = r3._classAnnotations
            r2._classAnnotations = r0
            r2._beanType = r1
            com.fasterxml.jackson.databind.deser.ValueInstantiator r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            com.fasterxml.jackson.databind.deser.impl.PropertyBasedCreator r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            java.util.Map<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r0 = r3._backRefs
            r2._backRefs = r0
            r2._ignorableProps = r4
            boolean r0 = r3._ignoreAllUnknown
            r2._ignoreAllUnknown = r0
            com.fasterxml.jackson.databind.deser.SettableAnyProperty r0 = r3._anySetter
            r2._anySetter = r0
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = r3._injectables
            r2._injectables = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            com.fasterxml.jackson.annotation.JsonFormat$Shape r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r0 = r3._objectIdReader
            r2._objectIdReader = r0
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r3._beanProperties
            r2._beanProperties = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, java.util.HashSet):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBase r3, boolean r4) {
        /*
            r2 = this;
            com.fasterxml.jackson.databind.JavaType r1 = r3._beanType
            r2.<init>(r1)
            com.fasterxml.jackson.databind.introspect.AnnotationMap r0 = r3._classAnnotations
            r2._classAnnotations = r0
            r2._beanType = r1
            com.fasterxml.jackson.databind.deser.ValueInstantiator r0 = r3._valueInstantiator
            r2._valueInstantiator = r0
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r3._delegateDeserializer
            r2._delegateDeserializer = r0
            com.fasterxml.jackson.databind.deser.impl.PropertyBasedCreator r0 = r3._propertyBasedCreator
            r2._propertyBasedCreator = r0
            com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r0 = r3._beanProperties
            r2._beanProperties = r0
            java.util.Map<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r0 = r3._backRefs
            r2._backRefs = r0
            java.util.HashSet<java.lang.String> r0 = r3._ignorableProps
            r2._ignorableProps = r0
            r2._ignoreAllUnknown = r4
            com.fasterxml.jackson.databind.deser.SettableAnyProperty r0 = r3._anySetter
            r2._anySetter = r0
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = r3._injectables
            r2._injectables = r0
            com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r0 = r3._objectIdReader
            r2._objectIdReader = r0
            boolean r0 = r3._nonStandardCreation
            r2._nonStandardCreation = r0
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r0 = r3._unwrappedPropertyHandler
            r2._unwrappedPropertyHandler = r0
            boolean r0 = r3._needViewProcesing
            r2._needViewProcesing = r0
            com.fasterxml.jackson.annotation.JsonFormat$Shape r0 = r3._serializationShape
            r2._serializationShape = r0
            boolean r0 = r3._vanillaProcessing
            r2._vanillaProcessing = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBase, boolean):void");
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0060  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public BeanDeserializerBase(com.fasterxml.jackson.databind.deser.BeanDeserializerBuilder r5, com.fasterxml.jackson.databind.BeanDescription r6, com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap r7, java.util.Map<java.lang.String, com.fasterxml.jackson.databind.deser.SettableBeanProperty> r8, java.util.HashSet<java.lang.String> r9, boolean r10, boolean r11) {
        /*
            r4 = this;
            com.fasterxml.jackson.databind.JavaType r1 = r6._type
            r4.<init>(r1)
            com.fasterxml.jackson.databind.introspect.AnnotatedClass r0 = r6.getClassInfo()
            com.fasterxml.jackson.databind.introspect.AnnotationMap r0 = r0.getAnnotations()
            r4._classAnnotations = r0
            r4._beanType = r1
            com.fasterxml.jackson.databind.deser.ValueInstantiator r0 = r5._valueInstantiator
            r4._valueInstantiator = r0
            r4._beanProperties = r7
            r4._backRefs = r8
            r4._ignorableProps = r9
            r4._ignoreAllUnknown = r10
            com.fasterxml.jackson.databind.deser.SettableAnyProperty r0 = r5._anySetter
            r4._anySetter = r0
            java.util.List<com.fasterxml.jackson.databind.deser.impl.ValueInjector> r2 = r5._injectables
            r1 = 0
            if (r2 == 0) goto L7a
            boolean r0 = r2.isEmpty()
            if (r0 != 0) goto L7a
            int r0 = r2.size()
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = new com.fasterxml.jackson.databind.deser.impl.ValueInjector[r0]
            java.lang.Object[] r0 = r2.toArray(r0)
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = (com.fasterxml.jackson.databind.deser.impl.ValueInjector[]) r0
        L38:
            r4._injectables = r0
            com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r0 = r5._objectIdReader
            r4._objectIdReader = r0
            com.fasterxml.jackson.databind.deser.impl.UnwrappedPropertyHandler r0 = r4._unwrappedPropertyHandler
            r3 = 0
            if (r0 != 0) goto L78
            com.fasterxml.jackson.databind.deser.ValueInstantiator r2 = r4._valueInstantiator
            boolean r0 = r2.canCreateUsingDelegate()
            if (r0 != 0) goto L78
            boolean r0 = r2.canCreateFromObjectWith()
            if (r0 != 0) goto L78
            boolean r0 = r2.canCreateUsingDefault()
            if (r0 == 0) goto L78
            r0 = 0
        L58:
            r4._nonStandardCreation = r0
            com.fasterxml.jackson.annotation.JsonFormat$Value r0 = r6.findExpectedFormat(r1)
            if (r0 == 0) goto L62
            com.fasterxml.jackson.annotation.JsonFormat$Shape r1 = r0.shape
        L62:
            r4._serializationShape = r1
            r4._needViewProcesing = r11
            boolean r0 = r4._nonStandardCreation
            if (r0 != 0) goto L75
            com.fasterxml.jackson.databind.deser.impl.ValueInjector[] r0 = r4._injectables
            if (r0 != 0) goto L75
            if (r11 != 0) goto L75
            com.fasterxml.jackson.databind.deser.impl.ObjectIdReader r0 = r4._objectIdReader
            if (r0 == 0) goto L75
            r3 = 1
        L75:
            r4._vanillaProcessing = r3
            return
        L78:
            r0 = 1
            goto L58
        L7a:
            r0 = r1
            goto L38
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.<init>(com.fasterxml.jackson.databind.deser.BeanDeserializerBuilder, com.fasterxml.jackson.databind.BeanDescription, com.fasterxml.jackson.databind.deser.impl.BeanPropertyMap, java.util.Map, java.util.HashSet, boolean, boolean):void");
    }

    public JsonDeserializer<Object> _findSubclassDeserializer(DeserializationContext deserializationContext, Object obj, TokenBuffer tokenBuffer) throws IOException, JsonProcessingException {
        JsonDeserializer<Object> jsonDeserializer;
        synchronized (this) {
            HashMap<ClassKey, JsonDeserializer<Object>> hashMap = this._subDeserializers;
            jsonDeserializer = hashMap == null ? null : hashMap.get(new ClassKey(obj.getClass()));
        }
        if (jsonDeserializer != null) {
            return jsonDeserializer;
        }
        Class<?> cls = obj.getClass();
        JsonDeserializer<Object> findRootValueDeserializer = deserializationContext.findRootValueDeserializer(deserializationContext.constructType(cls));
        if (findRootValueDeserializer == null) {
            return findRootValueDeserializer;
        }
        synchronized (this) {
            HashMap<ClassKey, JsonDeserializer<Object>> hashMap2 = this._subDeserializers;
            if (hashMap2 == null) {
                hashMap2 = new HashMap<>();
                this._subDeserializers = hashMap2;
            }
            hashMap2.put(new ClassKey(cls), findRootValueDeserializer);
        }
        return findRootValueDeserializer;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x001b  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x00bb  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.fasterxml.jackson.databind.deser.SettableBeanProperty _resolveManagedReferenceProperty(com.fasterxml.jackson.databind.DeserializationContext r13, com.fasterxml.jackson.databind.deser.SettableBeanProperty r14) {
        /*
            Method dump skipped, instructions count: 255
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase._resolveManagedReferenceProperty(com.fasterxml.jackson.databind.DeserializationContext, com.fasterxml.jackson.databind.deser.SettableBeanProperty):com.fasterxml.jackson.databind.deser.SettableBeanProperty");
    }

    @Override // com.fasterxml.jackson.databind.deser.ContextualDeserializer
    public JsonDeserializer<?> createContextual(DeserializationContext deserializationContext, BeanProperty beanProperty) throws JsonMappingException {
        AnnotatedMember annotatedMember;
        String[] strArr;
        BeanDeserializerBase beanDeserializerBase;
        JsonFormat.Value findFormat;
        JavaType javaType;
        ObjectIdGenerator<?> objectIdGeneratorInstance;
        SettableBeanProperty settableBeanProperty;
        PropertyBasedCreator propertyBasedCreator;
        ObjectIdReader objectIdReader = this._objectIdReader;
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        JsonFormat.Shape shape = null;
        if (beanProperty != null && annotationIntrospector != null) {
            annotatedMember = beanProperty.getMember();
        } else {
            annotatedMember = null;
        }
        if (beanProperty != null && annotationIntrospector != null) {
            strArr = annotationIntrospector.findPropertiesToIgnore(annotatedMember);
            ObjectIdInfo findObjectIdInfo = annotationIntrospector.findObjectIdInfo(annotatedMember);
            if (findObjectIdInfo != null) {
                ObjectIdInfo findObjectReferenceInfo = annotationIntrospector.findObjectReferenceInfo(annotatedMember, findObjectIdInfo);
                Class<? extends ObjectIdGenerator<?>> cls = findObjectReferenceInfo._generator;
                if (cls == ObjectIdGenerators.PropertyGenerator.class) {
                    String str = findObjectReferenceInfo._propertyName;
                    BeanPropertyMap beanPropertyMap = this._beanProperties;
                    settableBeanProperty = beanPropertyMap == null ? null : beanPropertyMap.find(str);
                    if (settableBeanProperty == null && (propertyBasedCreator = this._propertyBasedCreator) != null) {
                        settableBeanProperty = propertyBasedCreator.findCreatorProperty(str);
                    }
                    if (settableBeanProperty == null) {
                        throw new IllegalArgumentException("Invalid Object Id definition for " + this._beanType._class.getName() + ": can not find property with name '" + str + "'");
                    }
                    javaType = settableBeanProperty._type;
                    objectIdGeneratorInstance = new PropertyBasedObjectIdGenerator(findObjectReferenceInfo._scope);
                } else {
                    javaType = deserializationContext.getTypeFactory().findTypeParameters(deserializationContext.constructType(cls), ObjectIdGenerator.class)[0];
                    objectIdGeneratorInstance = deserializationContext.objectIdGeneratorInstance(annotatedMember, findObjectReferenceInfo);
                    settableBeanProperty = null;
                }
                objectIdReader = ObjectIdReader.construct(javaType, findObjectReferenceInfo._propertyName, objectIdGeneratorInstance, deserializationContext.findRootValueDeserializer(javaType), settableBeanProperty);
            }
        } else {
            strArr = null;
        }
        if (objectIdReader != null && objectIdReader != this._objectIdReader) {
            beanDeserializerBase = withObjectIdReader(objectIdReader);
        } else {
            beanDeserializerBase = this;
        }
        if (strArr != null && (strArr.length) != 0) {
            HashSet<String> hashSet = beanDeserializerBase._ignorableProps;
            HashSet<String> hashSet2 = new HashSet<>();
            if (hashSet != null) {
                hashSet2.addAll(hashSet);
            }
            if (strArr != null) {
                for (String str2 : strArr) {
                    hashSet2.add(str2);
                }
            }
            beanDeserializerBase = beanDeserializerBase.withIgnorableProperties(hashSet2);
        }
        if (annotatedMember != null && (findFormat = annotationIntrospector.findFormat((Annotated) annotatedMember)) != null) {
            shape = findFormat.shape;
        }
        if (shape == null) {
            shape = this._serializationShape;
        }
        return shape == JsonFormat.Shape.ARRAY ? beanDeserializerBase.asArrayDeserializer() : beanDeserializerBase;
    }

    public Object deserializeFromArray(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            try {
                Object createUsingDelegate = this._valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate);
                }
                return createUsingDelegate;
            } catch (Exception e) {
                wrapInstantiationProblem(e, deserializationContext);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
        throw deserializationContext.mappingException(this._beanType._class);
    }

    public Object deserializeFromBoolean(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            ValueInstantiator valueInstantiator = this._valueInstantiator;
            if (!valueInstantiator.canCreateFromBoolean()) {
                Object createUsingDelegate = valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate);
                }
                return createUsingDelegate;
            }
        }
        return this._valueInstantiator.createFromBoolean(deserializationContext, jsonParser.getCurrentToken() == JsonToken.VALUE_TRUE);
    }

    public Object deserializeFromDouble(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        int i = AnonymousClass1.$SwitchMap$com$fasterxml$jackson$core$JsonParser$NumberType[jsonParser.getNumberType().ordinal()];
        if (i != 3 && i != 4) {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                return this._valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
            }
            throw deserializationContext.instantiationException(this._beanType._class, "no suitable creator method found to deserialize from JSON floating-point number");
        }
        JsonDeserializer<Object> jsonDeserializer2 = this._delegateDeserializer;
        if (jsonDeserializer2 != null) {
            ValueInstantiator valueInstantiator = this._valueInstantiator;
            if (!valueInstantiator.canCreateFromDouble()) {
                Object createUsingDelegate = valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer2.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate);
                }
                return createUsingDelegate;
            }
        }
        return this._valueInstantiator.createFromDouble(deserializationContext, jsonParser.getDoubleValue());
    }

    public Object deserializeFromNumber(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        if (this._objectIdReader != null) {
            return deserializeFromObjectId(jsonParser, deserializationContext);
        }
        int i = AnonymousClass1.$SwitchMap$com$fasterxml$jackson$core$JsonParser$NumberType[jsonParser.getNumberType().ordinal()];
        if (i == 1) {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                ValueInstantiator valueInstantiator = this._valueInstantiator;
                if (!valueInstantiator.canCreateFromInt()) {
                    Object createUsingDelegate = valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
                    if (this._injectables != null) {
                        injectValues(deserializationContext, createUsingDelegate);
                    }
                    return createUsingDelegate;
                }
            }
            return this._valueInstantiator.createFromInt(deserializationContext, jsonParser.getIntValue());
        }
        if (i != 2) {
            JsonDeserializer<Object> jsonDeserializer2 = this._delegateDeserializer;
            if (jsonDeserializer2 != null) {
                Object createUsingDelegate2 = this._valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer2.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate2);
                }
                return createUsingDelegate2;
            }
            throw deserializationContext.instantiationException(this._beanType._class, "no suitable creator method found to deserialize from JSON integer number");
        }
        JsonDeserializer<Object> jsonDeserializer3 = this._delegateDeserializer;
        if (jsonDeserializer3 != null) {
            ValueInstantiator valueInstantiator2 = this._valueInstantiator;
            if (!valueInstantiator2.canCreateFromInt()) {
                Object createUsingDelegate3 = valueInstantiator2.createUsingDelegate(deserializationContext, jsonDeserializer3.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate3);
                }
                return createUsingDelegate3;
            }
        }
        return this._valueInstantiator.createFromLong(deserializationContext, jsonParser.getLongValue());
    }

    public Object deserializeFromObjectId(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        Object deserialize = this._objectIdReader.deserializer.deserialize(jsonParser, deserializationContext);
        Object obj = deserializationContext.findObjectId(deserialize, this._objectIdReader.generator).item;
        if (obj != null) {
            return obj;
        }
        throw new IllegalStateException("Could not resolve Object Id [" + deserialize + "] (for " + this._beanType + ") -- unresolved forward-reference?");
    }

    public Object deserializeFromObjectUsingNonDefault(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return this._valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
        }
        if (this._propertyBasedCreator != null) {
            return _deserializeUsingPropertyBased(jsonParser, deserializationContext);
        }
        if (this._beanType.isAbstract()) {
            throw JsonMappingException.from(jsonParser, "Can not instantiate abstract type " + this._beanType + " (need to add/enable type information?)");
        }
        throw JsonMappingException.from(jsonParser, "No suitable constructor found for type " + this._beanType + ": can not instantiate from JSON object (need to add/enable type information?)");
    }

    public Object deserializeFromString(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        if (this._objectIdReader != null) {
            return deserializeFromObjectId(jsonParser, deserializationContext);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            ValueInstantiator valueInstantiator = this._valueInstantiator;
            if (!valueInstantiator.canCreateFromString()) {
                Object createUsingDelegate = valueInstantiator.createUsingDelegate(deserializationContext, jsonDeserializer.deserialize(jsonParser, deserializationContext));
                if (this._injectables != null) {
                    injectValues(deserializationContext, createUsingDelegate);
                }
                return createUsingDelegate;
            }
        }
        return this._valueInstantiator.createFromString(deserializationContext, jsonParser.getText());
    }

    public Object deserializeWithObjectId(JsonParser jsonParser, DeserializationContext deserializationContext) throws IOException, JsonProcessingException {
        String str = this._objectIdReader.propertyName;
        if (str.equals(jsonParser.getCurrentName())) {
            return deserializeFromObject(jsonParser, deserializationContext);
        }
        TokenBuffer tokenBuffer = new TokenBuffer(jsonParser.getCodec());
        TokenBuffer tokenBuffer2 = null;
        while (jsonParser.getCurrentToken() != JsonToken.END_OBJECT) {
            String currentName = jsonParser.getCurrentName();
            if (tokenBuffer2 == null) {
                if (str.equals(currentName)) {
                    tokenBuffer2 = new TokenBuffer(jsonParser.getCodec());
                    tokenBuffer2.writeFieldName(currentName);
                    jsonParser.nextToken();
                    tokenBuffer2.copyCurrentStructure(jsonParser);
                    JsonParser asParser = tokenBuffer.asParser();
                    while (asParser.nextToken() != null) {
                        tokenBuffer2.copyCurrentEvent(asParser);
                    }
                    tokenBuffer = null;
                } else {
                    tokenBuffer.writeFieldName(currentName);
                    jsonParser.nextToken();
                    tokenBuffer.copyCurrentStructure(jsonParser);
                }
            } else {
                tokenBuffer2.writeFieldName(currentName);
                jsonParser.nextToken();
                tokenBuffer2.copyCurrentStructure(jsonParser);
            }
            jsonParser.nextToken();
        }
        if (tokenBuffer2 == null) {
            tokenBuffer2 = tokenBuffer;
        }
        tokenBuffer2.writeEndObject();
        JsonParser asParser2 = tokenBuffer2.asParser();
        asParser2.nextToken();
        return deserializeFromObject(asParser2, deserializationContext);
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer, com.fasterxml.jackson.databind.JsonDeserializer
    public final Object deserializeWithType(JsonParser jsonParser, DeserializationContext deserializationContext, TypeDeserializer typeDeserializer) throws IOException, JsonProcessingException {
        JsonToken currentToken;
        if (this._objectIdReader != null && (currentToken = jsonParser.getCurrentToken()) != null && currentToken.isScalarValue()) {
            return deserializeFromObjectId(jsonParser, deserializationContext);
        }
        return typeDeserializer.deserializeTypedFromObject(jsonParser, deserializationContext);
    }

    public SettableBeanProperty findBackReference(String str) {
        Map<String, SettableBeanProperty> map = this._backRefs;
        if (map == null) {
            return null;
        }
        return map.get(str);
    }

    public JsonDeserializer<Object> findConvertingDeserializer(DeserializationContext deserializationContext, SettableBeanProperty settableBeanProperty) throws JsonMappingException {
        Object findDeserializationConverter;
        AnnotationIntrospector annotationIntrospector = deserializationContext.getAnnotationIntrospector();
        if (annotationIntrospector != null && (findDeserializationConverter = annotationIntrospector.findDeserializationConverter(settableBeanProperty.getMember())) != null) {
            deserializationContext.converterInstance(settableBeanProperty.getMember(), findDeserializationConverter);
            throw new NullPointerException("getInputType");
        }
        return null;
    }

    public final Class<?> getBeanClass() {
        return this._beanType._class;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public Collection<Object> getKnownPropertyNames() {
        ArrayList arrayList = new ArrayList();
        Iterator<SettableBeanProperty> it = this._beanProperties.iterator();
        while (it.hasNext()) {
            arrayList.add(it.next()._propName);
        }
        return arrayList;
    }

    public Object handlePolymorphic(JsonParser jsonParser, DeserializationContext deserializationContext, Object obj, TokenBuffer tokenBuffer) throws IOException, JsonProcessingException {
        JsonDeserializer<Object> _findSubclassDeserializer = _findSubclassDeserializer(deserializationContext, obj, tokenBuffer);
        if (_findSubclassDeserializer == null) {
            if (tokenBuffer != null) {
                handleUnknownProperties(deserializationContext, obj, tokenBuffer);
            }
            return jsonParser != null ? deserialize(jsonParser, deserializationContext, obj) : obj;
        }
        if (tokenBuffer != null) {
            tokenBuffer.writeEndObject();
            JsonParser asParser = tokenBuffer.asParser();
            asParser.nextToken();
            obj = _findSubclassDeserializer.deserialize(asParser, deserializationContext, obj);
        }
        return jsonParser != null ? _findSubclassDeserializer.deserialize(jsonParser, deserializationContext, obj) : obj;
    }

    public Object handleUnknownProperties(DeserializationContext deserializationContext, Object obj, TokenBuffer tokenBuffer) throws IOException, JsonProcessingException {
        tokenBuffer.writeEndObject();
        JsonParser asParser = tokenBuffer.asParser();
        while (asParser.nextToken() != JsonToken.END_OBJECT) {
            String currentName = asParser.getCurrentName();
            asParser.nextToken();
            handleUnknownProperty(asParser, deserializationContext, obj, currentName);
        }
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.StdDeserializer
    public void handleUnknownProperty(JsonParser jsonParser, DeserializationContext deserializationContext, Object obj, String str) throws IOException, JsonProcessingException {
        HashSet<String> hashSet;
        if (this._ignoreAllUnknown || ((hashSet = this._ignorableProps) != null && hashSet.contains(str))) {
            jsonParser.skipChildren();
        } else {
            super.handleUnknownProperty(jsonParser, deserializationContext, obj, str);
        }
    }

    public void handleUnknownVanilla(JsonParser jsonParser, DeserializationContext deserializationContext, Object obj, String str) throws IOException, JsonProcessingException {
        HashSet<String> hashSet = this._ignorableProps;
        if (hashSet != null && hashSet.contains(str)) {
            jsonParser.skipChildren();
            return;
        }
        SettableAnyProperty settableAnyProperty = this._anySetter;
        if (settableAnyProperty != null) {
            try {
                settableAnyProperty.deserializeAndSet(jsonParser, deserializationContext, obj, str);
                return;
            } catch (Exception e) {
                wrapAndThrow(e, obj, str, deserializationContext);
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
        }
        handleUnknownProperty(jsonParser, deserializationContext, obj, str);
    }

    public void injectValues(DeserializationContext deserializationContext, Object obj) throws IOException, JsonProcessingException {
        ValueInjector[] valueInjectorArr = this._injectables;
        if (0 < valueInjectorArr.length) {
            valueInjectorArr[0].inject(deserializationContext, obj);
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:59:0x00f0  */
    /* JADX WARN: Removed duplicated region for block: B:62:0x00fb A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:72:0x0050 A[SYNTHETIC] */
    @Override // com.fasterxml.jackson.databind.deser.ResolvableDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void resolve(com.fasterxml.jackson.databind.DeserializationContext r15) throws com.fasterxml.jackson.databind.JsonMappingException {
        /*
            Method dump skipped, instructions count: 478
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.resolve(com.fasterxml.jackson.databind.DeserializationContext):void");
    }

    private Throwable throwOrReturnThrowable(Throwable th, DeserializationContext deserializationContext) throws IOException {
        while ((th instanceof InvocationTargetException) && th.getCause() != null) {
            th = th.getCause();
        }
        if (!(th instanceof Error)) {
            boolean z = deserializationContext == null || deserializationContext.isEnabled(DeserializationFeature.WRAP_EXCEPTIONS);
            if (th instanceof IOException) {
                if (!z || !(th instanceof JsonProcessingException)) {
                    throw ((IOException) th);
                }
            } else if (!z && (th instanceof RuntimeException)) {
                throw ((RuntimeException) th);
            }
            return th;
        }
        throw ((Error) th);
    }

    public void wrapAndThrow(Throwable th, Object obj, String str, DeserializationContext deserializationContext) throws IOException {
        throw JsonMappingException.wrapWithPath(throwOrReturnThrowable(th, deserializationContext), obj, str);
    }

    public void wrapInstantiationProblem(Throwable th, DeserializationContext deserializationContext) throws IOException {
        while ((th instanceof InvocationTargetException) && th.getCause() != null) {
            th = th.getCause();
        }
        if (!(th instanceof Error)) {
            boolean z = deserializationContext == null || deserializationContext.isEnabled(DeserializationFeature.WRAP_EXCEPTIONS);
            if (!(th instanceof IOException)) {
                if (!z && (th instanceof RuntimeException)) {
                    throw ((RuntimeException) th);
                }
                throw deserializationContext.instantiationException(this._beanType._class, th);
            }
            throw ((IOException) th);
        }
        throw ((Error) th);
    }
}
