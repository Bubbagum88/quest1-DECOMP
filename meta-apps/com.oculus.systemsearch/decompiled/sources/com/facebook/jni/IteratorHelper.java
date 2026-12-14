package com.facebook.jni;

import java.util.Iterator;

@com.facebook.jni.a.a
/* loaded from: classes.dex */
public class IteratorHelper {
    private final Iterator a;

    @com.facebook.jni.a.a
    private Object mElement;

    @com.facebook.jni.a.a
    public IteratorHelper(Iterable iterable) {
        this.a = iterable.iterator();
    }

    @com.facebook.jni.a.a
    public IteratorHelper(Iterator it) {
        this.a = it;
    }

    @com.facebook.jni.a.a
    boolean hasNext() {
        if (this.a.hasNext()) {
            this.mElement = this.a.next();
            return true;
        }
        this.mElement = null;
        return false;
    }
}
