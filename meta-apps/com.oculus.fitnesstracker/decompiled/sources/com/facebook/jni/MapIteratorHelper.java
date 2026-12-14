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
        Map.Entry A0p = AnonymousClass000.A0p(this.mIterator);
        this.mKey = A0p.getKey();
        this.mValue = A0p.getValue();
        return true;
    }

    public MapIteratorHelper(Map map) {
        this.mIterator = AnonymousClass000.A0o(map);
    }
}
