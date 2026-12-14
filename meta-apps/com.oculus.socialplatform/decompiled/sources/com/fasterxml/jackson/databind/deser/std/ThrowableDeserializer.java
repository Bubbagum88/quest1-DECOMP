package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializer;
import java.io.IOException;
import java.util.HashSet;
import kotlin.AnonymousClass001;
import kotlin.C0pw;
import kotlin.C0qC;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BO;
import kotlin.C59N;

/* loaded from: classes.dex */
public class ThrowableDeserializer extends BeanDeserializer {
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (this._propertyBasedCreator != null) {
            return A0t(c0qP, c0qG);
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            return JsonDeserializer.A0J(c0qP, c0qG, jsonDeserializer, this._valueInstantiator);
        }
        if (this._beanType.A05()) {
            StringBuilder A0j = AnonymousClass001.A0j("Can not instantiate abstract type ");
            A0j.append(this._beanType);
            throw C0qC.A00(c0qP, AnonymousClass001.A0Z(" (need to add/enable type information?)", A0j));
        }
        C1BO c1bo = this._valueInstantiator;
        boolean A0J = c1bo.A0J();
        boolean A0K = c1bo.A0K();
        if (!A0J && !A0K) {
            StringBuilder A0j2 = AnonymousClass001.A0j("Can not deserialize Throwable of type ");
            A0j2.append(this._beanType);
            throw new C0qC(AnonymousClass001.A0Z(" without having a default contructor, a single-String-arg constructor; or explicit @JsonCreator", A0j2));
        }
        Object obj = null;
        Object[] objArr = null;
        int i = 0;
        while (c0qP.A0T() != C19p.END_OBJECT) {
            String A0d = c0qP.A0d();
            C0pw A00 = this._beanProperties.A00(A0d);
            c0qP.A0U();
            if (A00 != null) {
                if (obj != null) {
                    A00.A0G(obj, c0qP, c0qG);
                } else {
                    if (objArr == null) {
                        int i2 = this._beanProperties._size;
                        objArr = new Object[i2 + i2];
                    }
                    int i3 = i + 1;
                    objArr[i] = A00;
                    i = i3 + 1;
                    objArr[i3] = A00.A09(c0qP, c0qG);
                }
            } else if ("message".equals(A0d) && A0J) {
                obj = this._valueInstantiator.A0A(c0qG, c0qP.A0e());
                if (objArr != null) {
                    for (int i4 = 0; i4 < i; i4 += 2) {
                        ((C0pw) objArr[i4]).A0H(obj, objArr[i4 + 1]);
                    }
                    objArr = null;
                }
            } else {
                HashSet<String> hashSet = this._ignorableProps;
                if (hashSet == null || !hashSet.contains(A0d)) {
                    JsonDeserializer.A0L(c0qP, c0qG, this, obj, A0d);
                } else {
                    c0qP.A0S();
                }
            }
            c0qP.A0U();
        }
        if (obj != null) {
            return obj;
        }
        C1BO c1bo2 = this._valueInstantiator;
        Object A0A = A0J ? c1bo2.A0A(c0qG, null) : c1bo2.A05(c0qG);
        if (objArr == null) {
            return A0A;
        }
        for (int i5 = 0; i5 < i; i5 += 2) {
            ((C0pw) objArr[i5]).A0H(A0A, objArr[i5 + 1]);
        }
        return A0A;
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer) {
        super(beanDeserializer);
        this._vanillaProcessing = false;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializer, com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0N(C59N c59n) {
        return getClass() != ThrowableDeserializer.class ? this : new ThrowableDeserializer(this, c59n);
    }

    public ThrowableDeserializer(BeanDeserializer beanDeserializer, C59N c59n) {
        super(beanDeserializer, c59n);
    }
}
