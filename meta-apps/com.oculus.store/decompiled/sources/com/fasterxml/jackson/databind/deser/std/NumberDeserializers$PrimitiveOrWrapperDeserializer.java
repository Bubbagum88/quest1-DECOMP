package com.fasterxml.jackson.databind.deser.std;

import X.EnumC36811oX;

/* loaded from: classes.dex */
public abstract class NumberDeserializers$PrimitiveOrWrapperDeserializer<T> extends StdScalarDeserializer<T> {
    public static final long serialVersionUID = 1;
    public final T _emptyValue;
    public final EnumC36811oX _logicalType;
    public final T _nullValue;
    public final boolean _primitive;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<TT;>;LX/1oX;TT;TT;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public NumberDeserializers$PrimitiveOrWrapperDeserializer(EnumC36811oX enumC36811oX, Class cls, Object obj, Object obj2) {
        super(cls);
        this._logicalType = enumC36811oX;
        this._nullValue = obj;
        this._emptyValue = obj2;
        this._primitive = cls.isPrimitive();
    }
}
