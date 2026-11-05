package com.oculus.auth.authenticator.facebooksso;

import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0010\t\n\u0000\"\u000e\u0010\u0000\u001a\u00020\u0001X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0002"}, d2 = {"TOKEN_TTL_MILLIS", "", "fbandroid.java.com.oculus.auth.authenticator.facebooksso.facebooksso"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class FacebookSsoAuthenticatorKt {
    public static final long TOKEN_TTL_MILLIS = TimeUnit.DAYS.toMillis(2);
}
