package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC03880Zc;
import X.AbstractC04080Zy;
import X.AnonymousClass001;
import X.C0JM;
import X.C0K8;
import X.C0KZ;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import X.EnumC02220Kg;
import X.InterfaceC04030Zr;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.lang.reflect.Modifier;

/* loaded from: classes.dex */
public abstract class AsArraySerializerBase extends ContainerSerializer implements InterfaceC04030Zr {
    public AbstractC03880Zc A00;
    public final C0LQ A01;
    public final C0LL A02;
    public final JsonSerializer A03;
    public final AbstractC04080Zy A04;
    public final boolean A05;

    public abstract AsArraySerializerBase A0G(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy);

    public abstract void A0H(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj);

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (C0KZ.A05(EnumC02220Kg.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, abstractC02170Ka) && A0F(obj)) {
            A0H(c0mm, abstractC02170Ka, obj);
            return;
        }
        c0mm.A0J();
        A0H(c0mm, abstractC02170Ka, obj);
        c0mm.A0G();
    }

    @Override // X.InterfaceC04030Zr
    public final JsonSerializer A1y(C0LQ c0lq, AbstractC02170Ka abstractC02170Ka) {
        JsonSerializer jsonSerializer;
        C0K8 A3J;
        Object A01;
        AbstractC04080Zy abstractC04080Zy = this.A04;
        if (abstractC04080Zy != null) {
            abstractC04080Zy = abstractC04080Zy.A00(c0lq);
        }
        if (c0lq == null || (A3J = c0lq.A3J()) == null || (A01 = C0KZ.A01(abstractC02170Ka, A3J)) == null || (jsonSerializer = abstractC02170Ka.A0B(A3J, A01)) == null) {
            jsonSerializer = this.A03;
        }
        StdSerializer.A04(c0lq, abstractC02170Ka);
        if (jsonSerializer == null) {
            C0LL c0ll = this.A02;
            if (c0ll != null && (this.A05 || ContainerSerializer.A02(c0lq, abstractC02170Ka))) {
                jsonSerializer = abstractC02170Ka.A08(c0lq, c0ll);
            }
        } else {
            jsonSerializer = AnonymousClass001.A0B(c0lq, jsonSerializer, abstractC02170Ka, jsonSerializer instanceof InterfaceC04030Zr ? 1 : 0);
        }
        return (jsonSerializer == this.A03 && c0lq == this.A01 && abstractC04080Zy == abstractC04080Zy) ? this : A0G(c0lq, jsonSerializer, abstractC04080Zy);
    }

    public AsArraySerializerBase(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, AsArraySerializerBase asArraySerializerBase) {
        super(asArraySerializerBase);
        this.A02 = asArraySerializerBase.A02;
        this.A05 = asArraySerializerBase.A05;
        this.A04 = abstractC04080Zy;
        this.A01 = c0lq;
        this.A03 = jsonSerializer;
        this.A00 = asArraySerializerBase.A00;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        abstractC04080Zy.A02(c0mm, obj);
        A0H(c0mm, abstractC02170Ka, obj);
        abstractC04080Zy.A05(c0mm, obj);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AsArraySerializerBase(C0LQ c0lq, C0LL c0ll, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, Class cls, boolean z) {
        super(cls, false);
        boolean z2 = false;
        this.A02 = c0ll;
        if (z || (c0ll != null && Modifier.isFinal(c0ll._class.getModifiers()))) {
            z2 = true;
        }
        this.A05 = z2;
        this.A04 = abstractC04080Zy;
        this.A01 = c0lq;
        this.A03 = jsonSerializer;
        this.A00 = C0JM.A00;
    }
}
