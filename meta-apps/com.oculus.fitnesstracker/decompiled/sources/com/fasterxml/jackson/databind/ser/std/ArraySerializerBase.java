package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0KZ;
import X.C0LQ;
import X.C0MM;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;

/* loaded from: classes.dex */
public abstract class ArraySerializerBase extends ContainerSerializer {
    public final C0LQ A00;

    public abstract void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    public ArraySerializerBase(C0LQ c0lq, ArraySerializerBase arraySerializerBase) {
        super(((StdSerializer) arraySerializerBase).A00, false);
        this.A00 = c0lq;
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (C0KZ.A05(EnumC02220Kg.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, abstractC02170Ka) && A0F(obj)) {
            A0G(c0mm, abstractC02170Ka, obj);
            return;
        }
        c0mm.A0J();
        A0G(c0mm, abstractC02170Ka, obj);
        c0mm.A0G();
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        abstractC04080Zy.A02(c0mm, obj);
        A0G(c0mm, abstractC02170Ka, obj);
        abstractC04080Zy.A05(c0mm, obj);
    }

    public ArraySerializerBase(C0LQ c0lq, Class cls) {
        super(cls);
        this.A00 = null;
    }

    public ArraySerializerBase(Class cls) {
        super(cls);
        this.A00 = null;
    }
}
