package com.oculus.auth.authenticator.common;

import android.app.Application;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C02680Sj;
import kotlin.C03900dT;
import kotlin.C08f;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\b\u0007\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0006\u0010\b\u001a\u00020\tR\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\n"}, d2 = {"Lcom/oculus/auth/authenticator/common/HostPackageVerifier;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "context", "Landroid/content/Context;", "kotlin.jvm.PlatformType", "verify", "", "fbandroid.java.com.oculus.auth.authenticator.common.common"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public final class HostPackageVerifier {
    public final Context context;

    @NotNull
    public final C1Ho kinjector;

    @Inject
    public HostPackageVerifier(@NotNull C1Ho c1Ho) {
        C03900dT.A01(1, c1Ho);
        this.kinjector = c1Ho;
        Context context = C08f.A00;
        C02680Sj.A00(context);
        this.context = context;
    }

    public final void verify() {
        String packageName = this.context.getPackageName();
        if (!C03900dT.A0C(packageName, "com.oculus.horizon")) {
            throw AnonymousClass000.A0J(C003303x.A02("Unsupported host package: ", packageName));
        }
    }
}
