package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import java.io.IOException;
import java.util.HashSet;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02470Tm;
import kotlin.AbstractC04750kv;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01980Qq;
import kotlin.C01990Qr;
import kotlin.C02440Ti;
import kotlin.C04H;
import kotlin.C08B;
import kotlin.C0RL;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

/* loaded from: classes.dex */
public class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C08B _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final AbstractC01040Ec[] _orderedProperties;

    public BeanAsArrayBuilderDeserializer(BeanDeserializerBase beanDeserializerBase, C08B c08b, AbstractC01040Ec[] abstractC01040EcArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = abstractC01040EcArr;
        this._buildMethod = c08b;
    }

    private final void A0F(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Can not deserialize a POJO (of type ");
        AnonymousClass000.A0r(this._beanType._class, sbA0Y);
        sbA0Y.append(") from non-Array representation (token: ");
        sbA0Y.append(c0Tv.A0U());
        throw C04H.A00(abstractC02470Tm, AnonymousClass000.A0Q("): type/property designed to be serialized as JSON Array", sbA0Y));
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase, com.fasterxml.jackson.databind.JsonDeserializer
    public final JsonDeserializer<Object> A0M(AbstractC04750kv abstractC04750kv) {
        return this._delegate.A0M(abstractC04750kv);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0h(C01980Qq c01980Qq) {
        return new BeanAsArrayBuilderDeserializer(this._delegate.A0h(c01980Qq), this._buildMethod, this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0i(HashSet hashSet) {
        return new BeanAsArrayBuilderDeserializer(this._delegate.A0i(hashSet), this._buildMethod, this._orderedProperties);
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0r(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        C01990Qr c01990Qr = this._propertyBasedCreator;
        C0RL c0rlA01 = c01990Qr.A01(c0Tv, abstractC02470Tm, this._objectIdReader);
        AbstractC01040Ec[] abstractC01040EcArr = this._orderedProperties;
        int length = abstractC01040EcArr.length;
        Object objA06 = null;
        int i = 0;
        while (c0Tv.A0V() != EnumC04600kS.END_ARRAY) {
            AbstractC01040Ec abstractC01040Ec = i < length ? abstractC01040EcArr[i] : null;
            if (abstractC01040Ec == null) {
                c0Tv.A0T();
            } else if (objA06 != null) {
                try {
                    objA06 = abstractC01040Ec.A06(c0Tv, abstractC02470Tm, objA06);
                } catch (Exception e) {
                    A0w(abstractC02470Tm, objA06, abstractC01040Ec._propName, e);
                    throw null;
                }
            } else {
                String str = abstractC01040Ec._propName;
                AbstractC01040Ec abstractC01040EcA04 = JsonDeserializer.A04(c01990Qr, str);
                if (abstractC01040EcA04 != null) {
                    if (JsonDeserializer.A0E(c0Tv, abstractC02470Tm, abstractC01040EcA04, c0rlA01)) {
                        try {
                            objA06 = c01990Qr.A02(abstractC02470Tm, c0rlA01);
                            Class<?> cls = objA06.getClass();
                            Class<?> cls2 = this._beanType._class;
                            if (cls != cls2) {
                                throw C04H.A00(abstractC02470Tm, AnonymousClass008.A03(cls, "Can not support implicit polymorphic deserialization for POJOs-as-Arrays style: nominal type ", cls2.getName(), ", actual type "));
                            }
                        } catch (Exception e2) {
                            A0w(abstractC02470Tm, this._beanType._class, str, e2);
                            throw null;
                        }
                    } else {
                        continue;
                    }
                } else if (!c0rlA01.A02(str)) {
                    c0rlA01.A01(abstractC01040Ec, abstractC01040Ec.A05(c0Tv, abstractC02470Tm));
                }
            }
            i++;
        }
        if (objA06 != null) {
            return objA06;
        }
        try {
            return c01990Qr.A02(abstractC02470Tm, c0rlA01);
        } catch (Exception e3) {
            A0x(abstractC02470Tm, e3);
            throw null;
        }
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws Throwable {
        Object objA05;
        StringBuilder sbA0Y;
        String str;
        StringBuilder sbA0Y2;
        String str2;
        if (c0Tv.A0U() != EnumC04600kS.START_ARRAY) {
            A0F(c0Tv, abstractC02470Tm);
            throw null;
        }
        if (this._vanillaProcessing) {
            objA05 = this._valueInstantiator.A05(abstractC02470Tm);
            AbstractC01040Ec[] abstractC01040EcArr = this._orderedProperties;
            int i = 0;
            int length = abstractC01040EcArr.length;
            while (true) {
                EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
                EnumC04600kS enumC04600kS = EnumC04600kS.END_ARRAY;
                if (enumC04600kSA0V != enumC04600kS) {
                    if (i != length) {
                        AbstractC01040Ec abstractC01040Ec = abstractC01040EcArr[i];
                        if (abstractC01040Ec != null) {
                            try {
                                objA05 = abstractC01040Ec.A06(c0Tv, abstractC02470Tm, objA05);
                            } catch (Exception e) {
                                e = e;
                                str = abstractC01040Ec._propName;
                                A0w(abstractC02470Tm, objA05, str, e);
                                throw null;
                            }
                        } else {
                            c0Tv.A0T();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0Tv.A0V() != enumC04600kS) {
                            c0Tv.A0T();
                        }
                    } else {
                        sbA0Y = AnonymousClass000.A0Y("Unexpected JSON values; expected at most ");
                        sbA0Y.append(length);
                    }
                }
            }
            throw C04H.A00(abstractC02470Tm, AnonymousClass000.A0Q(" properties (in JSON Array)", sbA0Y));
        }
        if (!this._nonStandardCreation) {
            objA05 = JsonDeserializer.A0A(abstractC02470Tm, this);
            Class<?> clsA07 = JsonDeserializer.A07(abstractC02470Tm, this);
            AbstractC01040Ec[] abstractC01040EcArr2 = this._orderedProperties;
            int i2 = 0;
            int length2 = abstractC01040EcArr2.length;
            while (true) {
                EnumC04600kS enumC04600kSA0V2 = c0Tv.A0V();
                EnumC04600kS enumC04600kS2 = EnumC04600kS.END_ARRAY;
                if (enumC04600kSA0V2 != enumC04600kS2) {
                    if (i2 != length2) {
                        AbstractC01040Ec abstractC01040Ec2 = abstractC01040EcArr2[i2];
                        i2++;
                        if (abstractC01040Ec2 == null || !(clsA07 == null || abstractC01040Ec2.A0B(clsA07))) {
                            c0Tv.A0T();
                        } else {
                            try {
                                abstractC01040Ec2.A06(c0Tv, abstractC02470Tm, objA05);
                            } catch (Exception e2) {
                                e = e2;
                                str = abstractC01040Ec2._propName;
                                A0w(abstractC02470Tm, objA05, str, e);
                                throw null;
                            }
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0Tv.A0V() != enumC04600kS2) {
                            c0Tv.A0T();
                        }
                    } else {
                        sbA0Y = AnonymousClass000.A0Y("Unexpected JSON values; expected at most ");
                        sbA0Y.append(length2);
                    }
                }
            }
            throw C04H.A00(abstractC02470Tm, AnonymousClass000.A0Q(" properties (in JSON Array)", sbA0Y));
        }
        JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
        if (jsonDeserializer != null) {
            objA05 = JsonDeserializer.A08(c0Tv, abstractC02470Tm, jsonDeserializer, this._valueInstantiator);
        } else {
            if (this._propertyBasedCreator == null) {
                if (this._beanType.A05()) {
                    sbA0Y2 = AnonymousClass000.A0Y("Can not instantiate abstract type ");
                    sbA0Y2.append(this._beanType);
                    str2 = " (need to add/enable type information?)";
                } else {
                    sbA0Y2 = AnonymousClass000.A0Y("No suitable constructor found for type ");
                    sbA0Y2.append(this._beanType);
                    str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                }
                throw C02440Ti.A00(c0Tv, AnonymousClass000.A0Q(str2, sbA0Y2));
            }
            objA05 = A0r(c0Tv, abstractC02470Tm);
        }
        try {
            return this._buildMethod.A00.invoke(objA05, new Object[0]);
        } catch (Exception e3) {
            A0x(abstractC02470Tm, e3);
        }
        throw null;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws Throwable {
        JsonDeserializer.A0D(this);
        AbstractC01040Ec[] abstractC01040EcArr = this._orderedProperties;
        int i = 0;
        int length = abstractC01040EcArr.length;
        while (true) {
            EnumC04600kS enumC04600kSA0V = c0Tv.A0V();
            EnumC04600kS enumC04600kS = EnumC04600kS.END_ARRAY;
            if (enumC04600kSA0V != enumC04600kS) {
                if (i != length) {
                    AbstractC01040Ec abstractC01040Ec = abstractC01040EcArr[i];
                    if (abstractC01040Ec != null) {
                        try {
                            obj = abstractC01040Ec.A06(c0Tv, abstractC02470Tm, obj);
                        } catch (Exception e) {
                            A0w(abstractC02470Tm, obj, abstractC01040Ec._propName, e);
                        }
                    } else {
                        c0Tv.A0T();
                    }
                    i++;
                } else {
                    if (!this._ignoreAllUnknown) {
                        throw C04H.A00(abstractC02470Tm, AnonymousClass008.A09("Unexpected JSON values; expected at most ", " properties (in JSON Array)", length));
                    }
                    while (c0Tv.A0V() != enumC04600kS) {
                        c0Tv.A0T();
                    }
                }
            }
            throw null;
        }
        try {
            return this._buildMethod.A00.invoke(obj, new Object[0]);
        } catch (Exception e2) {
            A0x(abstractC02470Tm, e2);
        }
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final /* bridge */ /* synthetic */ BeanDeserializerBase A0g() {
        return this;
    }

    @Override // com.fasterxml.jackson.databind.deser.BeanDeserializerBase
    public final Object A0q(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0F(c0Tv, abstractC02470Tm);
        throw null;
    }
}
