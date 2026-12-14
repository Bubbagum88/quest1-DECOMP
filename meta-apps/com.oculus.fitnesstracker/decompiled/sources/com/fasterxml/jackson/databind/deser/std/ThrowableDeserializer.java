package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC04490ai;
import X.AnonymousClass000;
import X.C0AF;
import X.C0LC;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.util.HashSet;

/* loaded from: classes.dex */
public final class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0r(C0MK c0mk, C0LO c0lo) {
        if (this._propertyBasedCreator != null) {
            return A0s(c0mk, c0lo);
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
        }
        if (this._beanType.A0I()) {
            StringBuilder A0h = AnonymousClass000.A0h("Can not instantiate abstract type ");
            A0h.append(this._beanType);
            throw C0LC.A00(c0mk, AnonymousClass000.A0P(" (need to add/enable type information?)", A0h));
        }
        AbstractC04490ai abstractC04490ai = this._valueInstantiator;
        boolean A0J = abstractC04490ai.A0J();
        boolean A0K = abstractC04490ai.A0K();
        if (!A0J && !A0K) {
            StringBuilder A0h2 = AnonymousClass000.A0h("Can not deserialize Throwable of type ");
            A0h2.append(this._beanType);
            throw new C0LC(AnonymousClass000.A0P(" without having a default contructor, a single-String-arg constructor; or explicit @JsonCreator", A0h2));
        }
        Object obj = null;
        Object[] objArr = null;
        int i = 0;
        while (c0mk.A0Y() != EnumC05110bw.END_OBJECT) {
            String A0b = c0mk.A0b();
            C0AF A00 = this._beanProperties.A00(A0b);
            c0mk.A0Z();
            if (A00 != null) {
                if (obj != null) {
                    A00.A08(c0mk, c0lo, obj);
                } else {
                    if (objArr == null) {
                        int i2 = this._beanProperties._size;
                        objArr = new Object[i2 + i2];
                    }
                    int i3 = i + 1;
                    objArr[i] = A00;
                    i = i3 + 1;
                    objArr[i3] = A00.A05(c0mk, c0lo);
                }
            } else if ("message".equals(A0b) && A0J) {
                obj = this._valueInstantiator.A0A(c0lo, c0mk.A0c());
                if (objArr != null) {
                    for (int i4 = 0; i4 < i; i4 += 2) {
                        ((C0AF) objArr[i4]).A0A(obj, objArr[i4 + 1]);
                    }
                    objArr = null;
                }
            } else {
                HashSet hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0b)) {
                    StdDeserializer.A0G(c0mk, c0lo, this, obj, A0b);
                } else {
                    c0mk.A0X();
                }
            }
            c0mk.A0Z();
        }
        if (obj != null) {
            return obj;
        }
        AbstractC04490ai abstractC04490ai2 = this._valueInstantiator;
        Object A0A = A0J ? abstractC04490ai2.A0A(c0lo, null) : abstractC04490ai2.A05(c0lo);
        if (objArr == null) {
            return A0A;
        }
        for (int i5 = 0; i5 < i; i5 += 2) {
            ((C0AF) objArr[i5]).A0A(A0A, objArr[i5 + 1]);
        }
        return A0A;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer A0N(C0ZB c0zb) {
        return getClass() != ThrowableDeserializer.class ? this : new ThrowableDeserializer(this, c0zb);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, C0ZB c0zb) {
        super(beanDeserializer, c0zb);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }
}
