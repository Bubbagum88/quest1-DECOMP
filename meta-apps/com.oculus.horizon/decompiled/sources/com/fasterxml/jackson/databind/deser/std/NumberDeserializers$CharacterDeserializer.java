package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.EnumC05350hH;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Character> {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Character;>;Ljava/lang/Character;)V */
    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Character A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        char cCharAt;
        EnumC05350hH enumC05350hHA0W = c0ow.A0W();
        if (enumC05350hHA0W == EnumC05350hH.VALUE_NUMBER_INT) {
            int iA0K = c0ow.A0K();
            if (iA0K >= 0 && iA0K <= 65535) {
                cCharAt = (char) iA0K;
                return Character.valueOf(cCharAt);
            }
            throw StdDeserializer.A04(enumC05350hHA0W, c2v8, this);
        }
        if (enumC05350hHA0W == EnumC05350hH.VALUE_STRING) {
            String strA0h = c0ow.A0h();
            int length = strA0h.length();
            if (length == 1) {
                cCharAt = strA0h.charAt(0);
                return Character.valueOf(cCharAt);
            }
            if (length == 0) {
                return A0N();
            }
        }
        throw StdDeserializer.A04(enumC05350hHA0W, c2v8, this);
    }
}
