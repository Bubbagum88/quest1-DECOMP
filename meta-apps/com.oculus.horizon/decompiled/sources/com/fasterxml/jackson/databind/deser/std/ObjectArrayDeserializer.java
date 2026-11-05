package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import java.lang.reflect.Array;
import kotlin.AnonymousClass000;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2Us;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VD;
import kotlin.C2WJ;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ObjectArrayDeserializer extends ContainerDeserializerBase<Object[]> implements C2V9 {
    public static final long serialVersionUID = 1;
    public final C2WJ _arrayType;
    public final Class<?> _elementClass;
    public JsonDeserializer<Object> _elementDeserializer;
    public final C2VD _elementTypeDeserializer;
    public final boolean _untyped;

    /* JADX WARN: Incorrect types in method signature: (LX/2WJ;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;LX/2VD;)V */
    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, C2VD c2vd, C2WJ c2wj) {
        super(Object[].class);
        this._arrayType = c2wj;
        Class<?> cls = c2wj._componentType._class;
        this._elementClass = cls;
        this._untyped = AnonymousClass000.A1Y(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = c2vd;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
        StdDeserializer.A0G(c2zw, c2v8);
        JsonDeserializer<Object> jsonDeserializerA04 = jsonDeserializer == null ? c2v8.A04(c2zw, this._arrayType._componentType) : C08540qd.A0N(c2zw, c2v8, jsonDeserializer);
        C2VD c2vdA03 = this._elementTypeDeserializer;
        if (c2vdA03 != null) {
            c2vdA03 = c2vdA03.A03(c2zw);
        }
        return (jsonDeserializerA04 == this._elementDeserializer && c2vdA03 == c2vdA03) ? this : new ObjectArrayDeserializer(jsonDeserializerA04, c2vdA03, this._arrayType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object[] A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        Object[] objArrA03;
        Object objA0R;
        if (c0ow.A0G()) {
            C2Us c2UsA08 = StdDeserializer.A08(c2v8);
            Object[] objArrA01 = c2UsA08.A01();
            C2VD c2vd = this._elementTypeDeserializer;
            int i = 0;
            while (true) {
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                    break;
                }
                if (enumC05350hHA0e == EnumC05350hH.VALUE_NULL) {
                    objA0R = null;
                } else {
                    JsonDeserializer<Object> jsonDeserializer = this._elementDeserializer;
                    objA0R = c2vd == null ? jsonDeserializer.A0R(c0ow, c2v8) : jsonDeserializer.A0O(c0ow, c2v8, c2vd);
                }
                if (i >= objArrA01.length) {
                    objArrA01 = c2UsA08.A02(objArrA01);
                    i = 0;
                }
                objArrA01[i] = objA0R;
                i++;
            }
            if (this._untyped) {
                int i2 = c2UsA08.A00 + i;
                objArrA03 = new Object[i2];
                C2Us.A00(c2UsA08, objArrA03, objArrA01, i2, i);
            } else {
                objArrA03 = c2UsA08.A03(objArrA01, i, this._elementClass);
            }
            c2v8.A0F(c2UsA08);
            return objArrA03;
        }
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        EnumC05350hH enumC05350hH = EnumC05350hH.VALUE_STRING;
        Object objA0R2 = null;
        Byte[] bArr = null;
        if (enumC05350hHA0W != enumC05350hH || !c2v8.A0H(C2V1.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) || StdDeserializer.A01(c0ow) != 0) {
            boolean zA0H = c2v8.A0H(C2V1.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            EnumC05350hH enumC05350hHA0W2 = c0ow.A0W();
            if (zA0H) {
                if (enumC05350hHA0W2 != EnumC05350hH.VALUE_NULL) {
                    C2VD c2vd2 = this._elementTypeDeserializer;
                    JsonDeserializer<Object> jsonDeserializer2 = this._elementDeserializer;
                    objA0R2 = c2vd2 == null ? jsonDeserializer2.A0R(c0ow, c2v8) : jsonDeserializer2.A0O(c0ow, c2v8, c2vd2);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance(this._elementClass, 1);
                objArr[0] = objA0R2;
                return objArr;
            }
            if (enumC05350hHA0W2 != enumC05350hH || this._elementClass != Byte.class) {
                c2v8.A0D();
                throw null;
            }
            byte[] bArrA0j = c0ow.A0j(c2v8._config._base._defaultBase64);
            int length = bArrA0j.length;
            bArr = new Byte[length];
            for (int i3 = 0; i3 < length; i3++) {
                C08540qd.A1R(bArr, bArrA0j[i3], i3);
            }
        }
        return bArr;
    }
}
