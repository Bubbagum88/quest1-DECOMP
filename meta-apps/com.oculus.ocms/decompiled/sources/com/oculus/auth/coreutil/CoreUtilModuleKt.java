package com.oculus.auth.coreutil;

import android.app.Application;
import com.facebook.inject.InjectorModule;
import com.facebook.inject.ProviderMethod;
import com.facebook.inject.ScopedOn;
import kotlin.C0PK;
import kotlin.C0VK;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@InjectorModule
@Metadata(d1 = {"\u0000\b\n\u0000\n\u0002\u0018\u0002\n\u0000\u001a\b\u0010\u0000\u001a\u00020\u0001H\u0007¨\u0006\u0002"}, d2 = {"provideFbPermission", "Lcom/facebook/secure/trustedapp/FbPermission;", "fbandroid.java.com.oculus.auth.coreutil.coreutil"}, k = 2, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes.dex */
public final class CoreUtilModuleKt {
    @ProviderMethod
    @ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
    @NotNull
    public static final C0PK provideFbPermission() {
        C0PK c0pkA00;
        C0VK c0vk = new C0VK() { // from class: com.oculus.auth.coreutil.CoreUtilModuleKt.provideFbPermission.1
            @Override // kotlin.C0VK
            public void report(@NotNull String message) {
            }

            @Override // kotlin.C0VK
            public void report(@NotNull String category, @NotNull String message, @Nullable Throwable cause) {
            }
        };
        synchronized (C0PK.class) {
            c0pkA00 = C0PK.A00();
            c0pkA00.A00 = c0vk;
        }
        return c0pkA00;
    }
}
