package com.facebook.crudolib.params;

import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ParamsCollectionArray extends ParamsCollection {
    public final ArrayList<Object> mItems;

    ParamsCollectionArray(int i) {
        this.mItems = new ArrayList<>(i);
    }

    public final Object get(int i) {
        return this.mItems.get(i);
    }

    public final void add(String str) {
        addInternal(str);
    }

    public final void add(Number number) {
        addInternal(number);
    }

    public final void add(Boolean bool) {
        addInternal(bool);
    }

    public final ParamsCollectionMap acquireMapThenAdd() {
        ParamsCollectionMap acquireMap = getSourcePool().acquireMap();
        add(acquireMap);
        return acquireMap;
    }

    public final ParamsCollectionArray acquireArrayThenAdd() {
        ParamsCollectionArray acquireArray = getSourcePool().acquireArray();
        add(acquireArray);
        return acquireArray;
    }

    private void addInternal(Object obj) {
        throwIfNotExternallyMutable();
        this.mItems.add(obj);
    }

    public final void add(ParamsCollection paramsCollection) {
        Assertions.assertNotNull(paramsCollection, "subParams cannot be null!");
        throwIfNotExternallyMutable();
        paramsCollection.throwIfNotAttachable();
        addInternal(paramsCollection);
        paramsCollection.attachToParent(this);
    }
}
