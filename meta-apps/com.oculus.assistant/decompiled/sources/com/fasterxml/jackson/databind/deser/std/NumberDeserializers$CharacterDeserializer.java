package com.fasterxml.jackson.databind.deser.std;

import X.C16n;
import X.C16t;
import X.C19e;
import com.fasterxml.jackson.databind.JsonDeserializer;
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
    public final Character A0P(C16n c16n, C19e c19e) {
        char charAt;
        C16t A0R = c16n.A0R();
        if (A0R == C16t.VALUE_NUMBER_INT) {
            int A0H = c16n.A0H();
            if (A0H >= 0 && A0H <= 65535) {
                charAt = (char) A0H;
                return Character.valueOf(charAt);
            }
            throw JsonDeserializer.A06(A0R, c19e, this);
        }
        if (A0R == C16t.VALUE_STRING) {
            String A0a = c16n.A0a();
            int length = A0a.length();
            if (length == 1) {
                charAt = A0a.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return (Character) A0M();
            }
        }
        throw JsonDeserializer.A06(A0R, c19e, this);
    }

    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
