package com.oculus.auth.coreutil;

import android.app.Application;
import com.facebook.inject.InjectorModule;
import com.facebook.inject.ProviderMethod;
import com.facebook.inject.ScopedOn;
import com.oculus.common.build.BuildConfig;
import kotlin.C0228fR;
import kotlin.C3L;
import kotlin.C7X;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InjectorModule
@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\b\u0010\u0000\u001a\u00020\u0001H\u0007¨\u0006\u0002"}, d2 = {"provideFbPermission", "Lcom/facebook/secure/trustedapp/FbPermission;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes2.dex */
public final class CoreUtilModuleKt {
    @ProviderMethod
    @ScopedOn(allowAtInject = BuildConfig.IS_NATIVE_MULTIDEX, allowUnscopedInjector = BuildConfig.IS_NATIVE_MULTIDEX, value = Application.class)
    @NotNull
    public static final C7X provideFbPermission() {
        return C7X.A01(new C3L() { // from class: com.oculus.auth.coreutil.CoreUtilModuleKt$provideFbPermission$1
            @Override // kotlin.C3L
            public void report(@NotNull String message) {
            }

            @Override // kotlin.C3L
            public void report(@NotNull String category, @NotNull String message, @Nullable Throwable cause) {
            }
        });
    }
}
