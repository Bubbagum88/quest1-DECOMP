package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;
import kotlin.EnumC04600kS;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Character> {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A0F, reason: merged with bridge method [inline-methods] */
    public final Character A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        char cCharAt;
        EnumC04600kS enumC04600kSA0U = c0Tv.A0U();
        if (enumC04600kSA0U == EnumC04600kS.VALUE_NUMBER_INT) {
            int iA0J = c0Tv.A0J();
            if (iA0J >= 0 && iA0J <= 65535) {
                cCharAt = (char) iA0J;
                return Character.valueOf(cCharAt);
            }
            throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
        }
        if (enumC04600kSA0U == EnumC04600kS.VALUE_STRING) {
            String strA0e = c0Tv.A0e();
            int length = strA0e.length();
            if (length == 1) {
                cCharAt = strA0e.charAt(0);
                return Character.valueOf(cCharAt);
            }
            if (length == 0) {
                return A0L();
            }
        }
        throw JsonDeserializer.A02(enumC04600kSA0U, abstractC02470Tm, this);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Character;>;Ljava/lang/Character;)V */
    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
