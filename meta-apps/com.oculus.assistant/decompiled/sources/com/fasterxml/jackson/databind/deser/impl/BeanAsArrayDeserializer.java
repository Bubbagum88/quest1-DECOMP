package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.C0S9;
import X.C16n;
import X.C16t;
import X.C19e;
import X.C1A5;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;

/* loaded from: classes2.dex */
public class BeanAsArrayDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final BeanDeserializerBase _delegate;
    public final C1A5[] _orderedProperties;

    public BeanAsArrayDeserializer(BeanDeserializerBase beanDeserializerBase, C1A5[] c1a5Arr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c1a5Arr;
    }

    public static final void A02(C16n c16n, C19e c19e, BeanAsArrayDeserializer beanAsArrayDeserializer) {
        StringBuilder A0O = AnonymousClass000.A0O("Can not deserialize a POJO (of type ");
        C0S9.A19(beanAsArrayDeserializer._beanType._class, A0O);
        A0O.append(") from non-Array representation (token: ");
        A0O.append(c16n.A0R());
        throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G("): type/property designed to be serialized as JSON Array", A0O));
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00d4: IGET (r0 I:java.lang.String) = (r5 I:X.1A5) (LINE:212) X.1A5._propName java.lang.String, block:B:77:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00d6: INVOKE 
      (r8v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r10v0 ?? I:X.19e)
      (r6 I:java.lang.Object)
      (r0 I:java.lang.String)
      (r1 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.19e, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.19e, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:214), block:B:77:0x00d4 */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.1A5] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        ?? r5;
        Object A0t;
        int length;
        StringBuilder A0O;
        String str;
        if (c16n.A0R() != C16t.START_ARRAY) {
            A02(c16n, c19e, this);
            throw null;
        }
        try {
            if (this._vanillaProcessing) {
                Object A01 = this._valueInstantiator.A01();
                C1A5[] c1a5Arr = this._orderedProperties;
                int i = 0;
                length = c1a5Arr.length;
                while (true) {
                    C16t A0S = c16n.A0S();
                    C16t c16t = C16t.END_ARRAY;
                    if (A0S == c16t) {
                        return A01;
                    }
                    if (i != length) {
                        C1A5 c1a5 = c1a5Arr[i];
                        if (c1a5 != null) {
                            c1a5.A07(A01, c16n, c19e);
                        } else {
                            c16n.A0h();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c16n.A0S() != c16t) {
                            c16n.A0h();
                        }
                        return A01;
                    }
                }
            } else {
                if (this._nonStandardCreation) {
                    JsonDeserializer jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer != null) {
                        return JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
                    }
                    if (this._propertyBasedCreator != null) {
                        return A0g(c16n, c19e);
                    }
                    if (this._beanType.A0F()) {
                        A0O = AnonymousClass000.A0O("Can not instantiate abstract type ");
                        A0O.append(this._beanType);
                        str = " (need to add/enable type information?)";
                    } else {
                        A0O = AnonymousClass000.A0O("No suitable constructor found for type ");
                        A0O.append(this._beanType);
                        str = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw AnonymousClass138.A02(c16n, AnonymousClass000.A0G(str, A0O));
                }
                Object A0E = JsonDeserializer.A0E(this);
                Class A0B = JsonDeserializer.A0B(c19e, this);
                C1A5[] c1a5Arr2 = this._orderedProperties;
                int i2 = 0;
                length = c1a5Arr2.length;
                while (true) {
                    C16t A0S2 = c16n.A0S();
                    C16t c16t2 = C16t.END_ARRAY;
                    if (A0S2 == c16t2) {
                        return A0E;
                    }
                    if (i2 != length) {
                        C1A5 c1a52 = c1a5Arr2[i2];
                        i2++;
                        if (c1a52 == null || !(A0B == null || c1a52.A09(A0B))) {
                            c16n.A0h();
                        } else {
                            c1a52.A07(A0E, c16n, c19e);
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c16n.A0S() != c16t2) {
                            c16n.A0h();
                        }
                        return A0E;
                    }
                }
            }
            StringBuilder A0O2 = AnonymousClass000.A0O("Unexpected JSON values; expected at most ");
            A0O2.append(length);
            throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G(" properties (in JSON Array)", A0O2));
        } catch (Exception e) {
            A0t(c19e, A0t, r5._propName, e);
            throw null;
        }
    }
}
