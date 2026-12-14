package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.AnonymousClass002;
import X.C02841Ho;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.C1Fa;
import X.EnumC01810wR;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.lang.reflect.Array;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class ObjectArrayDeserializer extends ContainerDeserializerBase implements InterfaceC01900wr {
    public static final long serialVersionUID = 1;
    public final C02841Ho _arrayType;
    public final Class _elementClass;
    public JsonDeserializer _elementDeserializer;
    public final AbstractC02621Fy _elementTypeDeserializer;
    public final boolean _untyped;

    public ObjectArrayDeserializer(JsonDeserializer jsonDeserializer, AbstractC02621Fy abstractC02621Fy, C02841Ho c02841Ho) {
        super(Object[].class);
        this._arrayType = c02841Ho;
        Class cls = c02841Ho._componentType._class;
        this._elementClass = cls;
        this._untyped = AnonymousClass002.A1W(cls, Object.class);
        this._elementDeserializer = jsonDeserializer;
        this._elementTypeDeserializer = abstractC02621Fy;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer jsonDeserializer2 = this._elementDeserializer;
        StdDeserializer.A0D(interfaceC01780wO, c0eK);
        if (jsonDeserializer2 == 0) {
            jsonDeserializer = c0eK.A07(interfaceC01780wO, this._arrayType._componentType);
        } else {
            boolean z = jsonDeserializer2 instanceof InterfaceC01900wr;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                jsonDeserializer = ((InterfaceC01900wr) jsonDeserializer2).A1a(interfaceC01780wO, c0eK);
            }
        }
        AbstractC02621Fy abstractC02621Fy = this._elementTypeDeserializer;
        if (abstractC02621Fy != null) {
            abstractC02621Fy = abstractC02621Fy.A03(interfaceC01780wO);
        }
        return (jsonDeserializer == this._elementDeserializer && abstractC02621Fy == abstractC02621Fy) ? this : new ObjectArrayDeserializer(jsonDeserializer, abstractC02621Fy, this._arrayType);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Object[] A0O(C0eT c0eT, C0eK c0eK) {
        Object[] A04;
        Object A0O;
        if (c0eT.A0F()) {
            C1Fa A0J = c0eK.A0J();
            Object[] A02 = A0J.A02();
            AbstractC02621Fy abstractC02621Fy = this._elementTypeDeserializer;
            int i = 0;
            while (true) {
                C0va A0a = c0eT.A0a();
                if (A0a == C0va.END_ARRAY) {
                    break;
                }
                if (A0a == C0va.VALUE_NULL) {
                    A0O = null;
                } else {
                    JsonDeserializer jsonDeserializer = this._elementDeserializer;
                    A0O = abstractC02621Fy == null ? jsonDeserializer.A0O(c0eT, c0eK) : jsonDeserializer.A0P(c0eT, c0eK, abstractC02621Fy);
                }
                if (i >= A02.length) {
                    A02 = A0J.A03(A02);
                    i = 0;
                }
                A02[i] = A0O;
                i++;
            }
            if (this._untyped) {
                int i2 = A0J.A00 + i;
                A04 = new Object[i2];
                C1Fa.A00(A0J, A04, A02, i2, i);
            } else {
                A04 = A0J.A04(A02, i, this._elementClass);
            }
            c0eK.A0M(A0J);
            return A04;
        }
        C0va A0Z = c0eT.A0Z();
        C0va c0va = C0va.VALUE_STRING;
        Object obj = null;
        Byte[] bArr = null;
        if (A0Z != c0va || !c0eK.A0O(EnumC01810wR.A01) || StdDeserializer.A01(c0eT) != 0) {
            boolean A0O2 = c0eK.A0O(EnumC01810wR.A02);
            C0va A0Z2 = c0eT.A0Z();
            if (A0O2) {
                if (A0Z2 != C0va.VALUE_NULL) {
                    AbstractC02621Fy abstractC02621Fy2 = this._elementTypeDeserializer;
                    JsonDeserializer jsonDeserializer2 = this._elementDeserializer;
                    obj = abstractC02621Fy2 == null ? jsonDeserializer2.A0O(c0eT, c0eK) : jsonDeserializer2.A0P(c0eT, c0eK, abstractC02621Fy2);
                }
                Object[] objArr = this._untyped ? new Object[1] : (Object[]) Array.newInstance((Class<?>) this._elementClass, 1);
                objArr[0] = obj;
                return objArr;
            }
            if (A0Z2 != c0va || this._elementClass != Byte.class) {
                throw c0eK.A0B(this._arrayType._class);
            }
            byte[] A0i = c0eT.A0i(c0eK._config._base._defaultBase64);
            int length = A0i.length;
            bArr = new Byte[length];
            for (int i3 = 0; i3 < length; i3++) {
                bArr[i3] = Byte.valueOf(A0i[i3]);
            }
        }
        return bArr;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }
}
