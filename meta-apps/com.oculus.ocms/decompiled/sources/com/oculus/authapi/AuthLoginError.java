package com.oculus.authapi;

import com.oculus.auth.service.contract.AuthTwoFactorMethod;
import java.util.ArrayList;
import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class AuthLoginError extends AuthError {
    public final String mNonce;

    @Nullable
    public final ArrayList<AuthTwoFactorMethod> mTwoFactorMethods;
}
