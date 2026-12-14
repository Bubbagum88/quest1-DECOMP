package com.facebook.crudolib.params;

import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;

@NullsafeStrict
/* loaded from: classes.dex */
public final class ParamsCollectionMap extends ParamsCollection {
    public final ArrayList<Object> mPairs;
    public int mSize;

    ParamsCollectionMap(int i) {
        this.mPairs = new ArrayList<>(i * 2);
    }

    public void throwIfOutOfBounds(int i) {
        if (i < 0 || i >= this.mSize) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
    }

    public final void add(String str, String str2) {
        addInternal(str, str2);
    }

    public final void add(String str, Number number) {
        addInternal(str, number);
    }

    public final ParamsCollectionMap acquireMapThenAdd(String str) {
        ParamsCollectionMap acquireMap = getSourcePool().acquireMap();
        add(str, acquireMap);
        return acquireMap;
    }

    public final ParamsCollectionArray acquireArrayThenAdd(String str) {
        ParamsCollectionArray acquireArray = getSourcePool().acquireArray();
        add(str, acquireArray);
        return acquireArray;
    }

    private void throwIfNotAddable(String str) {
        throwIfNotExternallyMutable();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("key=" + str);
        }
    }

    private void addInternal(String str, Object obj) {
        throwIfNotAddable(str);
        this.mPairs.add(str);
        this.mPairs.add(obj);
        this.mSize++;
    }

    public final void add(String str, ParamsCollection paramsCollection) {
        Assertions.assertNotNull(paramsCollection, "subParams cannot be null!");
        throwIfNotAddable(str);
        paramsCollection.throwIfNotAttachable();
        addInternal(str, paramsCollection);
        paramsCollection.attachToParent(this);
    }
}
