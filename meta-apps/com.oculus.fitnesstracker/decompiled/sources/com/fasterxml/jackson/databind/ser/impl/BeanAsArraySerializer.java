package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C005608e;
import X.C03910Zf;
import X.C04750bJ;
import X.C0KZ;
import X.C0LC;
import X.C0MM;
import X.C0ZB;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes.dex */
public final class BeanAsArraySerializer extends BeanSerializerBase {
    public final BeanSerializerBase A00;

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final BeanSerializerBase A0E() {
        return this;
    }

    private final void A00(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        C005608e[] c005608eArr = this.A05;
        if (c005608eArr == null || abstractC02170Ka._serializationView == null) {
            c005608eArr = this.A06;
        }
        int i = 0;
        try {
            int length = c005608eArr.length;
            while (i < length) {
                C005608e c005608e = c005608eArr[i];
                if (c005608e == null) {
                    c0mm.A0I();
                } else {
                    c005608e.A02(c0mm, abstractC02170Ka, obj);
                }
                i++;
            }
        } catch (Exception e) {
            StdSerializer.A05(abstractC02170Ka, obj, i != c005608eArr.length ? c005608eArr[i].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            C0LC c0lc = new C0LC("Infinite recursion (StackOverflowError)", e2);
            c0lc.A05(new C04750bJ(obj, i != c005608eArr.length ? c005608eArr[i].A06._value : "[anySetter]"));
            throw c0lc;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final JsonSerializer A09(C0ZB c0zb) {
        return this.A00.A09(c0zb);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        this.A00.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, obj);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase, com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (C0KZ.A05(EnumC02220Kg.WRITE_SINGLE_ELEM_ARRAYS_UNWRAPPED, abstractC02170Ka)) {
            C005608e[] c005608eArr = this.A05;
            if (c005608eArr == null || abstractC02170Ka._serializationView == null) {
                c005608eArr = this.A06;
            }
            if (c005608eArr.length == 1) {
                A00(c0mm, abstractC02170Ka, obj);
                return;
            }
        }
        c0mm.A0J();
        A00(c0mm, abstractC02170Ka, obj);
        c0mm.A0G();
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final BeanSerializerBase A0F(C03910Zf c03910Zf) {
        return this.A00.A0F(c03910Zf);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.BeanSerializerBase
    public final /* bridge */ /* synthetic */ BeanSerializerBase A0G(String[] strArr) {
        return new BeanAsArraySerializer(this, strArr);
    }

    public final String toString() {
        return AnonymousClass000.A0P(((StdSerializer) this).A00.getName(), AnonymousClass000.A0g("BeanAsArraySerializer for "));
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(beanSerializerBase, strArr);
        this.A00 = beanSerializerBase;
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase) {
        super((C03910Zf) null, beanSerializerBase);
        this.A00 = beanSerializerBase;
    }
}
