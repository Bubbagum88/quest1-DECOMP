package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.AnonymousClass135;
import X.AnonymousClass138;
import X.C0S9;
import X.C16n;
import X.C16t;
import X.C19e;
import X.C1A5;
import X.C1AC;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;

/* loaded from: classes2.dex */
public class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C1AC _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final C1A5[] _orderedProperties;

    public BeanAsArrayBuilderDeserializer(BeanDeserializerBase beanDeserializerBase, C1AC c1ac, C1A5[] c1a5Arr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c1a5Arr;
        this._buildMethod = c1ac;
    }

    public static final void A02(C16n c16n, C19e c19e, BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer) {
        StringBuilder A0O = AnonymousClass000.A0O("Can not deserialize a POJO (of type ");
        C0S9.A19(beanAsArrayBuilderDeserializer._beanType._class, A0O);
        A0O.append(") from non-Array representation (token: ");
        A0O.append(c16n.A0R());
        throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G("): type/property designed to be serialized as JSON Array", A0O));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C16n c16n, C19e c19e) {
        Object A01;
        StringBuilder A0O;
        String str;
        StringBuilder A0O2;
        String str2;
        if (c16n.A0R() != C16t.START_ARRAY) {
            A02(c16n, c19e, this);
            throw null;
        }
        if (this._vanillaProcessing) {
            A01 = this._valueInstantiator.A01();
            C1A5[] c1a5Arr = this._orderedProperties;
            int i = 0;
            int length = c1a5Arr.length;
            while (true) {
                C16t A0S = c16n.A0S();
                C16t c16t = C16t.END_ARRAY;
                if (A0S != c16t) {
                    if (i != length) {
                        C1A5 c1a5 = c1a5Arr[i];
                        if (c1a5 != null) {
                            try {
                                A01 = c1a5.A04(c16n, c19e, A01);
                            } catch (Exception e) {
                                e = e;
                                str = c1a5._propName;
                                A0t(c19e, A01, str, e);
                                throw null;
                            }
                        } else {
                            c16n.A0h();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c16n.A0S() != c16t) {
                            c16n.A0h();
                        }
                    } else {
                        A0O = AnonymousClass000.A0O("Unexpected JSON values; expected at most ");
                        A0O.append(length);
                    }
                }
            }
            throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G(" properties (in JSON Array)", A0O));
        }
        if (!this._nonStandardCreation) {
            A01 = JsonDeserializer.A0E(this);
            Class A0B = JsonDeserializer.A0B(c19e, this);
            C1A5[] c1a5Arr2 = this._orderedProperties;
            int i2 = 0;
            int length2 = c1a5Arr2.length;
            while (true) {
                C16t A0S2 = c16n.A0S();
                C16t c16t2 = C16t.END_ARRAY;
                if (A0S2 != c16t2) {
                    if (i2 != length2) {
                        C1A5 c1a52 = c1a5Arr2[i2];
                        i2++;
                        if (c1a52 == null || !(A0B == null || c1a52.A09(A0B))) {
                            c16n.A0h();
                        } else {
                            try {
                                c1a52.A04(c16n, c19e, A01);
                            } catch (Exception e2) {
                                e = e2;
                                str = c1a52._propName;
                                A0t(c19e, A01, str, e);
                                throw null;
                            }
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c16n.A0S() != c16t2) {
                            c16n.A0h();
                        }
                    } else {
                        A0O = AnonymousClass000.A0O("Unexpected JSON values; expected at most ");
                        A0O.append(length2);
                    }
                }
            }
            throw AnonymousClass135.A00(c19e, AnonymousClass000.A0G(" properties (in JSON Array)", A0O));
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            A01 = JsonDeserializer.A0C(c16n, c19e, jsonDeserializer, this._valueInstantiator);
        } else {
            if (this._propertyBasedCreator == null) {
                if (this._beanType.A0F()) {
                    A0O2 = AnonymousClass000.A0O("Can not instantiate abstract type ");
                    A0O2.append(this._beanType);
                    str2 = " (need to add/enable type information?)";
                } else {
                    A0O2 = AnonymousClass000.A0O("No suitable constructor found for type ");
                    A0O2.append(this._beanType);
                    str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                }
                throw AnonymousClass138.A02(c16n, AnonymousClass000.A0G(str2, A0O2));
            }
            A01 = A0g(c16n, c19e);
        }
        try {
            return C0S9.A0Y(A01, this._buildMethod.A00);
        } catch (Exception e3) {
            A0u(c19e, e3);
            throw null;
        }
    }
}
