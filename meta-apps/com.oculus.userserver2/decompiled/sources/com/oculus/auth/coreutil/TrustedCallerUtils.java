package com.oculus.auth.coreutil;

import com.facebook.ultralight.Inject;
import kotlin.C0228fR;
import kotlin.C8R;
import kotlin.Metadata;
import kotlin.QQ;
import kotlin.iU;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/coreutil/TrustedCallerUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "createWithFbPermission", "Lcom/facebook/secure/trustedapp/TrustedCaller;", "permission", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class TrustedCallerUtils {

    @NotNull
    public final iU kinjector;

    @Inject
    public TrustedCallerUtils(@NotNull iU iUVar) {
        QQ.A00(1, iUVar);
        this.kinjector = iUVar;
    }

    @NotNull
    public final C8R createWithFbPermission(@NotNull String str) {
        QQ.A00(0, str);
        return C8R.A00(str);
    }
}
