package com.oculus.identitymanagement.service;

import android.os.RemoteException;
import android.util.Pair;
import com.oculus.identitymanagement.common.contract.ILocalAccountModeService;
import com.oculus.identitymanagement.common.localaccountmode.LocalAccountModeActions;

/* loaded from: classes.dex */
public final class LocalAccountModeService extends ILocalAccountModeService.Stub {
    @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
    public final boolean enableLocalAccountMode() throws RemoteException {
        return new LocalAccountModeActions().mPref.set("local_account_mode_enabled_v1", true);
    }

    @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
    public final boolean disableLocalAccountMode() throws RemoteException {
        return new LocalAccountModeActions().mPref.set("local_account_mode_enabled_v1", false);
    }

    @Override // com.oculus.identitymanagement.common.contract.ILocalAccountModeService
    public final boolean isLocalAccountModeEnabled() throws RemoteException {
        Pair pair = new LocalAccountModeActions().mPref.getBoolean("local_account_mode_enabled_v1");
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }
}
