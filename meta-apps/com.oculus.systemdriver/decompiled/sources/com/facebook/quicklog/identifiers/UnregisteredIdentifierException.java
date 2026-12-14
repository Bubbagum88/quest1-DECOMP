package com.facebook.quicklog.identifiers;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnregisteredIdentifierException extends RuntimeException {
    public UnregisteredIdentifierException(String type, int value) {
        super("Tried to use unregistered " + type + ": " + String.valueOf(value));
    }
}
