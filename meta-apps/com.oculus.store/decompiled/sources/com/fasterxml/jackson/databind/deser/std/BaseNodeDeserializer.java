package com.fasterxml.jackson.databind.deser.std;

/* loaded from: classes.dex */
public abstract class BaseNodeDeserializer extends StdDeserializer {
    public final boolean _mergeArrays;
    public final boolean _mergeObjects;
    public final Boolean _supportsUpdates;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;Ljava/lang/Boolean;)V */
    public BaseNodeDeserializer(Boolean bool, Class cls) {
        super(cls);
        this._supportsUpdates = bool;
        this._mergeArrays = true;
        this._mergeObjects = true;
    }
}
