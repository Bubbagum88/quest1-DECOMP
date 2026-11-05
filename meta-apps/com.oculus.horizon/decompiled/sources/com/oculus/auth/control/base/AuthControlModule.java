package com.oculus.auth.control.base;

import com.facebook.inject.DeclareMultiBinding;
import com.facebook.inject.InjectorModule;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Set;
import kotlin.AbstractC008908l;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@InjectorModule
@Metadata(d1 = {"\u0000\u001c\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\"\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b!\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\u0003\u001a\b\u0012\u0004\u0012\u00020\u00050\u0004H'J\u000e\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\u00070\u0004H'¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/base/AuthControlModule;", "Lcom/facebook/inject/AbstractLibraryModule;", "()V", "getAccountControls", "", "Lcom/oculus/auth/control/base/AccountControl;", "getAccountDrivers", "Lcom/oculus/auth/control/base/AccountDriver;", "fbandroid.java.com.oculus.auth.control.base.base"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class AuthControlModule extends AbstractC008908l {
    @DeclareMultiBinding
    @NotNull
    public abstract Set<AccountControl> getAccountControls();

    @DeclareMultiBinding
    @NotNull
    public abstract Set<AccountDriver> getAccountDrivers();
}
