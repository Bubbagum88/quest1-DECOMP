package com.facebook;

import kotlin.AnonymousClass000;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class FacebookGraphResponseException extends FacebookException {
    public final GraphResponse graphResponse;

    @Override // com.facebook.FacebookException, java.lang.Throwable
    public final String toString() {
        GraphResponse graphResponse = this.graphResponse;
        FacebookRequestError facebookRequestError = graphResponse != null ? graphResponse.error : null;
        StringBuilder sbA0f = AnonymousClass000.A0f("{FacebookGraphResponseException: ");
        String message = getMessage();
        if (message != null) {
            sbA0f.append(message);
            sbA0f.append(" ");
        }
        if (facebookRequestError != null) {
            sbA0f.append("httpResponseCode: ");
            C08520qb.A13(facebookRequestError, sbA0f);
            sbA0f.append("}");
        }
        return sbA0f.toString();
    }

    public FacebookGraphResponseException(GraphResponse graphResponse, String str) {
        super(str);
        this.graphResponse = graphResponse;
    }

    public final GraphResponse getGraphResponse() {
        return this.graphResponse;
    }
}
