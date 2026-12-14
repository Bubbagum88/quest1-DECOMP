package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AnonymousClass000;
import X.C03910Zf;
import X.C0MM;
import X.C0ZB;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes.dex */
public final class UnwrappingBeanSerializer extends BeanSerializerBase {
    public final C0ZB A00;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final boolean A07() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final BeanSerializerBase A0E() {
        return this;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer A09(C0ZB c0zb) {
        return new UnwrappingBeanSerializer(this, c0zb);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (this.A03 != null) {
            A0J(c0mm, abstractC02170Ka, obj, false);
        } else {
            if (this.A04 != null) {
                A0H();
                throw null;
            }
            A0I(c0mm, abstractC02170Ka, obj);
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final /* bridge */ /* synthetic */ BeanSerializerBase A0F(C03910Zf c03910Zf) {
        return new UnwrappingBeanSerializer(c03910Zf, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final /* bridge */ /* synthetic */ BeanSerializerBase A0G(String[] strArr) {
        return new UnwrappingBeanSerializer(this, strArr);
    }

    public final String toString() {
        return AnonymousClass000.A0P(((StdSerializer) this).A00.getName(), AnonymousClass000.A0g("UnwrappingBeanSerializer for "));
    }

    public UnwrappingBeanSerializer(C03910Zf c03910Zf, UnwrappingBeanSerializer unwrappingBeanSerializer) {
        super(c03910Zf, unwrappingBeanSerializer);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(UnwrappingBeanSerializer unwrappingBeanSerializer, String[] strArr) {
        super(unwrappingBeanSerializer, strArr);
        this.A00 = unwrappingBeanSerializer.A00;
    }

    public UnwrappingBeanSerializer(BeanSerializerBase beanSerializerBase, C0ZB c0zb) {
        super(beanSerializerBase, c0zb);
        this.A00 = c0zb;
    }
}
