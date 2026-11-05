package com.fasterxml.jackson.databind.introspect;

import com.fasterxml.jackson.databind.util.Annotations;
import java.lang.annotation.Annotation;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class AnnotationMap implements Annotations {
    protected HashMap<Class<? extends Annotation>, Annotation> _annotations;

    public String toString() {
        HashMap<Class<? extends Annotation>, Annotation> map = this._annotations;
        return map == null ? "[null]" : map.toString();
    }
}
