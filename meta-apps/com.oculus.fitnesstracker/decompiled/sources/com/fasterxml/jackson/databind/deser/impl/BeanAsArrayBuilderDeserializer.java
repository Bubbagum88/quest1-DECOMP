package com.fasterxml.jackson.databind.deser.impl;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C04360aV;
import X.C04380aX;
import X.C04390aY;
import X.C05S;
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
public final class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C05S _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final C0AF[] _orderedProperties;

    public BeanAsArrayBuilderDeserializer(BeanDeserializerBase beanDeserializerBase, C05S c05s, C0AF[] c0afArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c0afArr;
        this._buildMethod = c05s;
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
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0h() {
        return this;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(C04390aY c04390aY) {
        return new BeanAsArrayBuilderDeserializer(this._delegate.A0i(c04390aY), this._buildMethod, this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0j(HashSet hashSet) {
        return new BeanAsArrayBuilderDeserializer(this._delegate.A0j(hashSet), this._buildMethod, this._orderedProperties);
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
                    obj = c0af.A06(c0mk, c0lo, obj);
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

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        Object A05;
        StringBuilder A0h;
        String str;
        StringBuilder A0h2;
        String str2;
        if (c0mk.A0Y() != EnumC05110bw.START_ARRAY) {
            A00(c0mk, c0lo);
            throw null;
        }
        if (!this._vanillaProcessing) {
            if (!this._nonStandardCreation) {
                A05 = StdDeserializer.A0E(c0lo, this);
                Class A0B = StdDeserializer.A0B(c0lo, this);
                C0AF[] c0afArr = this._orderedProperties;
                int i = 0;
                int length = c0afArr.length;
                while (true) {
                    EnumC05110bw A0Z = c0mk.A0Z();
                    EnumC05110bw enumC05110bw = EnumC05110bw.END_ARRAY;
                    if (A0Z != enumC05110bw) {
                        if (i != length) {
                            C0AF c0af = c0afArr[i];
                            i++;
                            if (c0af == null || !(A0B == null || c0af.A0B(A0B))) {
                                c0mk.A0X();
                            } else {
                                try {
                                    c0af.A06(c0mk, c0lo, A05);
                                } catch (Exception e) {
                                    e = e;
                                    str = c0af._propName;
                                    A0x(c0lo, A05, str, e);
                                    throw null;
                                }
                            }
                        } else if (this._ignoreAllUnknown) {
                            while (c0mk.A0Z() != enumC05110bw) {
                                c0mk.A0X();
                            }
                        } else {
                            A0h = AnonymousClass000.A0h("Unexpected JSON values; expected at most ");
                            A0h.append(length);
                        }
                    }
                }
                throw C0LC.A01(c0lo, AnonymousClass000.A0P(" properties (in JSON Array)", A0h));
            }
            JsonDeserializer jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                A05 = StdDeserializer.A0C(c0mk, c0lo, jsonDeserializer, this._valueInstantiator);
            } else {
                if (this._propertyBasedCreator == null) {
                    if (this._beanType.A0I()) {
                        A0h2 = AnonymousClass000.A0h("Can not instantiate abstract type ");
                        A0h2.append(this._beanType);
                        str2 = " (need to add/enable type information?)";
                    } else {
                        A0h2 = AnonymousClass000.A0h("No suitable constructor found for type ");
                        A0h2.append(this._beanType);
                        str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw C0LC.A00(c0mk, AnonymousClass000.A0P(str2, A0h2));
                }
                A05 = A0s(c0mk, c0lo);
            }
            try {
                return AnonymousClass001.A0G(A05, this._buildMethod.A00);
            } catch (Exception e2) {
                A0y(c0lo, e2);
                throw null;
            }
        }
        A05 = this._valueInstantiator.A05(c0lo);
        C0AF[] c0afArr2 = this._orderedProperties;
        int i2 = 0;
        int length2 = c0afArr2.length;
        while (true) {
            EnumC05110bw A0Z2 = c0mk.A0Z();
            EnumC05110bw enumC05110bw2 = EnumC05110bw.END_ARRAY;
            if (A0Z2 != enumC05110bw2) {
                if (i2 != length2) {
                    C0AF c0af2 = c0afArr2[i2];
                    if (c0af2 != null) {
                        try {
                            A05 = c0af2.A06(c0mk, c0lo, A05);
                        } catch (Exception e3) {
                            e = e3;
                            str = c0af2._propName;
                            A0x(c0lo, A05, str, e);
                            throw null;
                        }
                    } else {
                        c0mk.A0X();
                    }
                    i2++;
                } else if (this._ignoreAllUnknown) {
                    while (c0mk.A0Z() != enumC05110bw2) {
                        c0mk.A0X();
                    }
                } else {
                    A0h = AnonymousClass000.A0h("Unexpected JSON values; expected at most ");
                    A0h.append(length2);
                }
            }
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
            if (A0Z != enumC05110bw) {
                if (i != length) {
                    C0AF c0af = c0afArr[i];
                    if (c0af != null) {
                        try {
                            obj = c0af.A06(c0mk, c0lo, obj);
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
        }
        try {
            return AnonymousClass001.A0G(obj, this._buildMethod.A00);
        } catch (Exception e2) {
            A0y(c0lo, e2);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0r(C0MK c0mk, C0LO c0lo) {
        A00(c0mk, c0lo);
        throw null;
    }
}
