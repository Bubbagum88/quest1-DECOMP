package com.fasterxml.jackson.databind.deser.std;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0LL;
import X.C0LO;
import X.C0LQ;
import X.C0MK;
import X.C0a1;
import X.EnumC05110bw;
import X.InterfaceC04570aq;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.util.EnumSet;

/* loaded from: classes.dex */
public final class EnumSetDeserializer extends StdDeserializer implements InterfaceC04570aq {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class _enumClass;
    public JsonDeserializer _enumDeserializer;
    public final C0LL _enumType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0S() {
        return true;
    }

    public EnumSetDeserializer(C0LL c0ll, JsonDeserializer jsonDeserializer) {
        super(EnumSet.class);
        this._enumType = c0ll;
        this._enumClass = c0ll._class;
        this._enumDeserializer = jsonDeserializer;
    }

    @Override // X.InterfaceC04570aq
    public final JsonDeserializer A1x(C0LQ c0lq, C0LO c0lo) {
        JsonDeserializer jsonDeserializer = this._enumDeserializer;
        JsonDeserializer A08 = jsonDeserializer == null ? c0lo.A08(c0lq, this._enumType) : AnonymousClass001.A0A(c0lq, c0lo, jsonDeserializer);
        return this._enumDeserializer == A08 ? this : new EnumSetDeserializer(this._enumType, A08);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet A0O(C0MK c0mk, C0LO c0lo) {
        Class<EnumSet> cls;
        if (AnonymousClass000.A1W(c0mk.A0Y(), EnumC05110bw.START_ARRAY)) {
            EnumSet noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                EnumC05110bw A0Z = c0mk.A0Z();
                if (A0Z == EnumC05110bw.END_ARRAY) {
                    return noneOf;
                }
                if (A0Z == EnumC05110bw.VALUE_NULL) {
                    cls = this._enumClass;
                    break;
                }
                Object A0O = this._enumDeserializer.A0O(c0mk, c0lo);
                if (A0O != null) {
                    noneOf.add(A0O);
                }
            }
        } else {
            cls = EnumSet.class;
        }
        throw c0lo.A0C(cls);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0MK c0mk, C0LO c0lo, C0a1 c0a1) {
        return c0a1.A06(c0mk, c0lo);
    }
}
