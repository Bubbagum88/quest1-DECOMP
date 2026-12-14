package com.facebook.privacy.e2ee.backupaccountmanager;

import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider;
import com.facebook.privacy.e2ee.backupregister.RegisterBackupKeypairInput;
import com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule;
import com.facebook.privacy.e2ee.backuprestore.RestoreBackupKeypairInput;
import com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupException;
import com.facebook.vesta.VestaClient;
import com.facebook.vesta.VestaClientException;
import java.security.SecureRandom;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class VestaAccountManageModule {
    public static final int RESTORE_HISTORY_REQUEST_CHALLENGE_BYTE_LENGTH = 32;
    public static final String RESTORE_HISTORY_SIGNATURE_VERIFICATION_FAIL = "Restore history signature verification fail";
    public static final String VESTA_SERVER_GET_USER_INFO_RESPONSE_ERROR = "Vesta server get user info response error";
    private final VestaBackupKeypairRegisterModule mBackupKeypairRegisterModule;
    private final VestaBackupKeypairRestoreModule mBackupKeypairRestoreModule;
    private final E2eeQplLogger mE2eeQplLogger;
    private final IVestaRestoreHistoryVerifier mIVestaRestoreHistoryVerifier;
    private final AtomicInteger mLoggingId;
    private final IVestaAccountManagerProvider mVestaAccountManagerProvider;

    public interface ChangeVestaAccountPinCallback {
        void onFailure(BackupException backupException, Integer num);

        void onSuccess();
    }

    public interface DeleteAccountCallback extends VestaCallback {
        void onSuccess(boolean z);
    }

    public interface GetRestoreHistoryCallback extends VestaCallback {
        void onSuccess(List<VestaRestoreSuccessHistoryItem> list);
    }

    public interface GetUserInfoCallback extends VestaCallback {
        void onSuccess(VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse);
    }

    public interface VestaCallback {
        void onFailure(BackupException backupException);
    }

    public VestaAccountManageModule(IVestaAccountManagerProvider iVestaAccountManagerProvider, VestaBackupKeypairRegisterModule vestaBackupKeypairRegisterModule, VestaBackupKeypairRestoreModule vestaBackupKeypairRestoreModule, E2eeQplLogger e2eeQplLogger) {
        this(iVestaAccountManagerProvider, vestaBackupKeypairRegisterModule, vestaBackupKeypairRestoreModule, e2eeQplLogger, new IVestaRestoreHistoryVerifier() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.-$$Lambda$VestaAccountManageModule$7MlJscixf1uhG7eH1a-s9jd4ITs
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaRestoreHistoryVerifier
            public final boolean verify(byte[] bArr, byte[] bArr2, long j, short s, long[] jArr, byte[] bArr3, byte[] bArr4) {
                boolean verifyRestoreHistory;
                verifyRestoreHistory = VestaClient.verifyRestoreHistory(bArr, bArr2, j, s, jArr, bArr3, bArr4);
                return verifyRestoreHistory;
            }
        });
    }

    public VestaAccountManageModule(IVestaAccountManagerProvider iVestaAccountManagerProvider, VestaBackupKeypairRegisterModule vestaBackupKeypairRegisterModule, VestaBackupKeypairRestoreModule vestaBackupKeypairRestoreModule, E2eeQplLogger e2eeQplLogger, IVestaRestoreHistoryVerifier iVestaRestoreHistoryVerifier) {
        this.mLoggingId = new AtomicInteger(0);
        this.mVestaAccountManagerProvider = iVestaAccountManagerProvider;
        this.mBackupKeypairRegisterModule = vestaBackupKeypairRegisterModule;
        this.mBackupKeypairRestoreModule = vestaBackupKeypairRestoreModule;
        this.mE2eeQplLogger = e2eeQplLogger;
        this.mIVestaRestoreHistoryVerifier = iVestaRestoreHistoryVerifier;
    }

    public void getUserInfo(VestaAccountIdentifier vestaAccountIdentifier, final GetUserInfoCallback getUserInfoCallback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836637474, andIncrement);
        this.mVestaAccountManagerProvider.getUserInfo(vestaAccountIdentifier, new IVestaAccountManagerProvider.GetUserInfoCallback() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.1
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.GetUserInfoCallback
            public void onSuccess(VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse) {
                if (vestaServerGetUserInfoResponse.isRegistered() || (vestaServerGetUserInfoResponse.getIsFleetMigrationNeeded() == null && vestaServerGetUserInfoResponse.getLoginAttemptsRemaining() == null && vestaServerGetUserInfoResponse.getLoginTimeoutRemainingSecs() == null && vestaServerGetUserInfoResponse.getClientMetaData() == null)) {
                    VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836637474, andIncrement, (short) 2);
                    getUserInfoCallback.onSuccess(vestaServerGetUserInfoResponse);
                } else {
                    VestaAccountManageModule.this.mE2eeQplLogger.markerAnnotateFailure(836637474, andIncrement, null, BackupException.BackupExceptionType.VESTA_SERVER_ERROR.name());
                    VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836637474, andIncrement, (short) 3);
                    getUserInfoCallback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_SERVER_ERROR, new Throwable(VestaAccountManageModule.VESTA_SERVER_GET_USER_INFO_RESPONSE_ERROR)));
                }
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.VestaCallback
            public void onFailure(Throwable th) {
                VestaAccountManageModule.this.mE2eeQplLogger.markerAnnotateFailure(836637474, andIncrement, th, null);
                VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836637474, andIncrement, (short) 3);
                getUserInfoCallback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
            }
        });
    }

    public void getRestoreHistory(VestaAccountIdentifier vestaAccountIdentifier, final GetRestoreHistoryCallback getRestoreHistoryCallback) {
        final byte[] bArr = new byte[32];
        new SecureRandom().nextBytes(bArr);
        this.mVestaAccountManagerProvider.getRestoreHistory(vestaAccountIdentifier, bArr, new IVestaAccountManagerProvider.GetRestoreHistoryCallback() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.2
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.GetRestoreHistoryCallback
            public void onSuccess(VestaRestoreSuccessHistory vestaRestoreSuccessHistory) {
                try {
                    if (!VestaAccountManageModule.this.mIVestaRestoreHistoryVerifier.verify(bArr, vestaRestoreSuccessHistory.getRegistrationIdentifier(), vestaRestoreSuccessHistory.getRegistrationTimestamp(), vestaRestoreSuccessHistory.getRestoreSuccessCounter(), vestaRestoreSuccessHistory.getRestoreTimestamps(), vestaRestoreSuccessHistory.getResponseSignature(), vestaRestoreSuccessHistory.getIslandEd25519Pub())) {
                        getRestoreHistoryCallback.onFailure(new BackupException(BackupException.BackupExceptionType.RESTORE_HISTORY_SIGNATURE_VERIFICATION_ERROR, new Throwable(VestaAccountManageModule.RESTORE_HISTORY_SIGNATURE_VERIFICATION_FAIL)));
                    } else {
                        getRestoreHistoryCallback.onSuccess(vestaRestoreSuccessHistory.getRestoreSuccessHistoryItems());
                    }
                } catch (VestaClientException e) {
                    getRestoreHistoryCallback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, e));
                }
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.VestaCallback
            public void onFailure(Throwable th) {
                getRestoreHistoryCallback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
            }
        });
    }

    public void changeAccountPin(final VestaAccountChangePinInput vestaAccountChangePinInput, final ChangeVestaAccountPinCallback changeVestaAccountPinCallback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836643690, andIncrement);
        this.mBackupKeypairRestoreModule.restoreBackupKeypair(new RestoreBackupKeypairInput(vestaAccountChangePinInput.getOldPin(), vestaAccountChangePinInput.getClientId(), vestaAccountChangePinInput.getProductUseCase()), new VestaBackupKeypairRestoreModule.Callback() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.3
            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair) {
                VestaAccountManageModule.this.mE2eeQplLogger.markerPoint(836643690, andIncrement, E2eeLoggingConstants.RESTORE_BACKUP_KEYPAIR);
                VestaAccountManageModule.this.mBackupKeypairRegisterModule.reregisterBackupKeypair(new RegisterBackupKeypairInput(vestaAccountChangePinInput.getNewPin(), vestaAccountChangePinInput.getClientId(), vestaAccountChangePinInput.getProductUseCase(), vestaAccountChangePinInput.getUserMetaData()), devicePKEKeypair, new VestaBackupKeypairRegisterModule.Callback() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.3.1
                    @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
                    public void onSuccess(DevicePKEKeypair devicePKEKeypair2) {
                        VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836643690, andIncrement, (short) 2);
                        changeVestaAccountPinCallback.onSuccess();
                    }

                    @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
                    public void onFailure(BackupException backupException, DevicePKEKeypair devicePKEKeypair2) {
                        VestaAccountManageModule.this.mE2eeQplLogger.markerAnnotateFailure(836643690, andIncrement, null, backupException.getExceptionType().name());
                        VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836643690, andIncrement, (short) 3);
                        changeVestaAccountPinCallback.onFailure(backupException, null);
                    }
                });
            }

            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onFailure(BackupException backupException, Integer num) {
                VestaAccountManageModule.this.mE2eeQplLogger.markerAnnotateFailure(836643690, andIncrement, null, backupException.getExceptionType().name());
                changeVestaAccountPinCallback.onFailure(backupException, num);
            }
        });
    }

    public void deleteAccount(VestaAccountIdentifier vestaAccountIdentifier, final DeleteAccountCallback deleteAccountCallback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836647028, andIncrement);
        this.mVestaAccountManagerProvider.deleteAccount(vestaAccountIdentifier, new IVestaAccountManagerProvider.DeleteAccountCallback() { // from class: com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.4
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.DeleteAccountCallback
            public void onSuccess(VestaServerDeleteAccountResponse vestaServerDeleteAccountResponse) {
                VestaAccountManageModule.this.mE2eeQplLogger.markerEnd(836647028, andIncrement, (short) 2);
                deleteAccountCallback.onSuccess(true);
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.IVestaAccountManagerProvider.VestaCallback
            public void onFailure(Throwable th) {
                VestaAccountManageModule.this.mE2eeQplLogger.markerAnnotateFailure(836647028, andIncrement, th, null);
                deleteAccountCallback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
            }
        });
    }
}
