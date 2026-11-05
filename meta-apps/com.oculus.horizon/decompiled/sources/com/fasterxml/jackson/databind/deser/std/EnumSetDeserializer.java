package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumSet;
import kotlin.C08540qd;
import kotlin.C0OW;
import kotlin.C2Mu;
import kotlin.C2V8;
import kotlin.C2V9;
import kotlin.C2WC;
import kotlin.C2ZW;
import kotlin.EnumC05350hH;

/* loaded from: classes2.dex */
public final class EnumSetDeserializer extends StdDeserializer<EnumSet<?>> implements C2V9 {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class<Enum> _enumClass;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final C2WC _enumType;

    /* JADX WARN: Multi-variable type inference failed */
    public EnumSetDeserializer(C2WC c2wc, JsonDeserializer<?> jsonDeserializer) {
        super((Class<?>) EnumSet.class);
        this._enumType = c2wc;
        this._enumClass = c2wc._class;
        this._enumDeserializer = jsonDeserializer;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2V8;LX/2ZW;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C2V9
    public final JsonDeserializer A1w(C2ZW c2zw, C2V8 c2v8) throws C2Mu {
        JsonDeserializer<Enum<?>> jsonDeserializer = this._enumDeserializer;
        JsonDeserializer<Enum<?>> jsonDeserializerA04 = jsonDeserializer == null ? c2v8.A04(c2zw, this._enumType) : C08540qd.A0N(c2zw, c2v8, jsonDeserializer);
        return this._enumDeserializer == jsonDeserializerA04 ? this : new EnumSetDeserializer(this._enumType, jsonDeserializerA04);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet<?> A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        if (c0ow.A0G()) {
            EnumSet<?> enumSetNoneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                EnumC05350hH enumC05350hHA0e = c0ow.A0e();
                if (enumC05350hHA0e == EnumC05350hH.END_ARRAY) {
                    return enumSetNoneOf;
                }
                if (enumC05350hHA0e == EnumC05350hH.VALUE_NULL) {
                    break;
                }
                Enum<?> enumA0R = this._enumDeserializer.A0R(c0ow, c2v8);
                if (enumA0R != null) {
                    enumSetNoneOf.add(enumA0R);
                }
            }
        }
        c2v8.A0D();
        throw null;
    }
}
