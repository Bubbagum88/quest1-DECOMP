package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.BeanProperty;
import com.fasterxml.jackson.databind.DeserializationContext;
import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.introspect.AnnotatedMember;
import com.fasterxml.jackson.databind.introspect.AnnotationMap;
import java.io.IOException;

/* loaded from: classes.dex */
public class ValueInjector extends BeanProperty.Std {
    public final Object _valueId;

    public ValueInjector(String str, JavaType javaType, AnnotationMap annotationMap, AnnotatedMember annotatedMember, Object obj) {
        super(str, javaType, null, annotationMap, annotatedMember, false);
        this._valueId = obj;
    }

    public Object findValue(DeserializationContext deserializationContext, Object obj) {
        deserializationContext.findInjectableValue(this._valueId, this, obj);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }

    public void inject(DeserializationContext deserializationContext, Object obj) throws IOException {
        findValue(deserializationContext, obj);
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
