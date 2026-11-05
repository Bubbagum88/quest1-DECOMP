package com.facebook.graphql.query.interfaces;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MissingPersistIDException extends RuntimeException {
    private static final long serialVersionUID = 1;

    public MissingPersistIDException(String str) {
        super(str);
    }
}
