package com.facebook;

import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class FacebookServiceException extends FacebookException {
    public static final long serialVersionUID = 1;
    public final FacebookRequestError error;

    @Override // com.facebook.FacebookException, java.lang.Throwable
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{FacebookServiceException: ");
        sbA0f.append("httpResponseCode: ");
        C08520qb.A13(this.error, sbA0f);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public FacebookServiceException(FacebookRequestError facebookRequestError, String str) {
        super(str);
        this.error = facebookRequestError;
    }

    public final FacebookRequestError getRequestError() {
        return this.error;
    }
}
