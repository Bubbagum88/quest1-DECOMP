package com.facebook.mobileconfig.specifier;

/* loaded from: classes.dex */
public class InvalidArgumentException extends Exception {
    public InvalidArgumentException(Exception exception) {
        super(exception);
    }

    public InvalidArgumentException(String errorMsg) {
        super(errorMsg);
    }
}
