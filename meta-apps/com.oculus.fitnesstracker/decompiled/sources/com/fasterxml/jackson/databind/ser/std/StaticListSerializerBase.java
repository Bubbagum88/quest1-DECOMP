package com.fasterxml.jackson.databind.ser.std;

import java.util.Collection;

/* loaded from: classes.dex */
public abstract class StaticListSerializerBase extends StdSerializer {
    public StaticListSerializerBase(Class cls) {
        super(cls, false);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        Collection collection = (Collection) obj;
        return collection == null || collection.size() == 0;
    }
}
