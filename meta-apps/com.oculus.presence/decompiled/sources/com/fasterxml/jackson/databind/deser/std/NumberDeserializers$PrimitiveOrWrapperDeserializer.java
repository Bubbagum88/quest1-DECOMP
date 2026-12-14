package com.fasterxml.jackson.databind.deser.std;

/* loaded from: classes2.dex */
public abstract class NumberDeserializers$PrimitiveOrWrapperDeserializer extends StdScalarDeserializer {
    public static final long serialVersionUID = 1;
    public final Object _nullValue;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0K() {
        return this._nullValue;
    }

    public NumberDeserializers$PrimitiveOrWrapperDeserializer(Class cls, Object obj) {
        super(cls);
        this._nullValue = obj;
    }
}
