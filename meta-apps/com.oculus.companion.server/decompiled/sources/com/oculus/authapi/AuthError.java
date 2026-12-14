package com.oculus.authapi;

import android.os.Bundle;

/* loaded from: classes.dex */
public class AuthError extends Exception {
    private final int mCode;
    private final String mMessage;
    private final String mTitle;

    public AuthError(Bundle bundle) {
        this.mCode = bundle.getInt("error_code", -7);
        this.mTitle = bundle.getString("error_title");
        this.mMessage = bundle.getString("error_message");
    }

    public AuthError(int i, String str, String str2) {
        this.mCode = i;
        this.mTitle = str;
        this.mMessage = str2;
    }

    @Override // java.lang.Throwable
    public String getMessage() {
        String str = this.mMessage;
        return str != null ? str : super.getMessage();
    }

    public int getErrorCode() {
        return this.mCode;
    }

    public String getErrorTitle() {
        return this.mTitle;
    }
}
