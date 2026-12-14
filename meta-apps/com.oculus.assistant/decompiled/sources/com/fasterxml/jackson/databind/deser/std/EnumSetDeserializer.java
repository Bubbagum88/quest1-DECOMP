package com.fasterxml.jackson.databind.deser.std;

import X.C0S9;
import X.C0SA;
import X.C16n;
import X.C16t;
import X.C19B;
import X.C19e;
import X.C1AR;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumSet;

/* loaded from: classes2.dex */
public class EnumSetDeserializer extends StdDeserializer implements C19B {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class _enumClass;
    public JsonDeserializer _enumDeserializer;
    public final C1AR _enumType;

    public EnumSetDeserializer(C1AR c1ar, JsonDeserializer jsonDeserializer) {
        super(EnumSet.class);
        this._enumType = c1ar;
        this._enumClass = c1ar._class;
        this._enumDeserializer = jsonDeserializer;
    }

    @Override // X.C19B
    public final JsonDeserializer A1i(InterfaceC138418r interfaceC138418r, C19e c19e) {
        JsonDeserializer jsonDeserializer = this._enumDeserializer;
        JsonDeserializer A08 = jsonDeserializer == null ? c19e.A08(interfaceC138418r, this._enumType) : C0SA.A0C(interfaceC138418r, c19e, jsonDeserializer);
        return this._enumDeserializer != A08 ? new EnumSetDeserializer(this._enumType, A08) : this;
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet A0P(C16n c16n, C19e c19e) {
        Class<EnumSet> cls;
        if (C0S9.A1T(c16n.A0R(), C16t.START_ARRAY)) {
            EnumSet noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                C16t A0S = c16n.A0S();
                if (A0S == C16t.END_ARRAY) {
                    return noneOf;
                }
                if (A0S == C16t.VALUE_NULL) {
                    cls = this._enumClass;
                    break;
                }
                Object A0P = this._enumDeserializer.A0P(c16n, c19e);
                if (A0P != null) {
                    noneOf.add(A0P);
                }
            }
        } else {
            cls = EnumSet.class;
        }
        throw c19e.A0C(cls);
    }
}
