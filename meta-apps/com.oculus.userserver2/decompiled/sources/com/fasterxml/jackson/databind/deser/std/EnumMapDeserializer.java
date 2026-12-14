package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumMap;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.C8t;
import kotlin.C9m;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class EnumMapDeserializer extends StdDeserializer<EnumMap<?, ?>> implements C5x {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class<?> _enumClass;
    public JsonDeserializer<Enum<?>> _keyDeserializer;
    public final FC _mapType;
    public JsonDeserializer<Object> _valueDeserializer;
    public final C9m _valueTypeDeserializer;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap<?, ?> A04(FJ fj, FE fe) throws IOException, CM {
        String str;
        if (((C8t) fj).A00 == EnumC0044Bw.START_OBJECT) {
            EnumMap<?, ?> enumMap = new EnumMap<>(this._enumClass);
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            while (fj.A01() != EnumC0044Bw.END_OBJECT) {
                Enum<?> A04 = this._keyDeserializer.A04(fj, fe);
                Object obj = null;
                if (A04 == null) {
                    str = "isEnabled";
                } else {
                    if (fj.A01() != EnumC0044Bw.VALUE_NULL) {
                        obj = jsonDeserializer.A04(fj, fe);
                    }
                    enumMap.put((EnumMap<?, ?>) A04, (Enum<?>) obj);
                }
            }
            return enumMap;
        }
        str = "mappingException";
        throw AnonymousClass00.A0B(str);
    }
}
