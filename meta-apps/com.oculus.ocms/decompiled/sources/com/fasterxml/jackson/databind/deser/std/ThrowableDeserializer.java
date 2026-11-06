package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.io.IOException;
import java.util.HashSet;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04750kv;
import kotlin.AnonymousClass000;
import kotlin.C02440Ti;
import kotlin.C0HA;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0q(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        if (this._propertyBasedCreator != null) {
            return A0r(c0Tv, abstractC02470Tm);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
        }
        if (this._beanType.A05()) {
            StringBuilder sbA0Y = AnonymousClass000.A0Y("Can not instantiate abstract type ");
            sbA0Y.append(this._beanType);
            throw C02440Ti.A00(c0Tv, AnonymousClass000.A0Q(" (need to add/enable type information?)", sbA0Y));
        }
        C0HA c0ha = this._valueInstantiator;
        boolean zA0J = c0ha.A0J();
        boolean zA0K = c0ha.A0K();
        if (!zA0J && !zA0K) {
            StringBuilder sbA0Y2 = AnonymousClass000.A0Y("Can not deserialize Throwable of type ");
            sbA0Y2.append(this._beanType);
            throw new C02440Ti(AnonymousClass000.A0Q(" without having a default contructor, a single-String-arg constructor; or explicit @JsonCreator", sbA0Y2));
        }
        Object objA0A = null;
        Object[] objArr = null;
        int i = 0;
        while (c0Tv.A0U() != EnumC04600kS.END_OBJECT) {
            String strA0d = c0Tv.A0d();
            AbstractC01040Ec abstractC01040EcA00 = this._beanProperties.A00(strA0d);
            c0Tv.A0V();
            if (abstractC01040EcA00 != null) {
                if (objA0A != null) {
                    abstractC01040EcA00.A09(objA0A, c0Tv, abstractC02470Tm);
                } else {
                    if (objArr == null) {
                        int i2 = this._beanProperties._size;
                        objArr = new Object[i2 + i2];
                    }
                    int i3 = i + 1;
                    objArr[i] = abstractC01040EcA00;
                    i = i3 + 1;
                    objArr[i3] = abstractC01040EcA00.A05(c0Tv, abstractC02470Tm);
                }
            } else if ("message".equals(strA0d) && zA0J) {
                objA0A = this._valueInstantiator.A0A(abstractC02470Tm, c0Tv.A0e());
                if (objArr != null) {
                    for (int i4 = 0; i4 < i; i4 += 2) {
                        ((AbstractC01040Ec) objArr[i4]).A0A(objA0A, objArr[i4 + 1]);
                    }
                    objArr = null;
                }
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(strA0d)) {
                    JsonDeserializer.A0B(c0Tv, abstractC02470Tm, this, objA0A, strA0d);
                } else {
                    c0Tv.A0T();
                }
            }
            c0Tv.A0V();
        }
        if (objA0A != null) {
            return objA0A;
        }
        C0HA c0ha2 = this._valueInstantiator;
        Object objA0A2 = zA0J ? c0ha2.A0A(abstractC02470Tm, null) : c0ha2.A05(abstractC02470Tm);
        if (objArr == null) {
            return objA0A2;
        }
        for (int i5 = 0; i5 < i; i5 += 2) {
            ((AbstractC01040Ec) objArr[i5]).A0A(objA0A2, objArr[i5 + 1]);
        }
        return objA0A2;
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0M(AbstractC04750kv abstractC04750kv) {
        return getClass() != ThrowableDeserializer.class ? this : new ThrowableDeserializer(this, abstractC04750kv);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, AbstractC04750kv abstractC04750kv) {
        super(beanDeserializer, abstractC04750kv);
    }
}
