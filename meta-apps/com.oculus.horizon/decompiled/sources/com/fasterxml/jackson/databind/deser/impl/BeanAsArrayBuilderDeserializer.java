package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2Vn;
import kotlin.C2WA;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class BeanAsArrayBuilderDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final C2WA _buildMethod;
    public final BeanDeserializerBase _delegate;
    public final C2Vn[] _orderedProperties;

    public BeanAsArrayBuilderDeserializer(BeanDeserializerBase beanDeserializerBase, C2WA c2wa, C2Vn[] c2VnArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c2VnArr;
        this._buildMethod = c2wa;
    }

    public static final void A0J(C0OW c0ow, BeanAsArrayBuilderDeserializer beanAsArrayBuilderDeserializer) throws IOException {
        StringBuilder sbA0f = AnonymousClass000.A0f("Can not deserialize a POJO (of type ");
        C08520qb.A1E(beanAsArrayBuilderDeserializer._beanType._class, sbA0f);
        sbA0f.append(") from non-Array representation (token: ");
        sbA0f.append(c0ow.A0W());
        throw C2Mu.A01(AnonymousClass000.A0U("): type/property designed to be serialized as JSON Array", sbA0f));
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object objA01;
        String str;
        StringBuilder sbA0f;
        String str2;
        if (c0ow.A0W() != EnumC05350hH.START_ARRAY) {
            A0J(c0ow, this);
            throw null;
        }
        if (this._vanillaProcessing) {
            objA01 = this._valueInstantiator.A01();
            C2Vn[] c2VnArr = this._orderedProperties;
            int i = 0;
            int length = c2VnArr.length;
            while (true) {
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                EnumC05350hH enumC05350hH = EnumC05350hH.END_ARRAY;
                if (enumC05350hHA0e != enumC05350hH) {
                    if (i != length) {
                        C2Vn c2Vn = c2VnArr[i];
                        if (c2Vn != null) {
                            try {
                                objA01 = c2Vn.A04(c0ow, c2v8, objA01);
                            } catch (Exception e) {
                                e = e;
                                str = c2Vn._propName;
                                A0v(c2v8, objA01, str, e);
                                throw null;
                            }
                        } else {
                            c0ow.A0V();
                        }
                        i++;
                    } else {
                        if (!this._ignoreAllUnknown) {
                            throw StdDeserializer.A03(length);
                        }
                        while (c0ow.A0e() != enumC05350hH) {
                            c0ow.A0V();
                        }
                    }
                }
            }
            return this._buildMethod.A00.invoke(objA01, C08540qd.A1Z());
        }
        if (this._nonStandardCreation) {
            JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
            if (jsonDeserializer != null) {
                objA01 = StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
            } else {
                if (this._propertyBasedCreator == null) {
                    if (this._beanType.A0C()) {
                        sbA0f = AnonymousClass000.A0f("Can not instantiate abstract type ");
                        sbA0f.append(this._beanType);
                        str2 = " (need to add/enable type information?)";
                    } else {
                        sbA0f = AnonymousClass000.A0f("No suitable constructor found for type ");
                        sbA0f.append(this._beanType);
                        str2 = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw new C2Mu(c0ow.A0N(), AnonymousClass000.A0U(str2, sbA0f));
                }
                objA01 = A0i(c0ow, c2v8);
            }
        } else {
            objA01 = StdDeserializer.A0C(this);
            Class<?> clsA09 = StdDeserializer.A09(c2v8, this);
            C2Vn[] c2VnArr2 = this._orderedProperties;
            int i2 = 0;
            int length2 = c2VnArr2.length;
            while (true) {
                EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
                EnumC05350hH enumC05350hH2 = EnumC05350hH.END_ARRAY;
                if (enumC05350hHA0e2 != enumC05350hH2) {
                    if (i2 != length2) {
                        C2Vn c2Vn2 = c2VnArr2[i2];
                        i2++;
                        if (c2Vn2 == null || !(clsA09 == null || c2Vn2.A09(clsA09))) {
                            c0ow.A0V();
                        } else {
                            try {
                                c2Vn2.A04(c0ow, c2v8, objA01);
                            } catch (Exception e2) {
                                e = e2;
                                str = c2Vn2._propName;
                                A0v(c2v8, objA01, str, e);
                                throw null;
                            }
                        }
                    } else {
                        if (!this._ignoreAllUnknown) {
                            throw StdDeserializer.A03(length2);
                        }
                        while (c0ow.A0e() != enumC05350hH2) {
                            c0ow.A0V();
                        }
                    }
                }
            }
        }
        try {
            return this._buildMethod.A00.invoke(objA01, C08540qd.A1Z());
        } catch (Exception e3) {
            A0w(c2v8, e3);
        }
        throw null;
    }
}
