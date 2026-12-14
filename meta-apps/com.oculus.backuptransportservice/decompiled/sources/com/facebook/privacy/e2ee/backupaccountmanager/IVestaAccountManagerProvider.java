package com.facebook.privacy.e2ee.backupaccountmanager;

/* loaded from: classes.dex */
public interface IVestaAccountManagerProvider {

    public interface DeleteAccountCallback extends VestaCallback {
        void onSuccess(VestaServerDeleteAccountResponse vestaServerDeleteAccountResponse);
    }

    public interface GetRestoreHistoryCallback extends VestaCallback {
        void onSuccess(VestaRestoreSuccessHistory vestaRestoreSuccessHistory);
    }

    public interface GetUserInfoCallback extends VestaCallback {
        void onSuccess(VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse);
    }

    public interface VestaCallback {
        void onFailure(Throwable th);
    }

    void deleteAccount(VestaAccountIdentifier vestaAccountIdentifier, DeleteAccountCallback deleteAccountCallback);

    void getRestoreHistory(VestaAccountIdentifier vestaAccountIdentifier, byte[] bArr, GetRestoreHistoryCallback getRestoreHistoryCallback);

    void getUserInfo(VestaAccountIdentifier vestaAccountIdentifier, GetUserInfoCallback getUserInfoCallback);
}
