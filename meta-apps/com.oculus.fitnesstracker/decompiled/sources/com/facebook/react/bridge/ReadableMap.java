package com.facebook.react.bridge;

import X.InterfaceC06370f4;
import java.util.HashMap;
import java.util.Iterator;

/* loaded from: classes.dex */
public interface ReadableMap {
    ReadableArray getArray(String str);

    boolean getBoolean(String str);

    double getDouble(String str);

    InterfaceC06370f4 getDynamic(String str);

    Iterator getEntryIterator();

    int getInt(String str);

    ReadableMap getMap(String str);

    String getString(String str);

    ReadableType getType(String str);

    boolean hasKey(String str);

    boolean isNull(String str);

    ReadableMapKeySetIterator keySetIterator();

    HashMap toHashMap();
}
