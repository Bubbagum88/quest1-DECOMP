package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0MM;

/* loaded from: classes.dex */
public abstract class StdScalarSerializer extends StdSerializer {
    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        abstractC04080Zy.A04(c0mm, obj);
        A0D(c0mm, abstractC02170Ka, obj);
        abstractC04080Zy.A07(c0mm, obj);
    }

    public StdScalarSerializer(Class cls, boolean z) {
        super(cls);
    }

    public StdScalarSerializer(Class cls) {
        super(cls);
    }
}
