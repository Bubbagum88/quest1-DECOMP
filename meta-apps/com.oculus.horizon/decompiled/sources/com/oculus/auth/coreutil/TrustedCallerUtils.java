package com.oculus.auth.coreutil;

import android.text.TextUtils;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C03900dT;
import kotlin.C06260lT;
import kotlin.C06270lU;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/coreutil/TrustedCallerUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "createWithFbPermission", "Lcom/facebook/secure/trustedapp/TrustedCaller;", "permission", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class TrustedCallerUtils {

    @NotNull
    public final C1Ho kinjector;

    @Inject
    public TrustedCallerUtils(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
    }

    @NotNull
    public final C06260lT createWithFbPermission(@NotNull String str) {
        C03900dT.A01(0, str);
        C06270lU c06270lU = new C06270lU();
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException();
        }
        c06270lU.A03.add(str);
        return c06270lU.A00();
    }
}
