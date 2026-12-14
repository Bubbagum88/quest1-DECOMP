package com.facebook.proxygen;

import X.C02940Rv;
import X.C136915m;

/* loaded from: classes2.dex */
public final class HttpNetworkException extends C136915m {
    public final HTTPRequestError requestError;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public HttpNetworkException(HTTPRequestError hTTPRequestError) {
        super(hTTPRequestError.mErrMsg);
        C02940Rv.A07(hTTPRequestError, 1);
        this.requestError = hTTPRequestError;
    }

    public final HTTPRequestError getRequestError() {
        return this.requestError;
    }
}
