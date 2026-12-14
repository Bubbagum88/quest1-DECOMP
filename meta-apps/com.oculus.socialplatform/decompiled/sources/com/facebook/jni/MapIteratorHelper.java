package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;

@DoNotStrip
/* loaded from: classes2.dex */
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
        Map.Entry A0w = AnonymousClass001.A0w(this.mIterator);
        this.mKey = A0w.getKey();
        this.mValue = A0w.getValue();
        return true;
    }

    @DoNotStrip
    public MapIteratorHelper(Map map) {
        this.mIterator = AnonymousClass001.A0t(map);
    }
}
