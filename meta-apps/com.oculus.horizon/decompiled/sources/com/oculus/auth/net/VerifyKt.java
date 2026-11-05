package com.oculus.auth.net;

import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.components.HttpError;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\f\n\u0002\b\u0004\n\u0002\u0010\u000e\n\u0002\b\u0004\u001a#\u0010\u0000\u001a\u0002H\u0001\"\u0004\b\u0000\u0010\u00012\b\u0010\u0002\u001a\u0004\u0018\u0001H\u00012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005\u001a\u0018\u0010\u0006\u001a\u00020\u00042\b\u0010\u0007\u001a\u0004\u0018\u00010\u00042\u0006\u0010\u0003\u001a\u00020\u0004¨\u0006\b"}, d2 = {"verifyResponseNodeNotNull", "T", "node", "label", "", "(Ljava/lang/Object;Ljava/lang/String;)Ljava/lang/Object;", "verifyResponseStringNotEmpty", "str", "fbandroid.java.com.oculus.auth.net.net"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class VerifyKt {
    public static final <T> T verifyResponseNodeNotNull(@Nullable T t, @NotNull String str) throws HttpError {
        C03900dT.A01(1, str);
        if (t != null) {
            return t;
        }
        throw new HttpError(C003303x.A09("Unexpected backend response, ", str, " is null"));
    }

    @NotNull
    public static final String verifyResponseStringNotEmpty(@Nullable String str, @NotNull String str2) throws HttpError {
        C03900dT.A01(1, str2);
        if (str == null) {
            throw new HttpError(C003303x.A09("Unexpected backend response, ", str2, " is null"));
        }
        if (str.length() == 0) {
            throw new HttpError(C003303x.A09("Unexpected backend response, ", str2, " is empty"));
        }
        return str;
    }
}
