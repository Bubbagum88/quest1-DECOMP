package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.deser.BeanDeserializerBase;
import com.fasterxml.jackson.databind.deser.std.StdDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass000;
import kotlin.C08520qb;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2Vn;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class BeanAsArrayDeserializer extends BeanDeserializerBase {
    public static final long serialVersionUID = 1;
    public final BeanDeserializerBase _delegate;
    public final C2Vn[] _orderedProperties;

    public BeanAsArrayDeserializer(BeanDeserializerBase beanDeserializerBase, C2Vn[] c2VnArr) {
        super(beanDeserializerBase, beanDeserializerBase._ignoreAllUnknown);
        this._delegate = beanDeserializerBase;
        this._orderedProperties = c2VnArr;
    }

    public static final void A0J(C0OW c0ow, BeanAsArrayDeserializer beanAsArrayDeserializer) throws IOException {
        StringBuilder sbA0f = AnonymousClass000.A0f("Can not deserialize a POJO (of type ");
        C08520qb.A1E(beanAsArrayDeserializer._beanType._class, sbA0f);
        sbA0f.append(") from non-Array representation (token: ");
        sbA0f.append(c0ow.A0W());
        throw C2Mu.A01(AnonymousClass000.A0U("): type/property designed to be serialized as JSON Array", sbA0f));
    }

    /* JADX WARN: Not initialized variable reg: 5, insn: 0x00ca: IGET (r0 I:java.lang.String) = (r5 I:X.2Vn) (LINE:202) X.2Vn._propName java.lang.String, block:B:57:0x00ca */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x00cc: INVOKE 
      (r8v0 ?? I:com.fasterxml.jackson.databind.deser.BeanDeserializerBase)
      (r10v0 ?? I:X.2V8)
      (r6 I:java.lang.Object)
      (r0 I:java.lang.String)
      (r1 I:java.lang.Throwable)
     VIRTUAL call: com.fasterxml.jackson.databind.deser.BeanDeserializerBase.A0v(X.2V8, java.lang.Object, java.lang.String, java.lang.Throwable):void A[MD:(X.2V8, java.lang.Object, java.lang.String, java.lang.Throwable):void throws java.io.IOException (m)] (LINE:204), block:B:57:0x00ca */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.2Vn] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        ?? r5;
        Object objA0v;
        int length;
        StringBuilder sbA0f;
        String str;
        if (c0ow.A0W() != EnumC05350hH.START_ARRAY) {
            A0J(c0ow, this);
            throw null;
        }
        try {
            if (this._vanillaProcessing) {
                Object objA01 = this._valueInstantiator.A01();
                C2Vn[] c2VnArr = this._orderedProperties;
                int i = 0;
                length = c2VnArr.length;
                while (true) {
                    EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                    EnumC05350hH enumC05350hH = EnumC05350hH.END_ARRAY;
                    if (enumC05350hHA0e == enumC05350hH) {
                        return objA01;
                    }
                    if (i != length) {
                        C2Vn c2Vn = c2VnArr[i];
                        if (c2Vn != null) {
                            c2Vn.A06(c0ow, c2v8, objA01);
                        } else {
                            c0ow.A0V();
                        }
                        i++;
                    } else if (this._ignoreAllUnknown) {
                        while (c0ow.A0e() != enumC05350hH) {
                            c0ow.A0V();
                        }
                        return objA01;
                    }
                }
            } else {
                if (this._nonStandardCreation) {
                    JsonDeserializer<Object> jsonDeserializer = this._delegateDeserializer;
                    if (jsonDeserializer != null) {
                        return StdDeserializer.A0A(c0ow, c2v8, jsonDeserializer, this._valueInstantiator);
                    }
                    if (this._propertyBasedCreator != null) {
                        return A0i(c0ow, c2v8);
                    }
                    if (this._beanType.A0C()) {
                        sbA0f = AnonymousClass000.A0f("Can not instantiate abstract type ");
                        sbA0f.append(this._beanType);
                        str = " (need to add/enable type information?)";
                    } else {
                        sbA0f = AnonymousClass000.A0f("No suitable constructor found for type ");
                        sbA0f.append(this._beanType);
                        str = ": can not instantiate from JSON object (need to add/enable type information?)";
                    }
                    throw new C2Mu(c0ow.A0N(), AnonymousClass000.A0U(str, sbA0f));
                }
                Object objA0C = StdDeserializer.A0C(this);
                Class<?> clsA09 = StdDeserializer.A09(c2v8, this);
                C2Vn[] c2VnArr2 = this._orderedProperties;
                int i2 = 0;
                length = c2VnArr2.length;
                while (true) {
                    EnumC05350hH enumC05350hHA0e2 = c0ow.A0e();
                    EnumC05350hH enumC05350hH2 = EnumC05350hH.END_ARRAY;
                    if (enumC05350hHA0e2 == enumC05350hH2) {
                        return objA0C;
                    }
                    if (i2 != length) {
                        C2Vn c2Vn2 = c2VnArr2[i2];
                        i2++;
                        if (c2Vn2 == null || !(clsA09 == null || c2Vn2.A09(clsA09))) {
                            c0ow.A0V();
                        } else {
                            c2Vn2.A06(c0ow, c2v8, objA0C);
                        }
                    } else if (this._ignoreAllUnknown) {
                        while (c0ow.A0e() != enumC05350hH2) {
                            c0ow.A0V();
                        }
                        return objA0C;
                    }
                }
            }
            throw StdDeserializer.A03(length);
        } catch (Exception e) {
            A0v(c2v8, objA0v, r5._propName, e);
            throw null;
        }
    }
}
