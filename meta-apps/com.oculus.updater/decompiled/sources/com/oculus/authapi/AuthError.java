package com.oculus.authapi;

import android.os.Bundle;
import com.facebook.annotations.OkToExtend;
import javax.annotation.Nullable;

@OkToExtend
/* loaded from: classes.dex */
public class AuthError extends Exception {
    private final int mCode;

    @Nullable
    private final String mMessage;

    @Nullable
    private final String mTitle;

    public AuthError(Bundle bundle) {
        this.mCode = bundle.getInt("error_code", -7);
        this.mTitle = bundle.getString("error_title");
        this.mMessage = bundle.getString("error_message");
    }

    @Override // java.lang.Throwable
    @Nullable
    public String getMessage() {
        String str = this.mMessage;
        return str != null ? str : super.getMessage();
    }

    public int getErrorCode() {
        return this.mCode;
    }

    @Nullable
    public String getErrorTitle() {
        return this.mTitle;
    }
}
