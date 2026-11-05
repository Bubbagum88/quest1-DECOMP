package com.oculus.auth.coreutil;

import android.annotation.SuppressLint;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import kotlin.C00B;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata(d1 = {"\u0000\n\n\u0000\n\u0002\u0010\u000e\n\u0002\b\u0002\u001a\u0012\u0010\u0000\u001a\u00020\u00012\b\u0010\u0002\u001a\u0004\u0018\u00010\u0001H\u0007¨\u0006\u0003"}, d2 = {"sanitize", "", "str", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class StringsKt {
    @SuppressLint({"BadMethodUse-java.lang.String.length"})
    @NotNull
    public static final String sanitize(@Nullable String str) {
        return str != null ? C00B.A07(str.length()) : OculusUserAgent.nullString;
    }
}
