package com.oculus.auth.coreutil;

import android.content.Context;
import android.content.pm.PackageInfo;
import com.facebook.ultralight.Inject;
import kotlin.AF;
import kotlin.AnonymousClass97;
import kotlin.C0228fR;
import kotlin.C6v;
import kotlin.Metadata;
import kotlin.NX;
import kotlin.QQ;
import kotlin.iU;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u000f\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u000e\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bJ\u000e\u0010\f\u001a\u00020\r2\u0006\u0010\n\u001a\u00020\u000bR\u0016\u0010\u0005\u001a\n \u0007*\u0004\u0018\u00010\u00060\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000e"}, d2 = {"Lcom/oculus/auth/coreutil/AppVerifierUtils;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "(Lcom/facebook/kinject/KInjector;)V", "context", "Landroid/content/Context;", "kotlin.jvm.PlatformType", "getPackageInfoWithSignature", "Landroid/content/pm/PackageInfo;", "packageName", "", "getSignatureFromPackageName", "Lcom/facebook/secure/trustedapp/signatures/AppSignatureHash;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class AppVerifierUtils {
    public final Context context;

    @NotNull
    public final iU kinjector;

    @Inject
    public AppVerifierUtils(@NotNull iU iUVar) {
        QQ.A00(1, iUVar);
        this.kinjector = iUVar;
        Context context = AnonymousClass97.A00;
        NX.A00(context);
        this.context = context;
    }

    @NotNull
    public final PackageInfo getPackageInfoWithSignature(@NotNull String packageName) {
        QQ.A00(0, packageName);
        return C6v.A01(this.context, packageName);
    }

    @NotNull
    public final AF getSignatureFromPackageName(@NotNull String str) {
        QQ.A00(0, str);
        return C6v.A03(this.context, str);
    }
}
