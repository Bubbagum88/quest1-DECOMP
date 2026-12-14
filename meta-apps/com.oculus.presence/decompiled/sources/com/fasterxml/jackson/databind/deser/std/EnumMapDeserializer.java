package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.EnumC01810wR;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumMap;

/* loaded from: classes2.dex */
public final class EnumMapDeserializer extends StdDeserializer implements InterfaceC01900wr {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class _enumClass;
    public JsonDeserializer _keyDeserializer;
    public final C0eJ _mapType;
    public JsonDeserializer _valueDeserializer;
    public final AbstractC02621Fy _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0N() {
        return true;
    }

    public EnumMapDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer, JsonDeserializer jsonDeserializer2, AbstractC02621Fy abstractC02621Fy) {
        super(EnumMap.class);
        this._mapType = c0eJ;
        this._enumClass = c0eJ.A0A()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = abstractC02621Fy;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer jsonDeserializer2 = this._keyDeserializer;
        if (jsonDeserializer2 == null) {
            jsonDeserializer2 = c0eK.A07(interfaceC01780wO, this._mapType.A0A());
        }
        JsonDeserializer jsonDeserializer3 = this._valueDeserializer;
        if (jsonDeserializer3 == 0) {
            jsonDeserializer = c0eK.A07(interfaceC01780wO, this._mapType.A09());
        } else {
            boolean z = jsonDeserializer3 instanceof InterfaceC01900wr;
            jsonDeserializer = jsonDeserializer3;
            if (z) {
                jsonDeserializer = ((InterfaceC01900wr) jsonDeserializer3).A1a(interfaceC01780wO, c0eK);
            }
        }
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        if (abstractC02621Fy != null) {
            abstractC02621Fy = abstractC02621Fy.A03(interfaceC01780wO);
        }
        return (jsonDeserializer2 == this._keyDeserializer && jsonDeserializer == this._valueDeserializer && abstractC02621Fy == abstractC02621Fy) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializer2, jsonDeserializer, abstractC02621Fy);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap A0O(C0eT c0eT, C0eK c0eK) {
        if (c0eT.A0Z() != C0va.START_OBJECT) {
            throw c0eK.A0B(EnumMap.class);
        }
        EnumMap enumMap = new EnumMap(this._enumClass);
        JsonDeserializer jsonDeserializer = this._valueDeserializer;
        AbstractC02621Fy abstractC02621Fy = this._valueTypeDeserializer;
        while (c0eT.A0a() != C0va.END_OBJECT) {
            Enum r3 = (Enum) this._keyDeserializer.A0O(c0eT, c0eK);
            String str = null;
            str = null;
            if (r3 != null) {
                enumMap.put((EnumMap) r3, (Enum) (c0eT.A0a() != C0va.VALUE_NULL ? abstractC02621Fy == null ? jsonDeserializer.A0O(c0eT, c0eK) : jsonDeserializer.A0P(c0eT, c0eK, abstractC02621Fy) : null));
            } else {
                if (!c0eK.A0O(EnumC01810wR.A08)) {
                    try {
                        if (c0eT.A0g()) {
                            str = c0eT.A0d();
                        }
                    } catch (Exception unused) {
                    }
                    throw c0eK.A0E(this._enumClass, str, "value not one of declared Enum instance names");
                }
                c0eT.A0a();
                c0eT.A0Y();
            }
        }
        return enumMap;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A06(c0eT, c0eK);
    }
}
