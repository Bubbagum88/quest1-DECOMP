package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.JsonDeserializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C19p;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Character> {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Character A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        char charAt;
        C19p A0T = c0qP.A0T();
        if (A0T == C19p.VALUE_NUMBER_INT) {
            int A0I = c0qP.A0I();
            if (A0I >= 0 && A0I <= 65535) {
                charAt = (char) A0I;
                return Character.valueOf(charAt);
            }
            throw JsonDeserializer.A0H(A0T, c0qG, this);
        }
        if (A0T == C19p.VALUE_STRING) {
            String A0e = c0qP.A0e();
            int length = A0e.length();
            if (length == 1) {
                charAt = A0e.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return A0O();
            }
        }
        throw JsonDeserializer.A0H(A0T, c0qG, this);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Character;>;Ljava/lang/Character;)V */
    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
