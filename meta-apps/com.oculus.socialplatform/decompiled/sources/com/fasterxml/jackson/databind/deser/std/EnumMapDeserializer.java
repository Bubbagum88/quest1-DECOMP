package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumMap;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qF;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes.dex */
public class EnumMapDeserializer extends StdDeserializer<EnumMap<?, ?>> implements C1BE {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class<?> _enumClass;
    public JsonDeserializer<Enum<?>> _keyDeserializer;
    public final C0qE _mapType;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C1sX _valueTypeDeserializer;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0T() {
        return true;
    }

    /* JADX WARN: Multi-variable type inference failed */
    public EnumMapDeserializer(C0qE c0qE, JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C1sX c1sX) {
        super((Class<?>) EnumMap.class);
        this._mapType = c0qE;
        this._enumClass = c0qE.A0B()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = c1sX;
    }

    private final EnumMapDeserializer A00(JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C1sX c1sX) {
        return (jsonDeserializer == this._keyDeserializer && jsonDeserializer2 == this._valueDeserializer && c1sX == this._valueTypeDeserializer) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializer, jsonDeserializer2, this._valueTypeDeserializer);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1BE
    public final JsonDeserializer A2A(InterfaceC07081Ab interfaceC07081Ab, C0qG c0qG) throws C0qC {
        JsonDeserializer jsonDeserializer;
        JsonDeserializer<Enum<?>> jsonDeserializer2 = this._keyDeserializer;
        if (jsonDeserializer2 == null) {
            jsonDeserializer2 = c0qG.A08(interfaceC07081Ab, this._mapType.A0B());
        }
        JsonDeserializer<Object> jsonDeserializer3 = this._valueDeserializer;
        if (jsonDeserializer3 == 0) {
            jsonDeserializer = c0qG.A08(interfaceC07081Ab, this._mapType.A0A());
        } else {
            boolean z = jsonDeserializer3 instanceof C1BE;
            jsonDeserializer = jsonDeserializer3;
            if (z) {
                jsonDeserializer = ((C1BE) jsonDeserializer3).A2A(interfaceC07081Ab, c0qG);
            }
        }
        C1sX c1sX = this._valueTypeDeserializer;
        if (c1sX != null) {
            c1sX = c1sX.A04(interfaceC07081Ab);
        }
        return A00(jsonDeserializer2, jsonDeserializer, c1sX);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final EnumMap<?, ?> A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (c0qP.A0T() != C19p.START_OBJECT) {
            throw c0qG.A0C(EnumMap.class);
        }
        EnumMap<?, ?> enumMap = new EnumMap<>(this._enumClass);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C1sX c1sX = this._valueTypeDeserializer;
        while (c0qP.A0U() != C19p.END_OBJECT) {
            Enum<?> A0P = this._keyDeserializer.A0P(c0qP, c0qG);
            String str = null;
            str = null;
            if (A0P != null) {
                enumMap.put((EnumMap<?, ?>) A0P, (Enum<?>) (c0qP.A0U() != C19p.VALUE_NULL ? c1sX == null ? jsonDeserializer.A0P(c0qP, c0qG) : jsonDeserializer.A0Q(c0qP, c0qG, c1sX) : null));
            } else {
                if (!c0qG.A0P(C0qF.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    try {
                        if (c0qP.A0n()) {
                            str = c0qP.A0e();
                        }
                    } catch (Exception unused) {
                    }
                    throw c0qG.A0F(this._enumClass, str, "value not one of declared Enum instance names");
                }
                c0qP.A0U();
                c0qP.A0S();
            }
        }
        return enumMap;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A09(c0qP, c0qG);
    }
}
