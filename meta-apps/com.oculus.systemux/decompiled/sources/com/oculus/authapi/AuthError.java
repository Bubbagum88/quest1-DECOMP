package com.oculus.authapi;

import android.os.Bundle;
import com.facebook.annotations.OkToExtend;
import com.oculus.auth.service.contract.ServiceContract;
import javax.annotation.Nullable;

@OkToExtend
/* loaded from: classes.dex */
public class AuthError extends Exception {
    public static final int CODE_ACCOUNT_ALREADY_EXISTS = -17;
    public static final int CODE_ACCOUNT_DOES_NOT_EXIST = -20;
    public static final int CODE_NETWORK_ERROR = -4;
    public static final int CODE_UNKNOWN_ERROR = -7;
    private final int mCode;

    @Nullable
    private final String mMessage;

    @Nullable
    private final String mTitle;

    public AuthError(Bundle bundle) {
        this.mCode = bundle.getInt("error_code", -7);
        this.mTitle = bundle.getString(ServiceContract.EXTRA_ERROR_TITLE);
        this.mMessage = bundle.getString("error_message");
    }

    public AuthError(int i, @Nullable String str, @Nullable String str2) {
        this.mCode = i;
        this.mTitle = str;
        this.mMessage = str2;
    }

    @Override // java.lang.Throwable
    @Nullable
    public String getMessage() {
        String str = this.mMessage;
        return str != null ? str : super.getMessage();
    }

    public int getCode() {
        return this.mCode;
    }

    @Nullable
    public String getTitle() {
        return this.mTitle;
    }

    public int getErrorCode() {
        return this.mCode;
    }

    @Nullable
    public String getErrorTitle() {
        return this.mTitle;
    }
}
