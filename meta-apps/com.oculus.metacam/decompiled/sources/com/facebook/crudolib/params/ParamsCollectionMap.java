package com.facebook.crudolib.params;

import android.text.TextUtils;
import com.facebook.infer.annotation.NullsafeStrict;
import java.util.ArrayList;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;

@NullsafeStrict
@NotThreadSafe
/* loaded from: classes.dex */
public final class ParamsCollectionMap extends ParamsCollection {
    public final ArrayList<Object> mPairs;
    public int mSize;

    public ParamsCollectionMap(int i) {
        this.mPairs = new ArrayList<>(i * 2);
    }

    public static void addInternal(ParamsCollectionMap paramsCollectionMap, @Nullable String str, Object obj) {
        throwIfNotAddable(paramsCollectionMap, str);
        ArrayList<Object> arrayList = paramsCollectionMap.mPairs;
        arrayList.add(str);
        arrayList.add(obj);
        paramsCollectionMap.mSize++;
    }

    public static void throwIfNotAddable(ParamsCollectionMap paramsCollectionMap, String str) {
        paramsCollectionMap.throwIfNotExternallyMutable();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("key=" + str);
        }
    }

    public static void throwIfOutOfBounds(ParamsCollectionMap paramsCollectionMap, int i) {
        if (i < 0 || i >= paramsCollectionMap.mSize) {
            throw new ArrayIndexOutOfBoundsException(i);
        }
    }
}
