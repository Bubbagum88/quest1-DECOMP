package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC02621Fy;
import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C0va;
import X.InterfaceC01780wO;
import X.InterfaceC01900wr;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumSet;

/* loaded from: classes2.dex */
public final class EnumSetDeserializer extends StdDeserializer implements InterfaceC01900wr {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class _enumClass;
    public JsonDeserializer _enumDeserializer;
    public final C0eJ _enumType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0N() {
        return true;
    }

    public EnumSetDeserializer(C0eJ c0eJ, JsonDeserializer jsonDeserializer) {
        super(EnumSet.class);
        this._enumType = c0eJ;
        this._enumClass = c0eJ._class;
        this._enumDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.InterfaceC01900wr
    public final JsonDeserializer A1a(InterfaceC01780wO interfaceC01780wO, C0eK c0eK) {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer jsonDeserializer2 = this._enumDeserializer;
        if (jsonDeserializer2 == 0) {
            jsonDeserializer = c0eK.A07(interfaceC01780wO, this._enumType);
        } else {
            boolean z = jsonDeserializer2 instanceof InterfaceC01900wr;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                jsonDeserializer = ((InterfaceC01900wr) jsonDeserializer2).A1a(interfaceC01780wO, c0eK);
            }
        }
        return this._enumDeserializer == jsonDeserializer ? this : new EnumSetDeserializer(this._enumType, jsonDeserializer);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet A0O(C0eT c0eT, C0eK c0eK) {
        Class<EnumSet> cls;
        if (c0eT.A0F()) {
            EnumSet noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                C0va A0a = c0eT.A0a();
                if (A0a == C0va.END_ARRAY) {
                    return noneOf;
                }
                if (A0a == C0va.VALUE_NULL) {
                    cls = this._enumClass;
                    break;
                }
                Object A0O = this._enumDeserializer.A0O(c0eT, c0eK);
                if (A0O != null) {
                    noneOf.add(A0O);
                }
            }
        } else {
            cls = EnumSet.class;
        }
        throw c0eK.A0B(cls);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0eT c0eT, C0eK c0eK, AbstractC02621Fy abstractC02621Fy) {
        return abstractC02621Fy.A05(c0eT, c0eK);
    }
}
