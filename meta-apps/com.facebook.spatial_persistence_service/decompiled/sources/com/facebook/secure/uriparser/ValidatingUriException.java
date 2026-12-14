package com.facebook.secure.uriparser;

/* loaded from: classes.dex */
public class ValidatingUriException extends Exception {
    final ValidatingUri mParsedUri;

    public ValidatingUriException(String message, Throwable cause, ValidatingUri parsedUri) {
        super(message, cause);
        this.mParsedUri = parsedUri;
    }

    public ValidatingUriException(String message, ValidatingUri parsedUri) {
        super(message);
        this.mParsedUri = parsedUri;
    }

    public String getPartialUriString(int flags) {
        return this.mParsedUri.toString(flags);
    }
}
