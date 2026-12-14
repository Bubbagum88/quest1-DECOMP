package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumMap;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;
import kotlin.TE;

/* loaded from: classes2.dex */
public final class EnumMapDeserializer extends StdDeserializer<EnumMap<?, ?>> implements T5 {
    public static final long serialVersionUID = 1518773374647478964L;
    public final Class<?> _enumClass;
    public JsonDeserializer<Enum<?>> _keyDeserializer;
    public final SU _mapType;
    public JsonDeserializer<Object> _valueDeserializer;
    public final TE _valueTypeDeserializer;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumMap<?, ?> A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        String str;
        if (((C5s) abstractC0116Af).A00 == Jd.START_OBJECT) {
            EnumMap<?, ?> enumMap = new EnumMap<>(this._enumClass);
            JsonDeserializer<Object> jsonDeserializer = this._valueDeserializer;
            while (abstractC0116Af.A02() != Jd.END_OBJECT) {
                Enum<?> A04 = this._keyDeserializer.A04(abstractC0116Af, rj);
                Object obj = null;
                if (A04 == null) {
                    str = "isEnabled";
                } else {
                    if (abstractC0116Af.A02() != Jd.VALUE_NULL) {
                        obj = jsonDeserializer.A04(abstractC0116Af, rj);
                    }
                    enumMap.put((EnumMap<?, ?>) A04, (Enum<?>) obj);
                }
            }
            return enumMap;
        }
        str = "mappingException";
        throw C0143Md.A02(str);
    }
}
