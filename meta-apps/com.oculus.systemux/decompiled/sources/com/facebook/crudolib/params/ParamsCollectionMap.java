package com.facebook.crudolib.params;

import android.text.TextUtils;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* loaded from: classes.dex */
public final class ParamsCollectionMap extends ParamsCollection {
    private final ArrayList<Object> mPairs;
    private int mSize;

    ParamsCollectionMap(int i) {
        this.mPairs = new ArrayList<>(i * 2);
    }

    public int size() {
        return this.mSize;
    }

    public String getKey(int i) {
        throwIfOutOfBounds(i);
        return (String) this.mPairs.get(i * 2);
    }

    @Nullable
    public Object getValue(int i) {
        throwIfOutOfBounds(i);
        return this.mPairs.get((i * 2) + 1);
    }

    private void throwIfOutOfBounds(int i) {
        if (i < 0 || i >= this.mSize) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
    }

    public void add(String str, @Nullable String str2) {
        addInternal(str, str2);
    }

    public void add(String str, @Nullable Number number) {
        addInternal(str, number);
    }

    public void add(String str, @Nullable Boolean bool) {
        addInternal(str, bool);
    }

    public void add(String str, ParamsCollection paramsCollection) {
        addSubparamsPhaseOneInternal(str, paramsCollection);
        paramsCollection.attachToParent(this);
    }

    private void addSubparamsPhaseOneInternal(String str, ParamsCollection paramsCollection) {
        Assertions.assertNotNull(paramsCollection, "subParams cannot be null!");
        throwIfNotAddable(str);
        paramsCollection.throwIfNotAttachable();
        addInternal(str, paramsCollection);
    }

    public void remove(String str) {
        for (int i = 0; i < this.mSize; i++) {
            if (getKey(i).equals(str)) {
                int i2 = i * 2;
                this.mPairs.remove(i2 + 1);
                this.mPairs.remove(i2);
                this.mSize--;
                return;
            }
        }
    }

    public ParamsCollectionMap acquireMapThenAdd(String str) {
        ParamsCollectionMap paramsCollectionMapAcquireMap = getSourcePool().acquireMap();
        add(str, paramsCollectionMapAcquireMap);
        return paramsCollectionMapAcquireMap;
    }

    public ParamsCollectionArray acquireArrayThenAdd(String str) {
        ParamsCollectionArray paramsCollectionArrayAcquireArray = getSourcePool().acquireArray();
        add(str, paramsCollectionArrayAcquireArray);
        return paramsCollectionArrayAcquireArray;
    }

    private void throwIfNotAddable(String str) {
        throwIfNotExternallyMutable();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("key=" + str);
        }
    }

    private void addInternal(String str, @Nullable Object obj) {
        throwIfNotAddable(str);
        this.mPairs.add(str);
        this.mPairs.add(obj);
        this.mSize++;
    }
}
