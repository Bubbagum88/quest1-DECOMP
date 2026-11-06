package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;

@DoNotStrip
/* loaded from: classes.dex */
public class MapIteratorHelper {

    @DoNotStrip
    public final Iterator<Map.Entry> mIterator;

    @DoNotStrip
    @Nullable
    public Object mKey;

    @DoNotStrip
    @Nullable
    public Object mValue;

    @DoNotStrip
    public boolean hasNext() {
        if (!this.mIterator.hasNext()) {
            this.mKey = null;
            this.mValue = null;
            return false;
        }
        Map.Entry entryA0h = AnonymousClass000.A0h(this.mIterator);
        this.mKey = entryA0h.getKey();
        this.mValue = entryA0h.getValue();
        return true;
    }

    @DoNotStrip
    public MapIteratorHelper(Map map) {
        this.mIterator = AnonymousClass000.A0g(map);
    }
}
