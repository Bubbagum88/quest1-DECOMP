package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC0116Af;
import kotlin.C0143Md;
import kotlin.C5s;
import kotlin.Jb;
import kotlin.Jd;
import kotlin.RJ;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Character> {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    private final Character A00(AbstractC0116Af abstractC0116Af) throws IOException, Jb {
        char charAt;
        Jd jd = ((C5s) abstractC0116Af).A00;
        if (jd == Jd.VALUE_NUMBER_INT) {
            int A002 = abstractC0116Af.A00();
            if (A002 >= 0 && A002 <= 65535) {
                charAt = (char) A002;
                return Character.valueOf(charAt);
            }
            throw C0143Md.A02("mappingException");
        }
        if (jd == Jd.VALUE_STRING) {
            String A06 = abstractC0116Af.A06();
            int length = A06.length();
            if (length == 1) {
                charAt = A06.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return A03();
            }
        }
        throw C0143Md.A02("mappingException");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A04(AbstractC0116Af abstractC0116Af, RJ rj) throws IOException, Jb {
        return A00(abstractC0116Af);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Character;>;Ljava/lang/Character;)V */
    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
