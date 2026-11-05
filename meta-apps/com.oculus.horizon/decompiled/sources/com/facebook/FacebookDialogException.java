package com.facebook;

import kotlin.AnonymousClass000;

/* loaded from: classes2.dex */
public class FacebookDialogException extends FacebookException {
    public static final long serialVersionUID = 1;
    public int errorCode;
    public String failingUrl;

    @Override // com.facebook.FacebookException, java.lang.Throwable
    public final String toString() {
        StringBuilder sbA0f = AnonymousClass000.A0f("{FacebookDialogException: ");
        sbA0f.append("errorCode: ");
        sbA0f.append(this.errorCode);
        sbA0f.append(", message: ");
        sbA0f.append(getMessage());
        sbA0f.append(", url: ");
        sbA0f.append(this.failingUrl);
        return AnonymousClass000.A0U("}", sbA0f);
    }

    public FacebookDialogException(String str, int i, String str2) {
        super(str);
        this.errorCode = i;
        this.failingUrl = str2;
    }

    public int getErrorCode() {
        return this.errorCode;
    }

    public String getFailingUrl() {
        return this.failingUrl;
    }
}
