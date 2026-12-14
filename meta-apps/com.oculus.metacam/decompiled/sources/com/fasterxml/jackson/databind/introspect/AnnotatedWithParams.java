package com.fasterxml.jackson.databind.introspect;

import com.fasterxml.jackson.databind.JavaType;
import com.fasterxml.jackson.databind.type.TypeBindings;
import com.fasterxml.jackson.databind.type.TypeFactory;
import java.lang.annotation.Annotation;
import java.lang.reflect.Type;
import java.lang.reflect.TypeVariable;

/* loaded from: classes.dex */
public abstract class AnnotatedWithParams extends AnnotatedMember {
    public final AnnotationMap[] _paramAnnotations;

    public abstract Object call() throws Exception;

    public abstract Object call(Object[] objArr) throws Exception;

    public abstract Object call1(Object obj) throws Exception;

    public abstract Type getGenericParameterType(int i);

    public AnnotatedWithParams(AnnotationMap annotationMap, AnnotationMap[] annotationMapArr) {
        super(annotationMap);
        this._paramAnnotations = annotationMapArr;
    }

    public final void addOrOverrideParam(int i, Annotation annotation) {
        AnnotationMap[] annotationMapArr = this._paramAnnotations;
        AnnotationMap annotationMap = annotationMapArr[i];
        if (annotationMap == null) {
            annotationMap = new AnnotationMap();
            annotationMapArr[i] = annotationMap;
        }
        annotationMap.add(annotation);
    }

    @Override // com.fasterxml.jackson.databind.introspect.Annotated
    public final <A extends Annotation> A getAnnotation(Class<A> cls) {
        return (A) this._annotations.get(cls);
    }

    public final AnnotatedParameter getParameter(int i) {
        AnnotationMap annotationMap;
        Type genericParameterType = getGenericParameterType(i);
        AnnotationMap[] annotationMapArr = this._paramAnnotations;
        if (annotationMapArr != null && i >= 0 && i <= annotationMapArr.length) {
            annotationMap = annotationMapArr[i];
        } else {
            annotationMap = null;
        }
        return new AnnotatedParameter(this, genericParameterType, annotationMap, i);
    }

    public JavaType getType(TypeBindings typeBindings, TypeVariable<?>[] typeVariableArr) {
        JavaType resolveType;
        if (typeVariableArr != null && (typeVariableArr.length) > 0) {
            typeBindings = new TypeBindings(typeBindings._typeFactory, typeBindings, typeBindings._contextClass, typeBindings._contextType);
            for (TypeVariable<?> typeVariable : typeVariableArr) {
                typeBindings._addPlaceholder(typeVariable.getName());
                Type type = typeVariable.getBounds()[0];
                if (type == null) {
                    resolveType = TypeFactory.unknownType();
                } else {
                    resolveType = typeBindings.resolveType(type);
                }
                typeBindings.addBinding(typeVariable.getName(), resolveType);
            }
        }
        return typeBindings.resolveType(getGenericType());
    }
}
