package com.facebook.privacy.e2ee.backuprestore;

import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;

/* loaded from: classes.dex */
public interface IVestaServerRestoreProvider {

    public interface BeginLoginCallback {
        void onFailure(Throwable th);

        void onSuccess(VestaServerBeginLoginResponse vestaServerBeginLoginResponse);
    }

    public interface FinishLoginCallback {
        void onFailure(Throwable th);

        void onSuccess(VestaServerFinishLoginResponse vestaServerFinishLoginResponse);
    }

    public interface InitLoginCallback {
        void onFailure(Throwable th);

        void onSuccess(VestaServerInitResponse vestaServerInitResponse);
    }

    void beginLogin(String str, String str2, byte[] bArr, BeginLoginCallback beginLoginCallback);

    void finishLogin(String str, String str2, byte[] bArr, FinishLoginCallback finishLoginCallback);

    void initLogin(String str, String str2, InitLoginCallback initLoginCallback);
}
