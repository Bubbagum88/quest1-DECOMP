package com.facebook.jni;

import java.util.Iterator;

/* loaded from: classes.dex */
public class IteratorHelper {

    /* renamed from: a, reason: collision with root package name */
    private final Iterator f43a;
    private Object mElement;

    public IteratorHelper(Iterable iterable) {
        this.f43a = iterable.iterator();
    }

    public IteratorHelper(Iterator it) {
        this.f43a = it;
    }

    boolean hasNext() {
        if (this.f43a.hasNext()) {
            this.mElement = this.f43a.next();
            return true;
        }
        this.mElement = null;
        return false;
    }
}
