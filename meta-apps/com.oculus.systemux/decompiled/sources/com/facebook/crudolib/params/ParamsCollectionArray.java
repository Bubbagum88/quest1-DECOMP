package com.facebook.crudolib.params;

import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParamsCollectionArray extends ParamsCollection {
    private final ArrayList<Object> mItems;

    ParamsCollectionArray(int i) {
        this.mItems = new ArrayList<>(i);
    }

    public int size() {
        return this.mItems.size();
    }

    @Nullable
    public Object get(int i) {
        return this.mItems.get(i);
    }

    public void add(@Nullable String str) {
        addInternal(str);
    }

    public void add(@Nullable Number number) {
        addInternal(number);
    }

    public void add(@Nullable Boolean bool) {
        addInternal(bool);
    }

    public void add(ParamsCollection paramsCollection) {
        addSubparamsPhaseOneInternal(paramsCollection);
        paramsCollection.attachToParent(this);
    }

    private void addSubparamsPhaseOneInternal(ParamsCollection paramsCollection) {
        Assertions.assertNotNull(paramsCollection, "subParams cannot be null!");
        throwIfNotExternallyMutable();
        paramsCollection.throwIfNotAttachable();
        addInternal(paramsCollection);
    }

    public ParamsCollectionMap acquireMapThenAdd() {
        ParamsCollectionMap paramsCollectionMapAcquireMap = getSourcePool().acquireMap();
        add(paramsCollectionMapAcquireMap);
        return paramsCollectionMapAcquireMap;
    }

    public ParamsCollectionArray acquireArrayThenAdd() {
        ParamsCollectionArray paramsCollectionArrayAcquireArray = getSourcePool().acquireArray();
        add(paramsCollectionArrayAcquireArray);
        return paramsCollectionArrayAcquireArray;
    }

    private void addInternal(@Nullable Object obj) {
        throwIfNotExternallyMutable();
        this.mItems.add(obj);
    }
}
