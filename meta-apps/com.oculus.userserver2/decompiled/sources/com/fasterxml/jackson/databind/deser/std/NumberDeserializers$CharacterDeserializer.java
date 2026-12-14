package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AnonymousClass00;
import kotlin.C8t;
import kotlin.CM;
import kotlin.EnumC0044Bw;
import kotlin.FE;
import kotlin.FJ;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Character> {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    private final Character A00(FJ fj) throws IOException, CM {
        char charAt;
        EnumC0044Bw enumC0044Bw = ((C8t) fj).A00;
        if (enumC0044Bw == EnumC0044Bw.VALUE_NUMBER_INT) {
            int A002 = fj.A00();
            if (A002 >= 0 && A002 <= 65535) {
                charAt = (char) A002;
                return Character.valueOf(charAt);
            }
            throw AnonymousClass00.A0B("mappingException");
        }
        if (enumC0044Bw == EnumC0044Bw.VALUE_STRING) {
            String A04 = fj.A04();
            int length = A04.length();
            if (length == 1) {
                charAt = A04.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return A03();
            }
        }
        throw AnonymousClass00.A0B("mappingException");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Character;>;Ljava/lang/Character;)V */
    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(FJ fj, FE fe) throws IOException, CM {
        return A00(fj);
    }
}
