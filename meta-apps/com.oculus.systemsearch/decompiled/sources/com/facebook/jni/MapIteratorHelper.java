package com.facebook.jni;

import java.util.Iterator;
import java.util.Map;

@com.facebook.jni.a.a
/* loaded from: classes.dex */
public class MapIteratorHelper {

    @com.facebook.jni.a.a
    private final Iterator mIterator;

    @com.facebook.jni.a.a
    private Object mKey;

    @com.facebook.jni.a.a
    private Object mValue;

    @com.facebook.jni.a.a
    public MapIteratorHelper(Map map) {
        this.mIterator = map.entrySet().iterator();
    }

    @com.facebook.jni.a.a
    boolean hasNext() {
        if (!this.mIterator.hasNext()) {
            this.mKey = null;
            this.mValue = null;
            return false;
        }
        Map.Entry entry = (Map.Entry) this.mIterator.next();
        this.mKey = entry.getKey();
        this.mValue = entry.getValue();
        return true;
    }
}
