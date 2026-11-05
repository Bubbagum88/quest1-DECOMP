package com.oculus.auth.coreutil;

import android.app.Application;
import com.facebook.inject.InjectorModule;
import com.facebook.inject.ProviderMethod;
import com.facebook.inject.ScopedOn;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.C06330la;
import kotlin.InterfaceC06580m2;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InjectorModule
@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\b\u0010\u0000\u001a\u00020\u0001H\u0007¨\u0006\u0002"}, d2 = {"provideFbPermission", "Lcom/facebook/secure/trustedapp/FbPermission;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class CoreUtilModuleKt {
    @ProviderMethod
    @ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
    @NotNull
    public static final C06330la provideFbPermission() {
        return C06330la.A01(new InterfaceC06580m2() { // from class: com.oculus.auth.coreutil.CoreUtilModuleKt.provideFbPermission.1
            @Override // kotlin.InterfaceC06580m2
            public void report(@NotNull String message) {
            }

            @Override // kotlin.InterfaceC06580m2
            public void report(@NotNull String category, @NotNull String message, @Nullable Throwable cause) {
            }
        });
    }
}
