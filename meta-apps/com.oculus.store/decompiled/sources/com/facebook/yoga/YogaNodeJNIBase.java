package com.facebook.yoga;

import X.AbstractC48882Vr;
import X.C008403u;
import X.C48872Vq;

/* loaded from: classes.dex */
public abstract class YogaNodeJNIBase extends AbstractC48882Vr implements Cloneable {
    public static final C48872Vq Companion = new C48872Vq();
    public float[] arr;
    public int mLayoutDirection;

    public YogaNodeJNIBase() {
        throw C008403u.createAndThrow();
    }

    private final long replaceChild(YogaNodeJNIBase yogaNodeJNIBase, int i) {
        throw C008403u.createAndThrow();
    }

    public abstract float baseline(float f, float f2);

    public abstract long measure(float f, int i, float f2, int i2);

    public abstract long measureMinContent(float f, int i, float f2, int i2);
}
