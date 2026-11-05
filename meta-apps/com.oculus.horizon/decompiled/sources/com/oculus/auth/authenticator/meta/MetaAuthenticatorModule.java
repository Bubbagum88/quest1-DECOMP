package com.oculus.auth.authenticator.meta;

import com.facebook.inject.AddToMultiBind;
import com.facebook.inject.InjectorModule;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.control.base.AccountControl;
import com.oculus.common.init.INeedInit;
import com.oculus.common.init.NeedsHighPriorityInit;
import com.oculus.http.core.common.LogoutObserver;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@InjectorModule
@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\b'\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H'J\u0010\u0010\u0007\u001a\u00020\b2\u0006\u0010\u0005\u001a\u00020\u0006H'J\u0010\u0010\t\u001a\u00020\n2\u0006\u0010\u0005\u001a\u00020\u0006H'¨\u0006\u000b"}, d2 = {"Lcom/oculus/auth/authenticator/meta/MetaAuthenticatorModule;", "", "()V", "addMetaAccountControlAsAccountControl", "Lcom/oculus/auth/control/base/AccountControl;", "control", "Lcom/oculus/auth/authenticator/meta/MetaAccountControl;", "addMetaAccountControlAsLogoutObserver", "Lcom/oculus/http/core/common/LogoutObserver;", "addMetaAccountControlAsNeedInit", "Lcom/oculus/common/init/INeedInit;", "fbandroid.java.com.oculus.auth.authenticator.meta.meta"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public abstract class MetaAuthenticatorModule {
    @AddToMultiBind
    @NotNull
    public abstract AccountControl addMetaAccountControlAsAccountControl(@NotNull MetaAccountControl control);

    @AddToMultiBind
    @NotNull
    public abstract LogoutObserver addMetaAccountControlAsLogoutObserver(@NotNull MetaAccountControl control);

    @AddToMultiBind
    @NeedsHighPriorityInit
    @NotNull
    public abstract INeedInit addMetaAccountControlAsNeedInit(@NotNull MetaAccountControl control);
}
