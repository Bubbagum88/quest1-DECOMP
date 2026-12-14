package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C02751He;
import X.C0eH;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Gr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes2.dex */
public final class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C02751He _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final C1Gr[] _orderedProperties;

    public BeanAsArrayBuilderDeserializer(BeanDeserializerBase beanDeserializerBase, C02751He c02751He, C1Gr[] c1GrArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c1GrArr;
        this._buildMethod = c02751He;
    }

    public static final void A00(C0eT c0eT, C0eK c0eK, BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer) {
        StringBuilder A0o = AnonymousClass000.A0o("Can not deserialize a POJO (of type ");
        C02000zV.A1L(beanAsArrayBuilderDeserializer._beanType._class, A0o);
        A0o.append(") from non-Array representation (token: ");
        A0o.append(c0eT.A0Z());
        throw C02010zW.A04(c0eK, AnonymousClass000.A0k("): type/property designed to be serialized as JSON Array", A0o));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        Object A01;
        StringBuilder A0o;
        String str;
        StringBuilder A0o2;
        String str2;
        if (c0eT.A0Z() != C0va.START_ARRAY) {
            A00(c0eT, c0eK, this);
            throw null;
        }
        if (this._vanillaProcessing) {
            A01 = this._valueInstantiator.A01();
            C1Gr[] c1GrArr = this._orderedProperties;
            int i = 0;
            int length = c1GrArr.length;
            while (true) {
                C0va A0a = c0eT.A0a();
                C0va c0va = C0va.END_ARRAY;
                if (A0a != c0va) {
                    if (i != length) {
                        C1Gr c1Gr = c1GrArr[i];
                        if (c1Gr != null) {
                            try {
                                A01 = c1Gr.A04(c0eT, c0eK, A01);
                            } catch (Exception e) {
                                e = e;
                                str = c1Gr._propName;
                                A0t(c0eK, A01, str, e);
                                throw null;
                            }
                        } else {
                            c0eT.A0Y();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0eT.A0a() != c0va) {
                            c0eT.A0Y();
                        }
                    } else {
                        A0o = AnonymousClass000.A0o("Unexpected JSON values; expected at most ");
                        A0o.append(length);
                    }
                }
            }
            throw C02010zW.A04(c0eK, AnonymousClass000.A0k(" properties (in JSON Array)", A0o));
        }
        if (!this._nonStandardCreation) {
            A01 = StdDeserializer.A09(c0eK, this);
            Class A06 = StdDeserializer.A06(c0eK, this);
            C1Gr[] c1GrArr2 = this._orderedProperties;
            int i2 = 0;
            int length2 = c1GrArr2.length;
            while (true) {
                C0va A0a2 = c0eT.A0a();
                C0va c0va2 = C0va.END_ARRAY;
                if (A0a2 != c0va2) {
                    if (i2 != length2) {
                        C1Gr c1Gr2 = c1GrArr2[i2];
                        i2++;
                        if (c1Gr2 == null || !(A06 == null || c1Gr2.A09(A06))) {
                            c0eT.A0Y();
                        } else {
                            try {
                                c1Gr2.A04(c0eT, c0eK, A01);
                            } catch (Exception e2) {
                                e = e2;
                                str = c1Gr2._propName;
                                A0t(c0eK, A01, str, e);
                                throw null;
                            }
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0eT.A0a() != c0va2) {
                            c0eT.A0Y();
                        }
                    } else {
                        A0o = AnonymousClass000.A0o("Unexpected JSON values; expected at most ");
                        A0o.append(length2);
                    }
                }
            }
            throw C02010zW.A04(c0eK, AnonymousClass000.A0k(" properties (in JSON Array)", A0o));
        }
        JsonDeserializer jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            A01 = StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
        } else {
            if (this._propertyBasedCreator == null) {
                if (this._beanType.A05()) {
                    A0o2 = AnonymousClass000.A0o("Can not instantiate abstract type ");
                    A0o2.append(this._beanType);
                    str2 = " (need to add/enable type information?)";
                } else {
                    A0o2 = AnonymousClass000.A0o("No suitable constructor found for type ");
                    A0o2.append(this._beanType);
                    str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                }
                throw C0eH.A00(c0eT, AnonymousClass000.A0k(str2, A0o2));
            }
            A01 = A0h(c0eT, c0eK);
        }
        try {
            return this._buildMethod.A00.invoke(A01, C02000zV.A1a());
        } catch (Exception e3) {
            A0u(c0eK, e3);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0eT c0eT, C0eK c0eK, Object obj) {
        StdDeserializer.A0E(c0eK, this);
        C1Gr[] c1GrArr = this._orderedProperties;
        int i = 0;
        int length = c1GrArr.length;
        while (true) {
            C0va A0a = c0eT.A0a();
            C0va c0va = C0va.END_ARRAY;
            if (A0a != c0va) {
                if (i != length) {
                    C1Gr c1Gr = c1GrArr[i];
                    if (c1Gr != null) {
                        try {
                            obj = c1Gr.A04(c0eT, c0eK, obj);
                        } catch (Exception e) {
                            A0t(c0eK, obj, c1Gr._propName, e);
                            throw null;
                        }
                    } else {
                        c0eT.A0Y();
                    }
                    i++;
                } else {
                    if (!this._ignoreAllUnknown) {
                        throw C02010zW.A04(c0eK, C00170Hu.A09("Unexpected JSON values; expected at most ", " properties (in JSON Array)", length));
                    }
                    while (c0eT.A0a() != c0va) {
                        c0eT.A0Y();
                    }
                }
            }
        }
        try {
            return this._buildMethod.A00.invoke(obj, C02000zV.A1a());
        } catch (Exception e2) {
            A0u(c0eK, e2);
            throw null;
        }
    }
}
