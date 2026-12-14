package com.facebook.stetho.inspector.elements;

import com.facebook.stetho.common.Accumulator;
import com.facebook.stetho.common.ThreadBound;

/* loaded from: classes.dex */
public interface NodeDescriptor<E> extends ThreadBound {
    void getChildren(E e, Accumulator<Object> accumulator);

    void getComputedStyles(E e, ComputedStyleAccumulator computedStyleAccumulator);

    void hook(E e);
}
