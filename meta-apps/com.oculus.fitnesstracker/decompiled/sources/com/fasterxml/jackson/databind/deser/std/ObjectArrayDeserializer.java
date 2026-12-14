package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C002204f;
import X.C0LN;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0Z8;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.lang.reflect.Array;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class ObjectArrayDeserializer extends ContainerDeserializerBase implements InterfaceC04570aq {
    public static final long serialVersionUID = 1;
    public final C002204f _arrayType;
    public final Class _elementClass;
    public JsonDeserializer _elementDeserializer;
    public final C0a1 _elementTypeDeserializer;
    public final boolean _untyped;

    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, C0a1 c0a1, C002204f c002204f) {
        super(Object[].class);
        this._arrayType = c002204f;
        Class cls = c002204f._componentType._class;
        this._elementClass = cls;
        this._untyped = AnonymousClass000.A1W(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = c0a1;
    }

    @Override // com.fasterxml.jackson.databind.deser.std.ContainerDeserializerBase
    public final JsonDeserializer A0h() {
        return this._elementDeserializer;
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._elementDeserializer;
        StdDeserializer.A0I(c0lq, c0lo);
        JsonDeserializer A08 = jsonDeserializer == null ? c0lo.A08(c0lq, this._arrayType._componentType) : AnonymousClass001.A0A(c0lq, c0lo, jsonDeserializer);
        C0a1 c0a1 = this._elementTypeDeserializer;
        if (c0a1 != null) {
            c0a1 = c0a1.A04(c0lq);
        }
        return (A08 == this._elementDeserializer && c0a1 == c0a1) ? this : new ObjectArrayDeserializer(A08, c0a1, this._arrayType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object[] A0O(C0MK c0mk, C0LO c0lo) {
        Object[] A03;
        Object A0O;
        if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
            C0Z8 A0A = StdDeserializer.A0A(c0lo);
            Object[] A01 = A0A.A01();
            C0a1 c0a1 = this._elementTypeDeserializer;
            int i = 0;
            while (true) {
                EnumC05110bw A0Z = c0mk.A0Z();
                if (A0Z == EnumC05110bw.END_ARRAY) {
                    break;
                }
                if (A0Z == EnumC05110bw.VALUE_NULL) {
                    A0O = null;
                } else {
                    JsonDeserializer jsonDeserializer = this._elementDeserializer;
                    A0O = c0a1 == null ? jsonDeserializer.A0O(c0mk, c0lo) : jsonDeserializer.A0P(c0mk, c0lo, c0a1);
                }
                if (i >= A01.length) {
                    A01 = A0A.A02(A01);
                    i = 0;
                }
                A01[i] = A0O;
                i++;
            }
            if (this._untyped) {
                int i2 = A0A.A00 + i;
                A03 = new Object[i2];
                C0Z8.A00(A0A, A03, A01, i2, i);
            } else {
                A03 = A0A.A03(A01, i, this._elementClass);
            }
            c0lo.A0K(A0A);
            return A03;
        }
        EnumC05110bw A0Y = c0mk.A0Y();
        EnumC05110bw enumC05110bw = EnumC05110bw.VALUE_STRING;
        Object obj = null;
        Byte[] bArr = null;
        if (A0Y != enumC05110bw || !c0lo.A0L(C0LN.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) || StdDeserializer.A04(c0mk) != 0) {
            boolean A0L = c0lo.A0L(C0LN.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            EnumC05110bw A0Y2 = c0mk.A0Y();
            if (A0L) {
                if (A0Y2 != EnumC05110bw.VALUE_NULL) {
                    C0a1 c0a12 = this._elementTypeDeserializer;
                    JsonDeserializer jsonDeserializer2 = this._elementDeserializer;
                    obj = c0a12 == null ? jsonDeserializer2.A0O(c0mk, c0lo) : jsonDeserializer2.A0P(c0mk, c0lo, c0a12);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance((Class<?>) this._elementClass, 1);
                objArr[0] = obj;
                return objArr;
            }
            if (A0Y2 != enumC05110bw || this._elementClass != Byte.class) {
                throw c0lo.A0C(this._arrayType._class);
            }
            byte[] A0h = c0mk.A0h(c0lo._config._base._defaultBase64);
            int length = A0h.length;
            bArr = new Byte[length];
            for (int i3 = 0; i3 < length; i3++) {
                bArr[i3] = Byte.valueOf(A0h[i3]);
            }
        }
        return bArr;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }
}
