package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.BeanDescription;
import com.fasterxml.jackson.databind.deser.CreatorProperty;
import com.fasterxml.jackson.databind.introspect.AnnotatedConstructor;
import com.fasterxml.jackson.databind.introspect.AnnotatedMember;
import com.fasterxml.jackson.databind.introspect.AnnotatedParameter;
import com.fasterxml.jackson.databind.introspect.AnnotatedWithParams;
import com.fasterxml.jackson.databind.util.ClassUtil;
import java.lang.reflect.Member;
import java.util.HashMap;

/* loaded from: classes.dex */
public class CreatorCollector {
    public final BeanDescription _beanDesc;
    public AnnotatedWithParams _booleanCreator;
    public final boolean _canFixAccess;
    public AnnotatedWithParams _defaultConstructor;
    public CreatorProperty[] _delegateArgs;
    public AnnotatedWithParams _delegateCreator;
    public AnnotatedWithParams _doubleCreator;
    public AnnotatedParameter _incompleteParameter;
    public AnnotatedWithParams _intCreator;
    public AnnotatedWithParams _longCreator;
    public CreatorProperty[] _propertyBasedArgs = null;
    public AnnotatedWithParams _propertyBasedCreator;
    public AnnotatedWithParams _stringCreator;

    public CreatorCollector(BeanDescription beanDescription, boolean z) {
        this._beanDesc = beanDescription;
        this._canFixAccess = z;
    }

    private <T extends AnnotatedMember> T _fixAccess(T t) {
        if (t != null && this._canFixAccess) {
            ClassUtil.checkAndFixAccess((Member) t.getAnnotated());
        }
        return t;
    }

    public void addDelegatingCreator(AnnotatedWithParams annotatedWithParams, CreatorProperty[] creatorPropertyArr) {
        verifyNonDup(annotatedWithParams, this._delegateCreator, "delegate");
        this._delegateCreator = annotatedWithParams;
        this._delegateArgs = creatorPropertyArr;
    }

    public void addDoubleCreator(AnnotatedWithParams annotatedWithParams) {
        verifyNonDup(annotatedWithParams, this._doubleCreator, "double");
        this._doubleCreator = annotatedWithParams;
    }

    public void addIntCreator(AnnotatedWithParams annotatedWithParams) {
        verifyNonDup(annotatedWithParams, this._intCreator, "int");
        this._intCreator = annotatedWithParams;
    }

    public void addLongCreator(AnnotatedWithParams annotatedWithParams) {
        verifyNonDup(annotatedWithParams, this._longCreator, "long");
        this._longCreator = annotatedWithParams;
    }

    public void addPropertyCreator(AnnotatedWithParams annotatedWithParams, CreatorProperty[] creatorPropertyArr) {
        Integer num;
        verifyNonDup(annotatedWithParams, this._propertyBasedCreator, "property-based");
        this._propertyBasedCreator = annotatedWithParams;
        int length = creatorPropertyArr.length;
        if (length > 1) {
            HashMap hashMap = new HashMap();
            for (int i = 0; i < length; i++) {
                String str = creatorPropertyArr[i]._propName;
                if ((str.length() != 0 || creatorPropertyArr[i].getInjectableValueId() == null) && (num = (Integer) hashMap.put(str, Integer.valueOf(i))) != null) {
                    throw new IllegalArgumentException("Duplicate creator property \"" + str + "\" (index " + num + " vs " + i + ")");
                }
            }
        }
        this._propertyBasedArgs = creatorPropertyArr;
    }

    public void addStringCreator(AnnotatedWithParams annotatedWithParams) {
        verifyNonDup(annotatedWithParams, this._stringCreator, "String");
        this._stringCreator = annotatedWithParams;
    }

    public void setDefaultCreator(AnnotatedWithParams annotatedWithParams) {
        if (annotatedWithParams instanceof AnnotatedConstructor) {
            AnnotatedConstructor annotatedConstructor = (AnnotatedConstructor) annotatedWithParams;
            _fixAccess(annotatedConstructor);
            this._defaultConstructor = annotatedConstructor;
        } else {
            _fixAccess(annotatedWithParams);
            this._defaultConstructor = annotatedWithParams;
        }
    }

    public AnnotatedWithParams verifyNonDup(AnnotatedWithParams annotatedWithParams, AnnotatedWithParams annotatedWithParams2, String str) {
        if (annotatedWithParams2 != null && annotatedWithParams2.getClass() == annotatedWithParams.getClass()) {
            throw new IllegalArgumentException("Conflicting " + str + " creators: already had " + annotatedWithParams2 + ", encountered " + annotatedWithParams);
        }
        _fixAccess(annotatedWithParams);
        return annotatedWithParams;
    }
}
