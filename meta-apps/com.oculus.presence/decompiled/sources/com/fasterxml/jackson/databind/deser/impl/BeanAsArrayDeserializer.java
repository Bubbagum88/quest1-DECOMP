package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.C00170Hu;
import X.C02000zV;
import X.C02010zW;
import X.C0eH;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Gr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;

/* loaded from: classes2.dex */
public final class BeanAsArrayDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final BeanDeserializerBase _delegate;
    public final C1Gr[] _orderedProperties;

    public BeanAsArrayDeserializer(BeanDeserializerBase beanDeserializerBase, C1Gr[] c1GrArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c1GrArr;
    }

    public static final void A00(C0eT c0eT, C0eK c0eK, BeanAsArrayDeserializer beanAsArrayDeserializer) {
        StringBuilder A0o = AnonymousClass000.A0o("Can not deserialize a POJO (of type ");
        C02000zV.A1L(beanAsArrayDeserializer._beanType._class, A0o);
        A0o.append(") from non-Array representation (token: ");
        A0o.append(c0eT.A0Z());
        throw C02010zW.A04(c0eK, AnonymousClass000.A0k("): type/property designed to be serialized as JSON Array", A0o));
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00d4: IGET (r0 I:java.lang.String) = (r5 I:X.1Gr) (LINE:212) X.1Gr._propName java.lang.String, block:B:77:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00d6: INVOKE 
      (r8v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r10v0 ?? I:X.0eK)
      (r6 I:java.lang.Object)
      (r0 I:java.lang.String)
      (r1 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0t(X.0eK, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0eK, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:214), block:B:77:0x00d4 */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.1Gr] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        ?? r5;
        Object A0t;
        int length;
        StringBuilder A0o;
        String str;
        if (c0eT.A0Z() != C0va.START_ARRAY) {
            A00(c0eT, c0eK, this);
            throw null;
        }
        try {
            if (this._vanillaProcessing) {
                Object A01 = this._valueInstantiator.A01();
                C1Gr[] c1GrArr = this._orderedProperties;
                int i = 0;
                length = c1GrArr.length;
                while (true) {
                    C0va A0a = c0eT.A0a();
                    C0va c0va = C0va.END_ARRAY;
                    if (A0a == c0va) {
                        return A01;
                    }
                    if (i != length) {
                        C1Gr c1Gr = c1GrArr[i];
                        if (c1Gr != null) {
                            c1Gr.A06(c0eT, c0eK, A01);
                        } else {
                            c0eT.A0Y();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0eT.A0a() != c0va) {
                            c0eT.A0Y();
                        }
                        return A01;
                    }
                }
            } else {
                if (this._nonStandardCreation) {
                    JsonDeserializer jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer != null) {
                        return StdDeserializer.A07(c0eT, c0eK, jsonDeserializer, this._valueInstantiator);
                    }
                    if (this._propertyBasedCreator != null) {
                        return A0h(c0eT, c0eK);
                    }
                    if (this._beanType.A05()) {
                        A0o = AnonymousClass000.A0o("Can not instantiate abstract type ");
                        A0o.append(this._beanType);
                        str = " (need to add/enable type information?)";
                    } else {
                        A0o = AnonymousClass000.A0o("No suitable constructor found for type ");
                        A0o.append(this._beanType);
                        str = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw C0eH.A00(c0eT, AnonymousClass000.A0k(str, A0o));
                }
                Object A09 = StdDeserializer.A09(c0eK, this);
                Class A06 = StdDeserializer.A06(c0eK, this);
                C1Gr[] c1GrArr2 = this._orderedProperties;
                int i2 = 0;
                length = c1GrArr2.length;
                while (true) {
                    C0va A0a2 = c0eT.A0a();
                    C0va c0va2 = C0va.END_ARRAY;
                    if (A0a2 == c0va2) {
                        return A09;
                    }
                    if (i2 != length) {
                        C1Gr c1Gr2 = c1GrArr2[i2];
                        i2++;
                        if (c1Gr2 == null || !(A06 == null || c1Gr2.A09(A06))) {
                            c0eT.A0Y();
                        } else {
                            c1Gr2.A06(c0eT, c0eK, A09);
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0eT.A0a() != c0va2) {
                            c0eT.A0Y();
                        }
                        return A09;
                    }
                }
            }
            StringBuilder A0o2 = AnonymousClass000.A0o("Unexpected JSON values; expected at most ");
            A0o2.append(length);
            throw C02010zW.A04(c0eK, AnonymousClass000.A0k(" properties (in JSON Array)", A0o2));
        } catch (Exception e) {
            A0t(c0eK, A0t, r5._propName, e);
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
            if (A0a == c0va) {
                break;
            }
            if (i != length) {
                C1Gr c1Gr = c1GrArr[i];
                if (c1Gr != null) {
                    try {
                        c1Gr.A06(c0eT, c0eK, obj);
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
        return obj;
    }
}
