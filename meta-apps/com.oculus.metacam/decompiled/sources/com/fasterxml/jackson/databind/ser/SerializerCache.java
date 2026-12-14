package com.fasterxml.jackson.databind.ser;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.impl.ReadOnlyClassToSerializerMap;
import java.util.HashMap;

/* loaded from: classes.dex */
public final class SerializerCache {
    public HashMap<Object, JsonSerializer<Object>> _sharedMap = new HashMap<>(64);
    public ReadOnlyClassToSerializerMap _readOnlyMap = null;
}
