package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumSet;
import kotlin.AnonymousClass00;
import kotlin.C5x;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FC;
import kotlin.FE;
import kotlin.FJ;

/* loaded from: classes.dex */
public final class EnumSetDeserializer extends StdDeserializer<EnumSet<?>> implements C5x {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class<Enum> _enumClass;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final FC _enumType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet<?> A04(FJ fj, FE fe) throws IOException, CM {
        if (fj.A06()) {
            EnumSet<?> noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                EnumC0044Bw A01 = fj.A01();
                if (A01 == EnumC0044Bw.END_ARRAY) {
                    return noneOf;
                }
                if (A01 == EnumC0044Bw.VALUE_NULL) {
                    break;
                }
                Enum<?> A04 = this._enumDeserializer.A04(fj, fe);
                if (A04 != null) {
                    noneOf.add(A04);
                }
            }
        }
        throw AnonymousClass00.A0B("mappingException");
    }
}
