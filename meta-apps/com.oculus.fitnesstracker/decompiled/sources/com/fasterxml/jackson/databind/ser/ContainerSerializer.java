package com.fasterxml.jackson.databind.ser;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0LQ;
import X.C0LR;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes.dex */
public abstract class ContainerSerializer extends StdSerializer {
    public ContainerSerializer(Class cls, boolean z) {
        super(cls, false);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public abstract boolean A0B(Object obj);

    public abstract ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy);

    public abstract boolean A0F(Object obj);

    public static final boolean A02(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        C0LR A06;
        if (c0lq != null && (A06 = abstractC02170Ka._config.A06()) != null) {
            if (A06.A0Q(c0lq.A3x(), c0lq.A3J()) != null) {
                return true;
            }
        }
        return false;
    }

    public ContainerSerializer(ContainerSerializer containerSerializer) {
        super(containerSerializer.A00, false);
    }

    public ContainerSerializer(Class cls) {
        super(cls);
    }
}
