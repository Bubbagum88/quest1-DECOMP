package com.oculus.auth.coreutil;

import android.text.TextUtils;
import com.facebook.ultralight.Inject;
import java.util.ArrayList;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass162;
import kotlin.C069515y;
import kotlin.C1zY;
import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/coreutil/TrustedCallerUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "createWithFbPermission", "Lcom/facebook/secure/trustedapp/TrustedCaller;", "permission", "", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class TrustedCallerUtils {

    @NotNull
    public final C1zY kinjector;

    @Inject
    public TrustedCallerUtils(@NotNull C1zY c1zY) {
        C2PO.A0K(c1zY, 1);
        this.kinjector = c1zY;
    }

    @NotNull
    public final AnonymousClass162 createWithFbPermission(@NotNull String str) {
        C2PO.A0K(str, 0);
        ArrayList A0m = AnonymousClass001.A0m();
        ArrayList A0m2 = AnonymousClass001.A0m();
        HashMap A0p = AnonymousClass001.A0p();
        if (TextUtils.isEmpty(str)) {
            throw AnonymousClass002.A02();
        }
        A0m2.add(str);
        return new AnonymousClass162(A0p.isEmpty() ? null : new C069515y(A0p), A0m, A0m2, 0L);
    }
}
