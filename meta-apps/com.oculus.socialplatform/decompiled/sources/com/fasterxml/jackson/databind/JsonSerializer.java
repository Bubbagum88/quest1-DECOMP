package com.fasterxml.jackson.databind;

import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0q2;
import kotlin.C0qC;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1CD;
import kotlin.C1sJ;
import kotlin.C59N;
import kotlin.InterfaceC08391rh;

/* loaded from: classes.dex */
public abstract class JsonSerializer<T> implements C1CD {

    public static abstract class None extends JsonSerializer<Object> {
    }

    public JsonSerializer<?> getDelegatee() {
        return null;
    }

    public Class<T> handledType() {
        return null;
    }

    public boolean isUnwrappingSerializer() {
        return false;
    }

    public abstract void serialize(T t, C0qR c0qR, C0q2 c0q2) throws IOException, C19n;

    public JsonSerializer<T> unwrappingSerializer(C59N c59n) {
        return this;
    }

    public boolean usesObjectId() {
        return false;
    }

    public void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) throws C0qC {
        if (interfaceC08391rh != null) {
            throw AnonymousClass001.A0O("expectAnyFormat");
        }
    }

    public boolean isEmpty(T t) {
        return AnonymousClass001.A1X(t);
    }

    public JsonSerializer<T> replaceDelegatee(JsonSerializer<?> jsonSerializer) {
        throw AnonymousClass001.A0k();
    }

    public void serializeWithType(T t, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        Class handledType = handledType();
        if (handledType == null) {
            handledType = t.getClass();
        }
        throw C03K.A0I(handledType, "Type id handling not implemented for type ");
    }
}
