package com.oculus.auth.control;

import com.facebook.inject.AddToMultiBind;
import com.facebook.inject.InjectorModule;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.common.init.INeedInit;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@InjectorModule
@Metadata(d1 = {"\u0000\u0018\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H'¨\u0006\u0007"}, d2 = {"Lcom/oculus/auth/control/AuthControlModule;", "", "()V", "addAuthControlInitAsNeedInit", "Lcom/oculus/common/init/INeedInit;", "init", "Lcom/oculus/auth/control/AuthControlInit;", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class AuthControlModule {
    @AddToMultiBind
    @NotNull
    public abstract INeedInit addAuthControlInitAsNeedInit(@NotNull AuthControlInit init);
}
