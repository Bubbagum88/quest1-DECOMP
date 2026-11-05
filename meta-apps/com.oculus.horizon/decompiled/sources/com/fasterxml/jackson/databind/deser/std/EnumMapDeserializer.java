package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumMap;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V1;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2VD;
import kotlin.C2WC;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class EnumMapDeserializer extends StdDeserializer<EnumMap<?, ?>> implements C2V9 {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class<?> _enumClass;
    public JsonDeserializer<Enum<?>> _keyDeserializer;
    public final C2WC _mapType;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C2VD _valueTypeDeserializer;

    /* JADX WARN: Multi-variable type inference failed */
    public EnumMapDeserializer(C2WC c2wc, JsonDeserializer<?> jsonDeserializer, JsonDeserializer<?> jsonDeserializer2, C2VD c2vd) {
        super((Class<?>) EnumMap.class);
        this._mapType = c2wc;
        this._enumClass = c2wc.A04()._class;
        this._keyDeserializer = jsonDeserializer;
        this._valueDeserializer = jsonDeserializer2;
        this._valueTypeDeserializer = c2vd;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<Enum<?>> jsonDeserializerA04 = this._keyDeserializer;
        if (jsonDeserializerA04 == null) {
            jsonDeserializerA04 = c2v8.A04(c2zw, this._mapType.A04());
        }
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        JsonDeserializer<Object> jsonDeserializerA042 = jsonDeserializer == null ? c2v8.A04(c2zw, this._mapType.A03()) : C08540qd.A0N(c2zw, c2v8, jsonDeserializer);
        C2VD c2vdA03 = this._valueTypeDeserializer;
        if (c2vdA03 != null) {
            c2vdA03 = c2vdA03.A03(c2zw);
        }
        return (jsonDeserializerA04 == this._keyDeserializer && jsonDeserializerA042 == this._valueDeserializer && c2vdA03 == c2vdA03) ? this : new EnumMapDeserializer(this._mapType, jsonDeserializerA04, jsonDeserializerA042, c2vdA03);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap<?, ?> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (c0ow.A0W() != EnumC05350hH.START_OBJECT) {
            c2v8.A0D();
            throw null;
        }
        EnumMap<?, ?> enumMap = new EnumMap<>(this._enumClass);
        JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
        C2VD c2vd = this._valueTypeDeserializer;
        while (c0ow.A0e() != EnumC05350hH.END_OBJECT) {
            Enum<?> enumA0R = this._keyDeserializer.A0R(c0ow, c2v8);
            if (enumA0R != null) {
                enumMap.put((EnumMap<?, ?>) enumA0R, (Enum<?>) (c0ow.A0e() != EnumC05350hH.VALUE_NULL ? c2vd == null ? jsonDeserializer.A0R(c0ow, c2v8) : jsonDeserializer.A0O(c0ow, c2v8, c2vd) : null));
            } else {
                if (!c2v8.A0H(C2V1.READ_UNKNOWN_ENUM_VALUES_AS_NULL)) {
                    try {
                        if (c0ow.A0Z()) {
                            c0ow.A0h();
                        }
                    } catch (Exception unused) {
                    }
                    c2v8.A0E();
                    throw null;
                }
                c0ow.A0e();
                c0ow.A0V();
            }
        }
        return enumMap;
    }
}
