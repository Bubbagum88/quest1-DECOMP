package com.fasterxml.jackson.databind.deser.std;

import X.C0S9;
import X.C0SA;
import X.C138618u;
import X.C13911Ag;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19B;
import X.C19J;
import X.C19e;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.lang.reflect.Array;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class ObjectArrayDeserializer extends ContainerDeserializerBase implements C19B {
    public static final long serialVersionUID = 1;
    public final C13911Ag _arrayType;
    public final Class _elementClass;
    public JsonDeserializer _elementDeserializer;
    public final C19J _elementTypeDeserializer;
    public final boolean _untyped;

    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, C19J c19j, C13911Ag c13911Ag) {
        super(Object[].class);
        this._arrayType = c13911Ag;
        Class cls = c13911Ag._componentType._class;
        this._elementClass = cls;
        this._untyped = C0S9.A1T(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = c19j;
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._elementDeserializer;
        StdDeserializer.A01(interfaceC138418r, c19e);
        JsonDeserializer A08 = jsonDeserializer == null ? c19e.A08(interfaceC138418r, this._arrayType._componentType) : C0SA.A0C(interfaceC138418r, c19e, jsonDeserializer);
        C19J c19j = this._elementTypeDeserializer;
        if (c19j != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        return (A08 == this._elementDeserializer && c19j == c19j) ? this : new ObjectArrayDeserializer(A08, c19j, this._arrayType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object[] A0P(C16n c16n, C19e c19e) {
        Object[] A03;
        Object A0P;
        if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
            C138618u A0A = JsonDeserializer.A0A(c19e);
            Object[] A01 = A0A.A01();
            C19J c19j = this._elementTypeDeserializer;
            int i = 0;
            while (true) {
                C16t A0S = c16n.A0S();
                if (A0S == C16t.END_ARRAY) {
                    break;
                }
                if (A0S == C16t.VALUE_NULL) {
                    A0P = null;
                } else {
                    JsonDeserializer jsonDeserializer = this._elementDeserializer;
                    A0P = c19j == null ? jsonDeserializer.A0P(c16n, c19e) : jsonDeserializer.A0N(c16n, c19e, c19j);
                }
                if (i >= A01.length) {
                    A01 = A0A.A02(A01);
                    i = 0;
                }
                A01[i] = A0P;
                i++;
            }
            if (this._untyped) {
                int i2 = A0A.A00 + i;
                A03 = new Object[i2];
                C138618u.A00(A0A, A03, A01, i2, i);
            } else {
                A03 = A0A.A03(A01, i, this._elementClass);
            }
            c19e.A0L(A0A);
            return A03;
        }
        C16t A0R = c16n.A0R();
        C16t c16t = C16t.VALUE_STRING;
        Object obj = null;
        Byte[] bArr = null;
        if (A0R != c16t || !c19e.A0M(C18z.ACCEPT_EMPTY_STRING_AS_NULL_OBJECT) || JsonDeserializer.A03(c16n) != 0) {
            boolean A0M = c19e.A0M(C18z.ACCEPT_SINGLE_VALUE_AS_ARRAY);
            C16t A0R2 = c16n.A0R();
            if (A0M) {
                if (A0R2 != C16t.VALUE_NULL) {
                    C19J c19j2 = this._elementTypeDeserializer;
                    JsonDeserializer jsonDeserializer2 = this._elementDeserializer;
                    obj = c19j2 == null ? jsonDeserializer2.A0P(c16n, c19e) : jsonDeserializer2.A0N(c16n, c19e, c19j2);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance((Class<?>) this._elementClass, 1);
                objArr[0] = obj;
                return objArr;
            }
            if (A0R2 != c16t || this._elementClass != Byte.class) {
                throw c19e.A0C(this._arrayType._class);
            }
            byte[] A0n = c16n.A0n(c19e._config._base._defaultBase64);
            int length = A0n.length;
            bArr = new Byte[length];
            for (int i3 = 0; i3 < length; i3++) {
                bArr[i3] = Byte.valueOf(A0n[i3]);
            }
        }
        return bArr;
    }
}
