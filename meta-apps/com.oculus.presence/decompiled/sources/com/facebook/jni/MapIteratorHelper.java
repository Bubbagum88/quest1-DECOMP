package com.facebook.jni;

import X.AnonymousClass000;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class MapIteratorHelper {
    public final Iterator mIterator;
    public Object mKey;
    public Object mValue;

    public boolean hasNext() {
        if (!this.mIterator.hasNext()) {
            this.mKey = null;
            this.mValue = null;
            return false;
        }
        Map.Entry A17 = AnonymousClass000.A17(this.mIterator);
        this.mKey = A17.getKey();
        this.mValue = A17.getValue();
        return true;
    }

    public MapIteratorHelper(Map map) {
        this.mIterator = AnonymousClass000.A12(map);
    }
}
