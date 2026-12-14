package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.util.EnumSet;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;
import kotlin.SU;
import kotlin.T5;

/* loaded from: classes2.dex */
public final class EnumSetDeserializer extends StdDeserializer<EnumSet<?>> implements T5 {
    public static final long serialVersionUID = 3479455075597887177L;
    public final Class<Enum> _enumClass;
    public JsonDeserializer<Enum<?>> _enumDeserializer;
    public final SU _enumType;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final EnumSet<?> A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        if (abstractC0116Af.A08()) {
            EnumSet<?> noneOf = EnumSet.noneOf(this._enumClass);
            while (true) {
                Jd A02 = abstractC0116Af.A02();
                if (A02 == Jd.END_ARRAY) {
                    return noneOf;
                }
                if (A02 == Jd.VALUE_NULL) {
                    break;
                }
                Enum<?> A04 = this._enumDeserializer.A04(abstractC0116Af, rj);
                if (A04 != null) {
                    noneOf.add(A04);
                }
            }
        }
        throw C0143Md.A02("mappingException");
    }
}
