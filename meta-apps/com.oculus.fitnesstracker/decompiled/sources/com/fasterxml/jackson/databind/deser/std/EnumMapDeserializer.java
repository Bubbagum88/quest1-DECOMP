package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass001;
import X.C0LL;
import X.C0LN;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumMap;

/* loaded from: classes.dex */
public final class EnumMapDeserializer extends StdDeserializer implements InterfaceC04570aq {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class _enumClass;
    public JsonDeserializer _keyDeserializer;
    public final C0LL _mapType;
    public JsonDeserializer _valueDeserializer;
    public final C0a1 _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0S() {
        return true;
    }

    public EnumMapDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C0a1 c0a1) {
        super(EnumMap.class);
        this._mapType = c0ll;
        this._enumClass = c0ll.A05()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = c0a1;
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._keyDeserializer;
        if (jsonDeserializer == null) {
            jsonDeserializer = c0lo.A08(c0lq, this._mapType.A05());
        }
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        JsonDeserializer A08 = jsonDeserializer2 == null ? c0lo.A08(c0lq, this._mapType.A04()) : AnonymousClass001.A0A(c0lq, c0lo, jsonDeserializer2);
        C0a1 c0a1 = this._valueTypeDeserializer;
        if (c0a1 != null) {
            c0a1 = c0a1.A04(c0lq);
        }
        return (jsonDeserializer == this._keyDeserializer && A08 == this._valueDeserializer && c0a1 == c0a1) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializer, A08, c0a1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap A0O(C0MK c0mk, C0LO c0lo) {
        if (c0mk.A0Y() != EnumC05110bw.START_OBJECT) {
            throw c0lo.A0C(EnumMap.class);
        }
        EnumMap enumMap = new EnumMap(this._enumClass);
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C0a1 c0a1 = this._valueTypeDeserializer;
        while (c0mk.A0Z() != EnumC05110bw.END_OBJECT) {
            Enum r3 = (Enum) this._keyDeserializer.A0O(c0mk, c0lo);
            String str = null;
            str = null;
            if (r3 != null) {
                enumMap.put((EnumMap) r3, (Enum) (c0mk.A0Z() != EnumC05110bw.VALUE_NULL ? c0a1 == null ? jsonDeserializer.A0O(c0mk, c0lo) : jsonDeserializer.A0P(c0mk, c0lo, c0a1) : null));
            } else {
                if (!c0lo.A0L(C0LN.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    try {
                        if (c0mk.A0f()) {
                            str = c0mk.A0c();
                        }
                    } catch (Exception unused) {
                    }
                    throw c0lo.A0F(this._enumClass, str, "value not one of declared Enum instance names");
                }
                c0mk.A0Z();
                c0mk.A0X();
            }
        }
        return enumMap;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A07(c0mk, c0lo);
    }
}
