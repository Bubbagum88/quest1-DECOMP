package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.C000200j;
import X.C04360aV;
import X.C04380aX;
import X.C04390aY;
import X.C0AF;
import X.C0LC;
import X.C0LO;
import X.C0MK;
import X.C0ZB;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.util.HashSet;

/* loaded from: classes.dex */
public final class BeanAsArrayDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final BeanDeserializerBase _delegate;
    public final C0AF[] _orderedProperties;

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final BeanDeserializerBase A0h() {
        return this;
    }

    public BeanAsArrayDeserializer(BeanDeserializerBase beanDeserializerBase, C0AF[] c0afArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c0afArr;
    }

    private final void A00(C0MK c0mk, C0LO c0lo) {
        StringBuilder A0h = AnonymousClass000.A0h("Can not deserialize a POJO (of type ");
        AnonymousClass000.A13(this._beanType._class, A0h);
        A0h.append(") from non-Array representation (token: ");
        A0h.append(c0mk.A0Y());
        throw C0LC.A01(c0lo, AnonymousClass000.A0P("): type/property designed to be serialized as JSON Array", A0h));
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer A0N(C0ZB c0zb) {
        return this._delegate.A0N(c0zb);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(C04390aY c04390aY) {
        return new BeanAsArrayDeserializer(this._delegate.A0i(c04390aY), this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(HashSet hashSet) {
        return new BeanAsArrayDeserializer(this._delegate.A0j(hashSet), this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0s(C0MK c0mk, C0LO c0lo) {
        C04380aX c04380aX = this._propertyBasedCreator;
        C04360aV A01 = c04380aX.A01(c0mk, c0lo, this._objectIdReader);
        C0AF[] c0afArr = this._orderedProperties;
        int length = c0afArr.length;
        int i = 0;
        Object obj = null;
        while (c0mk.A0Z() != EnumC05110bw.END_ARRAY) {
            C0AF c0af = i < length ? c0afArr[i] : null;
            if (c0af == null) {
                c0mk.A0X();
            } else if (obj != null) {
                try {
                    c0af.A08(c0mk, c0lo, obj);
                } catch (Exception e) {
                    A0x(c0lo, obj, c0af._propName, e);
                    throw null;
                }
            } else {
                String str = c0af._propName;
                C0AF A08 = StdDeserializer.A08(c04380aX, str);
                if (A08 != null) {
                    if (StdDeserializer.A0L(c0mk, c0lo, A08, A01)) {
                        try {
                            obj = c04380aX.A02(c0lo, A01);
                            Class<?> cls = obj.getClass();
                            Class<?> cls2 = this._beanType._class;
                            if (cls != cls2) {
                                throw C0LC.A01(c0lo, C000200j.A0A(cls, "Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type "));
                            }
                        } catch (Exception e2) {
                            A0x(c0lo, this._beanType._class, str, e2);
                            throw null;
                        }
                    } else {
                        continue;
                    }
                } else if (!A01.A02(str)) {
                    A01.A01(c0af, c0af.A05(c0mk, c0lo));
                }
            }
            i++;
        }
        if (obj != null) {
            return obj;
        }
        try {
            return c04380aX.A02(c0lo, A01);
        } catch (Exception e3) {
            A0y(c0lo, e3);
            throw null;
        }
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00d4: IGET (r0 I:java.lang.String) = (r5 I:X.0AF) (LINE:212) X.0AF._propName java.lang.String, block:B:77:0x00d4 */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00d6: INVOKE 
      (r8v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r10v0 ?? I:X.0LO)
      (r6 I:java.lang.Object)
      (r0 I:java.lang.String)
      (r1 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0x(X.0LO, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.0LO, java.lang.Object, java.lang.String, java.lang.Throwable):void (m)] (LINE:214), block:B:77:0x00d4 */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.0AF] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        ?? r5;
        Object A0x;
        int length;
        StringBuilder A0h;
        String str;
        if (c0mk.A0Y() != EnumC05110bw.START_ARRAY) {
            A00(c0mk, c0lo);
            throw null;
        }
        try {
            if (this._vanillaProcessing) {
                Object A05 = this._valueInstantiator.A05(c0lo);
                C0AF[] c0afArr = this._orderedProperties;
                int i = 0;
                length = c0afArr.length;
                while (true) {
                    EnumC05110bw A0Z = c0mk.A0Z();
                    EnumC05110bw enumC05110bw = EnumC05110bw.END_ARRAY;
                    if (A0Z == enumC05110bw) {
                        return A05;
                    }
                    if (i != length) {
                        C0AF c0af = c0afArr[i];
                        if (c0af != null) {
                            c0af.A08(c0mk, c0lo, A05);
                        } else {
                            c0mk.A0X();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0mk.A0Z() != enumC05110bw) {
                            c0mk.A0X();
                        }
                        return A05;
                    }
                }
            } else {
                if (this._nonStandardCreation) {
                    JsonDeserializer jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer != null) {
                        return StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
                    }
                    if (this._propertyBasedCreator != null) {
                        return A0s(c0mk, c0lo);
                    }
                    if (this._beanType.A0I()) {
                        A0h = AnonymousClass000.A0h("Can not instantiate abstract type ");
                        A0h.append(this._beanType);
                        str = " (need to add/enable type information?)";
                    } else {
                        A0h = AnonymousClass000.A0h("No suitable constructor found for type ");
                        A0h.append(this._beanType);
                        str = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw C0LC.A00(c0mk, AnonymousClass000.A0P(str, A0h));
                }
                Object A0E = StdDeserializer.A0E(c0lo, this);
                Class A0B = StdDeserializer.A0B(c0lo, this);
                C0AF[] c0afArr2 = this._orderedProperties;
                int i2 = 0;
                length = c0afArr2.length;
                while (true) {
                    EnumC05110bw A0Z2 = c0mk.A0Z();
                    EnumC05110bw enumC05110bw2 = EnumC05110bw.END_ARRAY;
                    if (A0Z2 == enumC05110bw2) {
                        return A0E;
                    }
                    if (i2 != length) {
                        C0AF c0af2 = c0afArr2[i2];
                        i2++;
                        if (c0af2 == null || !(A0B == null || c0af2.A0B(A0B))) {
                            c0mk.A0X();
                        } else {
                            c0af2.A08(c0mk, c0lo, A0E);
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0mk.A0Z() != enumC05110bw2) {
                            c0mk.A0X();
                        }
                        return A0E;
                    }
                }
            }
            StringBuilder A0h2 = AnonymousClass000.A0h("Unexpected JSON values; expected at most ");
            A0h2.append(length);
            throw C0LC.A01(c0lo, AnonymousClass000.A0P(" properties (in JSON Array)", A0h2));
        } catch (Exception e) {
            A0x(c0lo, A0x, r5._propName, e);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0MK c0mk, C0LO c0lo, Object obj) {
        StdDeserializer.A0J(this);
        C0AF[] c0afArr = this._orderedProperties;
        int i = 0;
        int length = c0afArr.length;
        while (true) {
            EnumC05110bw A0Z = c0mk.A0Z();
            EnumC05110bw enumC05110bw = EnumC05110bw.END_ARRAY;
            if (A0Z == enumC05110bw) {
                break;
            }
            if (i != length) {
                C0AF c0af = c0afArr[i];
                if (c0af != null) {
                    try {
                        c0af.A08(c0mk, c0lo, obj);
                    } catch (Exception e) {
                        A0x(c0lo, obj, c0af._propName, e);
                        throw null;
                    }
                } else {
                    c0mk.A0X();
                }
                i++;
            } else {
                if (!this._ignoreAllUnknown) {
                    throw C0LC.A01(c0lo, C000200j.A07(length, "Unexpected JSON values; expected at most ", " properties (in JSON Array)"));
                }
                while (c0mk.A0Z() != enumC05110bw) {
                    c0mk.A0X();
                }
            }
        }
        return obj;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0r(C0MK c0mk, C0LO c0lo) {
        A00(c0mk, c0lo);
        throw null;
    }
}
