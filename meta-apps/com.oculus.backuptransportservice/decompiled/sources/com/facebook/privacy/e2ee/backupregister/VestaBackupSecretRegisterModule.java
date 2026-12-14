package com.facebook.privacy.e2ee.backupregister;

import com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupContants;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupException;
import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;
import com.facebook.vesta.VestaClient;
import com.facebook.vesta.VestaClientException;
import java.nio.charset.Charset;

/* loaded from: classes.dex */
public class VestaBackupSecretRegisterModule {
    public static final String ALREADY_REGISTERED = "Already Registered";
    public static final String REGISTER_ISLAND_ED25519_PUB_KEY_INVALID = "Register Island Public ED25519 Key Is Invalid";
    public static final String REGISTER_ISLAND_PUB_RSA_KEY_INVALID = "Register Island Public RSA Key Is Invalid";
    public static final String VESTA_CLIENT_EXCEPTION_PREFIX = "VestaClientException: ";
    public static final String VESTA_SERVER_REGISTER_FAILURE = "Vesta Server Register Failure";
    private final IVestaServerRegisterProvider mVestaServerRegisterProvider;

    public interface Callback {
        void onFailure(BackupException backupException);

        void onSuccess();
    }

    public VestaBackupSecretRegisterModule(IVestaServerRegisterProvider iVestaServerRegisterProvider) {
        this.mVestaServerRegisterProvider = iVestaServerRegisterProvider;
    }

    public void registerBackupSecret(RegisterBackupSecretInput registerBackupSecretInput, byte[] bArr, Callback callback) {
        registerBackupSecretHelper(registerBackupSecretInput, bArr, callback, false);
    }

    public void reRegisterBackupSecret(RegisterBackupSecretInput registerBackupSecretInput, byte[] bArr, Callback callback) {
        registerBackupSecretHelper(registerBackupSecretInput, bArr, callback, true);
    }

    private void registerBackupSecretHelper(final RegisterBackupSecretInput registerBackupSecretInput, final byte[] bArr, final Callback callback, final boolean z) {
        this.mVestaServerRegisterProvider.initRegister(registerBackupSecretInput.getProductUseCase(), registerBackupSecretInput.getClientId(), new IVestaServerRegisterProvider.InitRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupSecretRegisterModule.1
            @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.InitRegisterCallback
            public void onSuccess(VestaServerInitResponse vestaServerInitResponse) {
                if (vestaServerInitResponse.isRegistered() && !z) {
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.ALREADY_REGISTERED, new Throwable("Already Registered")));
                    return;
                }
                try {
                    if (!VestaClient.validateHsmKey(vestaServerInitResponse.getIslandRsaPub(), vestaServerInitResponse.getIslandRsaPubSignature())) {
                        callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_RSA_KEY_INVALID, new Throwable("Register Island Public RSA Key Is Invalid")));
                    } else if (VestaClient.validateHsmKey(vestaServerInitResponse.getIslandEd25519Pub(), vestaServerInitResponse.getIslandEd25519PubSignature())) {
                        VestaBackupSecretRegisterModule.this.beginAndFinishRegister(registerBackupSecretInput, vestaServerInitResponse.getIslandRsaPub(), vestaServerInitResponse.getIslandEd25519Pub(), bArr, callback);
                    } else {
                        callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_ED25519_KEY_INVALID, new Throwable("Register Island Public ED25519 Key Is Invalid")));
                    }
                } catch (VestaClientException e) {
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable("VestaClientException: " + e.error)));
                }
            }

            @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.InitRegisterCallback
            public void onFailure(Throwable th) {
                callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void beginAndFinishRegister(final RegisterBackupSecretInput registerBackupSecretInput, final byte[] bArr, final byte[] bArr2, final byte[] bArr3, final Callback callback) {
        byte[] bytes;
        try {
            if (registerBackupSecretInput.getPin() == null) {
                bytes = BackupContants.DEFAULT_PASSWORD;
            } else {
                bytes = registerBackupSecretInput.getPin().getBytes(Charset.forName("UTF-8"));
            }
            final VestaClient.BeginRegisterResponse beginRegister = VestaClient.beginRegister(bytes);
            this.mVestaServerRegisterProvider.beginRegister(registerBackupSecretInput.getProductUseCase(), registerBackupSecretInput.getClientId(), beginRegister.r1Message, new IVestaServerRegisterProvider.BeginRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupSecretRegisterModule.2
                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.BeginRegisterCallback
                public void onSuccess(VestaServerBeginRegisterResponse vestaServerBeginRegisterResponse) {
                    VestaBackupSecretRegisterModule vestaBackupSecretRegisterModule = VestaBackupSecretRegisterModule.this;
                    RegisterBackupSecretInput registerBackupSecretInput2 = registerBackupSecretInput;
                    VestaClient.BeginRegisterResponse beginRegisterResponse = beginRegister;
                    vestaBackupSecretRegisterModule.finishRegister(registerBackupSecretInput2, vestaServerBeginRegisterResponse, beginRegisterResponse.r1Message, beginRegisterResponse.clientState, bArr, bArr2, bArr3, callback);
                }

                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.BeginRegisterCallback
                public void onFailure(Throwable th) {
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
                }
            });
        } catch (VestaClientException e) {
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable("VestaClientException: " + e.error)));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void finishRegister(RegisterBackupSecretInput registerBackupSecretInput, VestaServerBeginRegisterResponse vestaServerBeginRegisterResponse, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, byte[] bArr5, final Callback callback) {
        try {
            this.mVestaServerRegisterProvider.finishRegister(registerBackupSecretInput.getProductUseCase(), registerBackupSecretInput.getClientId(), VestaClient.finishRegister(bArr, vestaServerBeginRegisterResponse.getOpaqueR2(), vestaServerBeginRegisterResponse.getOpaqueR2Sig(), bArr4, bArr2, bArr5, vestaServerBeginRegisterResponse.getOpaqueChallenge(), bArr3, registerBackupSecretInput.getMaxLoginAttemptOrZero()).registrationPayload, registerBackupSecretInput.getUserMetaData(), new IVestaServerRegisterProvider.FinishRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupSecretRegisterModule.3
                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.FinishRegisterCallback
                public void onSuccess(VestaServerFinishRegisterResponse vestaServerFinishRegisterResponse) {
                    if (vestaServerFinishRegisterResponse.getRegisterSuccess()) {
                        callback.onSuccess();
                    } else {
                        callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_SERVER_ERROR, new Throwable("Vesta Server Register Failure")));
                    }
                }

                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.FinishRegisterCallback
                public void onFailure(Throwable th) {
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th));
                }
            });
        } catch (VestaClientException e) {
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable("VestaClientException: " + e.error)));
        }
    }
}
