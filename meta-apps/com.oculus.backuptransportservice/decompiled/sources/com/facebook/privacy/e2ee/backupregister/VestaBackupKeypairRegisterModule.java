package com.facebook.privacy.e2ee.backupregister;

import com.facebook.privacy.aptcrypto.PKEKeypair;
import com.facebook.privacy.aptcrypto.PublicKeyEncryption;
import com.facebook.privacy.aptcrypto.PublicKeyEncryptionException;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.E2eeLoggingConstants;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.PublicKeyType;
import com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupContants;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupException;
import com.facebook.privacy.e2ee.genericimpl.backup.common.VestaServerInitResponse;
import com.facebook.vesta.VestaClient;
import com.facebook.vesta.VestaClientException;
import java.nio.charset.Charset;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class VestaBackupKeypairRegisterModule {
    public static final String ALREADY_REGISTERED = "Already Registered";
    public static final String REGISTER_ISLAND_ED25519_PUB_KEY_INVALID = "Register Island Public ED25519 Key Is Invalid";
    public static final String REGISTER_ISLAND_PUB_RSA_KEY_INVALID = "Register Island Public RSA Key Is Invalid";
    public static final String VESTA_CLIENT_EXCEPTION_PREFIX = "VestaClientException: ";
    public static final String VESTA_SERVER_REGISTER_FAILURE = "Vesta Server Register Failure";
    private final E2eeQplLogger mE2eeQplLogger;
    private final AtomicInteger mLoggingId = new AtomicInteger(0);
    private final IVestaServerRegisterProvider mVestaServerRegisterProvider;

    public interface Callback {
        void onFailure(BackupException backupException, DevicePKEKeypair devicePKEKeypair);

        void onSuccess(DevicePKEKeypair devicePKEKeypair);
    }

    public VestaBackupKeypairRegisterModule(IVestaServerRegisterProvider iVestaServerRegisterProvider, E2eeQplLogger e2eeQplLogger) {
        this.mVestaServerRegisterProvider = iVestaServerRegisterProvider;
        this.mE2eeQplLogger = e2eeQplLogger;
    }

    public void registerBackupKeypair(RegisterBackupKeypairInput registerBackupKeypairInput, Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836646278, andIncrement);
        this.mE2eeQplLogger.markerAnnotate(836646278, andIncrement, E2eeLoggingConstants.ANNOTATION_REGISTRATION_MODE, E2eeLoggingConstants.REGISTRATION_REGULAR_MODE);
        try {
            PKEKeypair generatePKEKeypair = PublicKeyEncryption.generatePKEKeypair(registerBackupKeypairInput.getPkeVersion());
            registerBackupKeypairHelper(registerBackupKeypairInput, new DevicePKEKeypair(generatePKEKeypair.getVersion(), PublicKeyType.FOR_BACKUP, generatePKEKeypair.getPrivateKey(), generatePKEKeypair.getPublicKey(), (int) (System.currentTimeMillis() / 1000)), callback, false, andIncrement);
        } catch (PublicKeyEncryptionException e) {
            this.mE2eeQplLogger.markerAnnotateFailure(836646278, andIncrement, e, null);
            this.mE2eeQplLogger.markerEnd(836646278, andIncrement, (short) 3);
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.E2EE_CRYPTO_LIB_ERROR, e), null);
        }
    }

    public void registerBackupKeypair(DevicePKEKeypair devicePKEKeypair, RegisterBackupKeypairInput registerBackupKeypairInput, Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836646278, andIncrement);
        this.mE2eeQplLogger.markerAnnotate(836646278, andIncrement, E2eeLoggingConstants.ANNOTATION_REGISTRATION_MODE, E2eeLoggingConstants.REGISTRATION_KEYPAIR_OVERRIDE_MODE);
        registerBackupKeypairHelper(registerBackupKeypairInput, devicePKEKeypair, callback, false, andIncrement);
    }

    public void reregisterBackupKeypair(RegisterBackupKeypairInput registerBackupKeypairInput, DevicePKEKeypair devicePKEKeypair, Callback callback) {
        int andIncrement = this.mLoggingId.getAndIncrement();
        this.mE2eeQplLogger.markerStart(836646278, andIncrement);
        this.mE2eeQplLogger.markerAnnotate(836646278, andIncrement, E2eeLoggingConstants.ANNOTATION_REGISTRATION_MODE, E2eeLoggingConstants.REGISTRATION_CHANGE_PIN_MODE);
        registerBackupKeypairHelper(registerBackupKeypairInput, devicePKEKeypair, callback, true, andIncrement);
    }

    private void registerBackupKeypairHelper(final RegisterBackupKeypairInput registerBackupKeypairInput, final DevicePKEKeypair devicePKEKeypair, final Callback callback, final boolean z, final int i) {
        this.mVestaServerRegisterProvider.initRegister(registerBackupKeypairInput.getProductUseCase(), registerBackupKeypairInput.getClientId(), new IVestaServerRegisterProvider.InitRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.1
            @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.InitRegisterCallback
            public void onSuccess(VestaServerInitResponse vestaServerInitResponse) {
                VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.INIT_REGISTER_NETWORK_CALL);
                if (vestaServerInitResponse.isRegistered() && !z) {
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, BackupException.BackupExceptionType.ALREADY_REGISTERED.name());
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3376);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.ALREADY_REGISTERED, new Throwable("Already Registered")), null);
                    return;
                }
                try {
                    if (VestaClient.validateHsmKey(vestaServerInitResponse.getIslandRsaPub(), vestaServerInitResponse.getIslandRsaPubSignature())) {
                        VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.VERIFY_ISLAND_RSA_KEY);
                        if (VestaClient.validateHsmKey(vestaServerInitResponse.getIslandEd25519Pub(), vestaServerInitResponse.getIslandEd25519PubSignature())) {
                            VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.VERIFY_ISLAND_ED25519_KEY);
                            VestaBackupKeypairRegisterModule.this.beginAndFinishRegister(registerBackupKeypairInput, vestaServerInitResponse.getIslandRsaPub(), vestaServerInitResponse.getIslandEd25519Pub(), devicePKEKeypair, callback, i);
                            return;
                        } else {
                            VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, BackupException.BackupExceptionType.ISLAND_PUB_ED25519_KEY_INVALID.name());
                            VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                            callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_ED25519_KEY_INVALID, new Throwable("Register Island Public ED25519 Key Is Invalid")), devicePKEKeypair);
                            return;
                        }
                    }
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, BackupException.BackupExceptionType.ISLAND_PUB_RSA_KEY_INVALID.name());
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.ISLAND_PUB_RSA_KEY_INVALID, new Throwable("Register Island Public RSA Key Is Invalid")), devicePKEKeypair);
                } catch (VestaClientException e) {
                    String str = "VestaClientException: " + e.error;
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, str);
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), devicePKEKeypair);
                }
            }

            @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.InitRegisterCallback
            public void onFailure(Throwable th) {
                VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, th, null);
                VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), devicePKEKeypair);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void beginAndFinishRegister(final RegisterBackupKeypairInput registerBackupKeypairInput, final byte[] bArr, final byte[] bArr2, final DevicePKEKeypair devicePKEKeypair, final Callback callback, final int i) {
        byte[] bytes;
        try {
            if (registerBackupKeypairInput.getPin() == null) {
                bytes = BackupContants.DEFAULT_PASSWORD;
            } else {
                bytes = registerBackupKeypairInput.getPin().getBytes(Charset.forName("UTF-8"));
            }
            final VestaClient.BeginRegisterResponse beginRegister = VestaClient.beginRegister(bytes);
            this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.BEGIN_REGISTER_VESTA_CLIENT);
            this.mVestaServerRegisterProvider.beginRegister(registerBackupKeypairInput.getProductUseCase(), registerBackupKeypairInput.getClientId(), beginRegister.r1Message, new IVestaServerRegisterProvider.BeginRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.2
                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.BeginRegisterCallback
                public void onSuccess(VestaServerBeginRegisterResponse vestaServerBeginRegisterResponse) {
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.BEGIN_REGISTER_NETWORK_CALL);
                    VestaBackupKeypairRegisterModule vestaBackupKeypairRegisterModule = VestaBackupKeypairRegisterModule.this;
                    RegisterBackupKeypairInput registerBackupKeypairInput2 = registerBackupKeypairInput;
                    VestaClient.BeginRegisterResponse beginRegisterResponse = beginRegister;
                    vestaBackupKeypairRegisterModule.finishRegister(registerBackupKeypairInput2, vestaServerBeginRegisterResponse, beginRegisterResponse.r1Message, beginRegisterResponse.clientState, bArr, bArr2, devicePKEKeypair, callback, i);
                }

                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.BeginRegisterCallback
                public void onFailure(Throwable th) {
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, th, null);
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), devicePKEKeypair);
                }
            });
        } catch (VestaClientException e) {
            String str = "VestaClientException: " + e.error;
            this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, str);
            this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), devicePKEKeypair);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void finishRegister(RegisterBackupKeypairInput registerBackupKeypairInput, VestaServerBeginRegisterResponse vestaServerBeginRegisterResponse, byte[] bArr, byte[] bArr2, byte[] bArr3, byte[] bArr4, final DevicePKEKeypair devicePKEKeypair, final Callback callback, final int i) {
        try {
            VestaClient.FinishRegisterResponse finishRegister = VestaClient.finishRegister(bArr, vestaServerBeginRegisterResponse.getOpaqueR2(), vestaServerBeginRegisterResponse.getOpaqueR2Sig(), bArr4, bArr2, devicePKEKeypair.serializeDevicePKEKeypair(), vestaServerBeginRegisterResponse.getOpaqueChallenge(), bArr3, registerBackupKeypairInput.getMaxLoginAttemptOrZero());
            this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.FINISH_REGISTER_VESTA_CLIENT);
            this.mVestaServerRegisterProvider.finishRegister(registerBackupKeypairInput.getProductUseCase(), registerBackupKeypairInput.getClientId(), finishRegister.registrationPayload, registerBackupKeypairInput.getUserMetaData(), new IVestaServerRegisterProvider.FinishRegisterCallback() { // from class: com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.3
                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.FinishRegisterCallback
                public void onSuccess(VestaServerFinishRegisterResponse vestaServerFinishRegisterResponse) {
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerPoint(836646278, i, E2eeLoggingConstants.FINISH_REGISTER_NETWORK_CALL);
                    if (vestaServerFinishRegisterResponse.getRegisterSuccess()) {
                        VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 2);
                        callback.onSuccess(devicePKEKeypair);
                    } else {
                        VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, BackupException.BackupExceptionType.VESTA_SERVER_ERROR.name());
                        VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                        callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_SERVER_ERROR, new Throwable("Vesta Server Register Failure")), devicePKEKeypair);
                    }
                }

                @Override // com.facebook.privacy.e2ee.backupregister.IVestaServerRegisterProvider.FinishRegisterCallback
                public void onFailure(Throwable th) {
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, th, null);
                    VestaBackupKeypairRegisterModule.this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
                    callback.onFailure(new BackupException(BackupException.BackupExceptionType.NETWORK_PROVIDER_ERROR, th), devicePKEKeypair);
                }
            });
        } catch (VestaClientException e) {
            String str = "VestaClientException: " + e.error;
            this.mE2eeQplLogger.markerAnnotateFailure(836646278, i, null, str);
            this.mE2eeQplLogger.markerEnd(836646278, i, (short) 3);
            callback.onFailure(new BackupException(BackupException.BackupExceptionType.VESTA_CLIENT_ERROR, new Throwable(str)), devicePKEKeypair);
        }
    }
}
