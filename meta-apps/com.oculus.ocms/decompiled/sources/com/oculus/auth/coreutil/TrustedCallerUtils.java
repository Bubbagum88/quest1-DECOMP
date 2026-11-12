package com.oculus.auth.coreutil;

import com.facebook.ultralight.Inject;
import kotlin.C0NQ;
import kotlin.C0Of;
import kotlin.C0Z0;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/coreutil/TrustedCallerUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "createWithFbPermission", "Lcom/facebook/secure/trustedapp/TrustedCaller;", "permission", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes.dex */
public final class TrustedCallerUtils {

    @NotNull
    public final C0Of kinjector;

    @Inject
    public TrustedCallerUtils(@NotNull C0Of c0Of) {
        C0Z0.A06(c0Of, 1);
        this.kinjector = c0Of;
    }

    @NotNull
    public final C0NQ createWithFbPermission(@NotNull String str) {
        C0Z0.A06(str, 0);
        return C0NQ.A00(str);
    }
}
