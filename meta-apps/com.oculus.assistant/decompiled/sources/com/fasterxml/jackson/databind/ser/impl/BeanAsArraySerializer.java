package com.fasterxml.jackson.databind.ser.impl;

import X.AnonymousClass138;
import X.C0S9;
import X.C16d;
import X.C19l;
import X.C19u;
import X.C1Ba;
import X.C1Cb;
import com.fasterxml.jackson.databind.ser.std.BeanSerializerBase;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes2.dex */
public class BeanAsArraySerializer extends BeanSerializerBase {
    public final BeanSerializerBase A00;

    public static final void A00(C16d c16d, C19l c19l, BeanAsArraySerializer beanAsArraySerializer, Object obj) {
        C19u[] c19uArr = beanAsArraySerializer.A05;
        if (c19uArr == null || c19l._serializationView == null) {
            c19uArr = beanAsArraySerializer.A06;
        }
        int i = 0;
        try {
            int length = c19uArr.length;
            while (i < length) {
                C19u c19u = c19uArr[i];
                if (c19u == null) {
                    c16d.A0H();
                } else {
                    c19u.A02(c16d, c19l, obj);
                }
                i++;
            }
        } catch (Exception e) {
            StdSerializer.A03(c19l, obj, i != c19uArr.length ? c19uArr[i].A06._value : "[anySetter]", e);
            throw null;
        } catch (StackOverflowError e2) {
            AnonymousClass138 anonymousClass138 = new AnonymousClass138("Infinite recursion (StackOverflowError)", e2);
            anonymousClass138.A05(new C1Ba(obj, i != c19uArr.length ? c19uArr[i].A06._value : "[anySetter]"));
            throw anonymousClass138;
        }
    }

    public final String toString() {
        return C0S9.A0d(((StdSerializer) this).A00, "BeanAsArraySerializer for ");
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase, String[] strArr) {
        super(beanSerializerBase, strArr);
        this.A00 = beanSerializerBase;
    }

    public BeanAsArraySerializer(BeanSerializerBase beanSerializerBase) {
        super((C1Cb) null, beanSerializerBase);
        this.A00 = beanSerializerBase;
    }
}
