package com.fasterxml.jackson.databind;

import com.fasterxml.jackson.core.JsonProcessingException;
import java.io.IOException;

/* loaded from: classes.dex */
public abstract class KeyDeserializer {
    public abstract Object deserializeKey(String str, DeserializationContext deserializationContext) throws IOException, JsonProcessingException;

    public static abstract class None extends KeyDeserializer {
        public None() {
            throw null;
        }
    }
}
