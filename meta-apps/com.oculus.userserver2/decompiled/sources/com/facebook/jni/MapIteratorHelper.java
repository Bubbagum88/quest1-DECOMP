package com.facebook.jni;

import com.facebook.jni.annotations.DoNotStrip;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import kotlin.AnonymousClass00;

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
        Map.Entry A0T = AnonymousClass00.A0T(this.mIterator);
        this.mKey = A0T.getKey();
        this.mValue = A0T.getValue();
        return true;
    }

    @DoNotStrip
    public MapIteratorHelper(Map map) {
        this.mIterator = AnonymousClass00.A0S(map);
    }
}
