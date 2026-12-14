package com.facebook.secure.uriparser;

/* loaded from: classes.dex */
public class ValidatingUriAuthorityException extends Exception {
    final ValidatingUriAuthority mAuthority;

    public ValidatingUriAuthorityException(String message, Throwable cause, ValidatingUriAuthority authority) {
        super(message, cause);
        this.mAuthority = authority;
    }

    public ValidatingUriAuthorityException(String message, ValidatingUriAuthority authority) {
        super(message);
        this.mAuthority = authority;
    }

    ValidatingUriAuthority getAuthority() {
        return this.mAuthority;
    }
}
