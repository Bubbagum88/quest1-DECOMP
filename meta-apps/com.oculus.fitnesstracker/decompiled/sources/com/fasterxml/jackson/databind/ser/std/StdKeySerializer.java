package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.C0MM;
import java.util.Date;

/* loaded from: classes.dex */
public final class StdKeySerializer extends StdSerializer {
    public StdKeySerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (obj instanceof Date) {
            abstractC02170Ka.A0E(c0mm, (Date) obj);
        } else {
            c0mm.A0V(obj.toString());
        }
    }
}
