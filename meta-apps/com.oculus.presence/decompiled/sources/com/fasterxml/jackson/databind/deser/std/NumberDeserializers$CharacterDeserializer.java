package com.fasterxml.jackson.databind.deser.std;

import X.C0eK;
import X.C0eT;
import X.C0va;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Character A0O(C0eT c0eT, C0eK c0eK) {
        char charAt;
        C0va A0Z = c0eT.A0Z();
        if (A0Z == C0va.VALUE_NUMBER_INT) {
            int A0J = c0eT.A0J();
            if (A0J >= 0 && A0J <= 65535) {
                charAt = (char) A0J;
                return Character.valueOf(charAt);
            }
            throw StdDeserializer.A03(A0Z, c0eK, this);
        }
        if (A0Z == C0va.VALUE_STRING) {
            String A0d = c0eT.A0d();
            int length = A0d.length();
            if (length == 1) {
                charAt = A0d.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return (Character) A0J();
            }
        }
        throw StdDeserializer.A03(A0Z, c0eK, this);
    }

    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
