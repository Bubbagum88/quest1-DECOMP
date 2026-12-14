package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumSet;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes.dex */
public class EnumSetDeserializer extends StdDeserializer<EnumSet<?>> implements C1BE {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class<Enum> _enumClass;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final C0qE _enumType;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0T() {
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public EnumSetDeserializer(C0qE c0qE, JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) EnumSet.class);
        this._enumType = c0qE;
        this._enumClass = c0qE._class;
        this._enumDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer<Enum<?>> jsonDeserializer;
        JsonDeserializer<Enum<?>> jsonDeserializer2 = this._enumDeserializer;
        if (jsonDeserializer2 == 0) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this._enumType);
        } else {
            boolean z = jsonDeserializer2 instanceof C1BE;
            jsonDeserializer = jsonDeserializer2;
            if (z) {
                jsonDeserializer = ((C1BE) jsonDeserializer2).A2A(interfaceC07081Ab, c0qG);
            }
        }
        return this._enumDeserializer == jsonDeserializer ? this : new EnumSetDeserializer(this._enumType, jsonDeserializer);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet<?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        Class<?> cls;
        if (c0qP.A0m()) {
            EnumSet<?> noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                C19p A0U = c0qP.A0U();
                if (A0U == C19p.END_ARRAY) {
                    return noneOf;
                }
                if (A0U == C19p.VALUE_NULL) {
                    cls = this._enumClass;
                    break;
                }
                Enum<?> A0P = this._enumDeserializer.A0P(c0qP, c0qG);
                if (A0P != null) {
                    noneOf.add(A0P);
                }
            }
        } else {
            cls = EnumSet.class;
        }
        throw c0qG.A0C(cls);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }
}
