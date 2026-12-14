package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import X.EnumC05110bw;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$CharacterDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer {
    public static final NumberDeserializers$CharacterDeserializer A00 = new NumberDeserializers$CharacterDeserializer(0, Character.class);
    public static final NumberDeserializers$CharacterDeserializer A01 = new NumberDeserializers$CharacterDeserializer(null, Character.TYPE);
    public static final long serialVersionUID = 1;

    /* JADX INFO: Access modifiers changed from: private */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final Character A0O(C0MK c0mk, C0LO c0lo) {
        char charAt;
        EnumC05110bw A0Y = c0mk.A0Y();
        if (A0Y == EnumC05110bw.VALUE_NUMBER_INT) {
            int A0I = c0mk.A0I();
            if (A0I >= 0 && A0I <= 65535) {
                charAt = (char) A0I;
                return Character.valueOf(charAt);
            }
            throw StdDeserializer.A06(A0Y, c0lo, this);
        }
        if (A0Y == EnumC05110bw.VALUE_STRING) {
            String A0c = c0mk.A0c();
            int length = A0c.length();
            if (length == 1) {
                charAt = A0c.charAt(0);
                return Character.valueOf(charAt);
            }
            if (length == 0) {
                return (Character) A0M();
            }
        }
        throw StdDeserializer.A06(A0Y, c0lo, this);
    }

    public NumberDeserializers$CharacterDeserializer(Character ch, Class cls) {
        super(cls, ch);
    }
}
