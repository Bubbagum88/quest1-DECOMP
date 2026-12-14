package com.facebook.privacy.e2ee.backuprestore;

import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupContants;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupException;
import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;
import com.facebook.vesta.VestaClient;
import com.facebook.vesta.VestaClientException;
import java.nio.charset.Charset;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class VestaBackupKeypairRestoreModule {
    public static final String LOGIN_NON_REGISTERED_VESTA_ACCOUNT = "Login non-registered vesta account";
    public static final String LOGIN_USER_PASSWORD_ATTEMPTS_EXHAUSTED = "User password attempts exhausted";
    public static final String RESTORED_PUBLIC_KEY_PAIR_BYTES_CANNOT_BE_DESERIALIZED = "Restored Public Key Pair Bytes Cannot Be Deserialized";
    public static final String RESTORE_ISLAND_ED25519_PUB_KEY_INVALID = "Restore Island Public ED25519 Key Is Invalid";
    public static final String RESTORE_ISLAND_PUB_RSA_KEY_INVALID = "Restore Island Public RSA Key Is Invalid";
    public static final String VESTA_CLIENT_EXCEPTION_PREFIX = "VestaClientException: ";
    public static final String VESTA_CLIENT_INVALID_PASSWORD_EXCEPTION_PREFIX = "VestaClientInvalidPassword: ";
    public static final String VESTA_SERVER_LOGIN_FAILURE = "Vesta Server Login Failure";
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final IVestaServerRestoreProvider mVestaServerRestoreProvider;

    public interface Callback {
        void onFailure(BackupException backupException, Integer num);

        void onSuccess(DevicePKEKeypair devicePKEKeypair);
    }

    public VestaBackupKeypairRestoreModule(IVestaServerRestoreProvider iVestaServerRestoreProvider, E2eeQplLogger e2eeQplLogger) {
        this.mVestaServerRestoreProvider = iVestaServerRestoreProvider;
        this.mE2eeQplLogger = e2eeQplLogger;
    }

    public void restoreBackupKeypair(final RestoreBackupKeypairInput restoreBackupKeypairInput, final Callback callback) {
        final int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836639441, andIncrement);
        this.mVestaServerRestoreProvider.initLogin(restoreBackupKeypairInput.getProductUseCase(), restoreBackupKeypairInput.getClientId(), new IVestaServerRestoreProvider.InitLoginCallback() { // from class: com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.1
            @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.InitLoginCallback
            public void onSuccess(VestaServerInitResponse vestaServerInitResponse) {
                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, andIncrement, E2eeLoggingConstants.INIT_LOGIN_NETWORK_CALL);
                if (!vestaServerInitResponse.isRegistered()) {
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, andIncrement, null, BackupException.BackupExceptionType.NOT_REGISTERED.name());
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, andIncrement, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NOT_REGISTERED, new Throwable(VestaBackupKeypairRestoreModule.LOGIN_NON_REGISTERED_VESTA_ACCOUNT)), vestaServerInitResponse.getLoginAttemptsRemaining());
                    return;
                }
                if (vestaServerInitResponse.getLoginAttemptsRemaining().intValue() == 0) {
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.USER_PASSWORD_ATTEMPTS_EXHAUSTED, new Throwable(VestaBackupKeypairRestoreModule.LOGIN_USER_PASSWORD_ATTEMPTS_EXHAUSTED)), 0);
                    return;
                }
                try {
                    if (VestaClient.validateHsmKey(vestaServerInitResponse.getIslandRsaPub(), vestaServerInitResponse.getIslandRsaPubSignature())) {
                        VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, andIncrement, E2eeLoggingConstants.VERIFY_ISLAND_RSA_KEY);
                        if (VestaClient.validateHsmKey(vestaServerInitResponse.getIslandEd25519Pub(), vestaServerInitResponse.getIslandEd25519PubSignature())) {
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, andIncrement, E2eeLoggingConstants.VERIFY_ISLAND_ED25519_KEY);
                            VestaBackupKeypairRestoreModule.this.beginAndFinishLogin(restoreBackupKeypairInput, vestaServerInitResponse.getIslandEd25519Pub(), callback, andIncrement);
                            return;
                        } else {
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, andIncrement, null, BackupException.BackupExceptionType.ISLAND_PUB_ED25519_KEY_INVALID.name());
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, andIncrement, (short) 3);
                            callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_ED25519_KEY_INVALID, new Throwable(VestaBackupKeypairRestoreModule.RESTORE_ISLAND_ED25519_PUB_KEY_INVALID)), vestaServerInitResponse.getLoginAttemptsRemaining());
                            return;
                        }
                    }
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, andIncrement, null, BackupException.BackupExceptionType.ISLAND_PUB_RSA_KEY_INVALID.name());
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, andIncrement, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_RSA_KEY_INVALID, new Throwable(VestaBackupKeypairRestoreModule.RESTORE_ISLAND_PUB_RSA_KEY_INVALID)), vestaServerInitResponse.getLoginAttemptsRemaining());
                } catch (VestaClientException e) {
                    String str = "VestaClientException: " + e.error;
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, andIncrement, null, str);
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, andIncrement, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), vestaServerInitResponse.getLoginAttemptsRemaining());
                }
            }

            @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.InitLoginCallback
            public void onFailure(Throwable th) {
                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, andIncrement, th, null);
                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, andIncrement, (short) 3);
                callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), null);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void beginAndFinishLogin(final RestoreBackupKeypairInput restoreBackupKeypairInput, final byte[] bArr, final Callback callback, final int i) {
        byte[] bytes;
        try {
            if (restoreBackupKeypairInput.getPin() == null) {
                bytes = BackupContants.DEFAULT_PASSWORD;
            } else {
                bytes = restoreBackupKeypairInput.getPin().getBytes(Charset.forName("UTF-8"));
            }
            final VestaClient.BeginLoginResponse beginLogin = VestaClient.beginLogin(bytes);
            this.mE2eeQplLogger.markerPoint(836639441, i, E2eeLoggingConstants.BEGIN_LOGIN_VESTA_CLIENT);
            this.mVestaServerRestoreProvider.beginLogin(restoreBackupKeypairInput.getProductUseCase(), restoreBackupKeypairInput.getClientId(), beginLogin.l1Message, new IVestaServerRestoreProvider.BeginLoginCallback() { // from class: com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.2
                @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.BeginLoginCallback
                public void onSuccess(VestaServerBeginLoginResponse vestaServerBeginLoginResponse) {
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, i, E2eeLoggingConstants.BEGIN_LOGIN_NETWORK_CALL);
                    VestaBackupKeypairRestoreModule.this.finishLogin(restoreBackupKeypairInput, vestaServerBeginLoginResponse, beginLogin.clientState, bArr, callback, i);
                }

                @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.BeginLoginCallback
                public void onFailure(Throwable th) {
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, th, null);
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), null);
                }
            });
        } catch (VestaClientException e) {
            String str = "VestaClientException: " + e.error;
            this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, str);
            this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), null);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void finishLogin(RestoreBackupKeypairInput restoreBackupKeypairInput, final VestaServerBeginLoginResponse vestaServerBeginLoginResponse, byte[] bArr, byte[] bArr2, final Callback callback, final int i) {
        try {
            final VestaClient.FinishLoginResponse finishLogin = VestaClient.finishLogin(vestaServerBeginLoginResponse.getOpaqueL2(), vestaServerBeginLoginResponse.getOpaqueL2Sig(), bArr2, bArr);
            this.mE2eeQplLogger.markerPoint(836639441, i, E2eeLoggingConstants.FINISH_LOGIN_VESTA_CLIENT);
            this.mVestaServerRestoreProvider.finishLogin(restoreBackupKeypairInput.getProductUseCase(), restoreBackupKeypairInput.getClientId(), finishLogin.l3Message, new IVestaServerRestoreProvider.FinishLoginCallback() { // from class: com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.3
                @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.FinishLoginCallback
                public void onSuccess(VestaServerFinishLoginResponse vestaServerFinishLoginResponse) {
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, i, E2eeLoggingConstants.FINISH_LOGIN_NETWORK_CALL);
                    if (!vestaServerFinishLoginResponse.getLoginSuccess()) {
                        VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, BackupException.BackupExceptionType.VESTA_SERVER_ERROR.name());
                        VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                        callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_SERVER_ERROR, new Throwable(VestaBackupKeypairRestoreModule.VESTA_SERVER_LOGIN_FAILURE)), vestaServerFinishLoginResponse.getAttemptsRemaining());
                        return;
                    }
                    if (vestaServerFinishLoginResponse.getLoginPayload() != null) {
                        try {
                            VestaClient.UnpackLoginPayloadResponse unpackLoginPayload = VestaClient.unpackLoginPayload(vestaServerFinishLoginResponse.getLoginPayload(), finishLogin.sessionKey, finishLogin.exportKey);
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerPoint(836639441, i, E2eeLoggingConstants.UNPACK_LOGIN_PAYLOAD);
                            DevicePKEKeypair deserializeDevicePKEKeypair = DevicePKEKeypair.deserializeDevicePKEKeypair(unpackLoginPayload.userSecret);
                            if (deserializeDevicePKEKeypair != null) {
                                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 2);
                                callback.onSuccess(deserializeDevicePKEKeypair);
                                return;
                            } else {
                                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, BackupException.BackupExceptionType.BACKUP_KEY_PAIR_SERIALIZATION_ERROR.name());
                                VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                                callback.onFailure(new BackupException(BackupException.BackupExceptionType.BACKUP_KEY_PAIR_SERIALIZATION_ERROR, new Throwable(VestaBackupKeypairRestoreModule.RESTORED_PUBLIC_KEY_PAIR_BYTES_CANNOT_BE_DESERIALIZED)), vestaServerFinishLoginResponse.getAttemptsRemaining());
                                return;
                            }
                        } catch (VestaClientException e) {
                            String str = "VestaClientException: " + e.error;
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, str);
                            VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), vestaServerFinishLoginResponse.getAttemptsRemaining());
                            return;
                        }
                    }
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, BackupException.BackupExceptionType.VESTA_SERVER_ERROR.name());
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_SERVER_ERROR, new Throwable(VestaBackupKeypairRestoreModule.VESTA_SERVER_LOGIN_FAILURE)), vestaServerFinishLoginResponse.getAttemptsRemaining());
                }

                @Override // com.facebook.privacy.e2ee.backuprestore.IVestaServerRestoreProvider.FinishLoginCallback
                public void onFailure(Throwable th) {
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, th, null);
                    VestaBackupKeypairRestoreModule.this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), vestaServerBeginLoginResponse.getLoginAttemptsRemaining());
                }
            });
        } catch (VestaClientException e) {
            String str = "VestaClientException: " + e.error;
            this.mE2eeQplLogger.markerAnnotateFailure(836639441, i, null, str);
            this.mE2eeQplLogger.markerEnd(836639441, i, (short) 3);
            if (e.error == VestaClientException.VestaClientError.INVALID_USER_PASSWORD) {
                callback.onFailure(new BackupException(BackupException.BackupExceptionType.INVALID_USER_PASSWORD, new Throwable(VESTA_CLIENT_INVALID_PASSWORD_EXCEPTION_PREFIX + e.error)), vestaServerBeginLoginResponse.getLoginAttemptsRemaining());
                return;
            }
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), vestaServerBeginLoginResponse.getLoginAttemptsRemaining());
        }
    }
}
