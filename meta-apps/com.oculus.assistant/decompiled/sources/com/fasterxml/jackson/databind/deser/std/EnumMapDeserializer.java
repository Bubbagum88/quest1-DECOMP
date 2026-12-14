package com.fasterxml.jackson.databind.deser.std;

import X.C0SA;
import X.C16n;
import X.C16t;
import X.C18z;
import X.C19B;
import X.C19J;
import X.C19e;
import X.C1AR;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumMap;

/* loaded from: classes2.dex */
public class EnumMapDeserializer extends StdDeserializer implements C19B {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class _enumClass;
    public JsonDeserializer _keyDeserializer;
    public final C1AR _mapType;
    public JsonDeserializer _valueDeserializer;
    public final C19J _valueTypeDeserializer;

    public EnumMapDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, C19J c19j) {
        super(EnumMap.class);
        this._mapType = c1ar;
        this._enumClass = c1ar.A04()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = c19j;
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._keyDeserializer;
        if (jsonDeserializer == null) {
            jsonDeserializer = c19e.A08(interfaceC138418r, this._mapType.A04());
        }
        JsonDeserializer jsonDeserializer2 = this._valueDeserializer;
        JsonDeserializer A08 = jsonDeserializer2 == null ? c19e.A08(interfaceC138418r, this._mapType.A03()) : C0SA.A0C(interfaceC138418r, c19e, jsonDeserializer2);
        C19J c19j = this._valueTypeDeserializer;
        if (c19j != null) {
            c19j = c19j.A03(interfaceC138418r);
        }
        return (jsonDeserializer == this._keyDeserializer && A08 == this._valueDeserializer && c19j == c19j) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializer, A08, c19j);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap A0P(C16n c16n, C19e c19e) {
        if (c16n.A0R() != C16t.START_OBJECT) {
            throw c19e.A0C(EnumMap.class);
        }
        EnumMap enumMap = new EnumMap(this._enumClass);
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        C19J c19j = this._valueTypeDeserializer;
        while (c16n.A0S() != C16t.END_OBJECT) {
            Enum r3 = (Enum) this._keyDeserializer.A0P(c16n, c19e);
            String str = null;
            str = null;
            if (r3 != null) {
                enumMap.put((EnumMap) r3, (Enum) (c16n.A0S() != C16t.VALUE_NULL ? c19j == null ? jsonDeserializer.A0P(c16n, c19e) : jsonDeserializer.A0N(c16n, c19e, c19j) : null));
            } else {
                if (!c19e.A0M(C18z.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    try {
                        if (c16n.A0k()) {
                            str = c16n.A0a();
                        }
                    } catch (Exception unused) {
                    }
                    throw c19e.A0F(this._enumClass, str, "value not one of declared Enum instance names");
                }
                c16n.A0S();
                c16n.A0h();
            }
        }
        return enumMap;
    }
}
