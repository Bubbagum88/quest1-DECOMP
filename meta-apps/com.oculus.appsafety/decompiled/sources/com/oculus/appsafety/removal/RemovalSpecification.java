package com.oculus.appsafety.removal;

/* loaded from: classes.dex */
public abstract class RemovalSpecification {
    public final String removalSpecIdentifier;
    public final RemovalType removalType;

    public RemovalSpecification(String str, RemovalType removalType) throws IllegalArgumentException {
        if (str == null || str.trim().isEmpty()) {
            throw new IllegalArgumentException("Expecting a valid identifier that is not null or empty");
        }
        this.removalSpecIdentifier = str;
        this.removalType = removalType;
    }
}
