package com.oculus.backuptransportservice.crypto;

import android.util.Log;
import android.util.Pair;
import com.android.internal.annotations.VisibleForTesting;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.E2eeQplLogger;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountChangePinInput;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountIdentifier;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule;
import com.facebook.privacy.e2ee.backupaccountmanager.VestaServerGetUserInfoResponse;
import com.facebook.privacy.e2ee.backupregister.RegisterBackupKeypairInput;
import com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule;
import com.facebook.privacy.e2ee.backuprestore.RestoreBackupKeypairInput;
import com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaGraphApiConstants;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiAccountManagerProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRegisterProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.VestaServerGraphApiRestoreProvider;
import com.facebook.privacy.e2ee.genericimpl.backup.common.BackupException;
import com.google.gson.GsonBuilder;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.CreatePinFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CreatePinFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CreatePinStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyManagerCheckEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyManagerFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyManagerSuccessEvent;
import com.oculus.os.custompin.CustomPinExistenceCheckStatus;
import com.oculus.os.custompin.CustomPinOperationStatus;
import com.oculus.os.custompin.CustomPinVerificationStatus;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.TimeoutException;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class KeyManager {
    private static final int CALLBACK_TIMEOUT = 60;
    private static final boolean DEBUG = false;
    private static final Byte MAX_RESTORE_PIN_ATTEMPTS = (byte) 10;
    private static final String PRODUCT_USE_CASE = "oculus_cloud_backup";
    private static final String TAG = "KeyManager";
    private final E2eeQplLogger mE2eeQplLogger = new E2eeQplLogger(PRODUCT_USE_CASE);
    private final TelemetryService mTelemetryService;
    private final String mUserId;
    private final VestaAccountManageModule mVestaAccountManageModule;
    private final VestaBackupKeypairRegisterModule mVestaBackupKeypairRegisterModule;
    private final VestaBackupKeypairRestoreModule mVestaBackupKeypairRestoreModule;

    public enum KeyPairRegistrationStatus {
        KEYPAIR_REGISTERED,
        KEYPAIR_NOT_REGISTERED,
        KEYPAIR_REGISTRATION_UNKNOWN
    }

    @VisibleForTesting
    enum Status {
        OK,
        ALREADY_REGISTERED,
        INTERRUPTED,
        EXECUTION_FAILED,
        TIMEOUT,
        OTHER_ERROR
    }

    public KeyManager(String str, String str2, OkHttpClient okHttpClient, TelemetryService telemetryService) throws IllegalArgumentException {
        if (str == null || str2 == null || okHttpClient == null) {
            throw new IllegalArgumentException("KeyManager: Some or all of arguments are null");
        }
        this.mUserId = str2;
        this.mVestaBackupKeypairRegisterModule = new VestaBackupKeypairRegisterModule(new VestaServerGraphApiRegisterProvider(okHttpClient, str, VestaGraphApiConstants.AccessTokenType.OCULUS), this.mE2eeQplLogger);
        this.mVestaBackupKeypairRestoreModule = new VestaBackupKeypairRestoreModule(new VestaServerGraphApiRestoreProvider(okHttpClient, str, VestaGraphApiConstants.AccessTokenType.OCULUS), this.mE2eeQplLogger);
        this.mVestaAccountManageModule = new VestaAccountManageModule(new VestaServerGraphApiAccountManagerProvider(okHttpClient, str, VestaGraphApiConstants.AccessTokenType.OCULUS), this.mVestaBackupKeypairRegisterModule, this.mVestaBackupKeypairRestoreModule, this.mE2eeQplLogger);
        this.mTelemetryService = telemetryService;
    }

    @VisibleForTesting
    public KeyManager(String str, TelemetryService telemetryService, VestaBackupKeypairRegisterModule vestaBackupKeypairRegisterModule, VestaBackupKeypairRestoreModule vestaBackupKeypairRestoreModule, VestaAccountManageModule vestaAccountManageModule) {
        this.mUserId = str;
        this.mVestaBackupKeypairRegisterModule = vestaBackupKeypairRegisterModule;
        this.mVestaBackupKeypairRestoreModule = vestaBackupKeypairRestoreModule;
        this.mVestaAccountManageModule = vestaAccountManageModule;
        this.mTelemetryService = telemetryService;
    }

    public DevicePKEKeypair getKeyPair(boolean z, SettingsService settingsService) {
        Pair<Status, DevicePKEKeypair> pair = z ? new Pair<>(Status.ALREADY_REGISTERED, null) : registerKeyPair();
        Object obj = pair.first;
        if (obj == Status.OK) {
            if (!cleanupChecksum(settingsService)) {
                telemetryError("cleanupCheckSum is not cleaned up", null);
            }
        } else if (obj == Status.ALREADY_REGISTERED) {
            pair = restoreKeyPair();
        }
        if (pair.first != Status.OK) {
            telemetryError("both registerKeyPair and restoreKeyPair failed", null);
            return null;
        }
        return (DevicePKEKeypair) pair.second;
    }

    @VisibleForTesting
    Pair<Status, DevicePKEKeypair> registerKeyPair() {
        Status status;
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaBackupKeypairRegisterModule.registerBackupKeypair(new RegisterBackupKeypairInput(null, this.mUserId, PRODUCT_USE_CASE), new VestaBackupKeypairRegisterModule.Callback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.1
            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair) {
                completableFuture.complete(new Pair(Status.OK, devicePKEKeypair));
                KeyManager.this.telemetrySuccess("registerKeyPair successful: " + devicePKEKeypair.getPKFingerPrint());
            }

            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onFailure(BackupException backupException, DevicePKEKeypair devicePKEKeypair) {
                if (backupException != null && backupException.getExceptionType() == BackupException.BackupExceptionType.ALREADY_REGISTERED) {
                    completableFuture.complete(new Pair(Status.ALREADY_REGISTERED, null));
                    KeyManager.this.mTelemetryService.logEvent(new KeyManagerCheckEvent().builder().result("ALREADY_REGISTERED").build());
                } else {
                    completableFuture.complete(new Pair(Status.OTHER_ERROR, null));
                    KeyManager.this.telemetryError("registerKeyPair", backupException);
                }
            }
        });
        Status status2 = Status.OTHER_ERROR;
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            status = Status.INTERRUPTED;
            telemetryError("registerKeyPair: InterruptedException: " + e, null);
            return new Pair<>(status, null);
        } catch (ExecutionException e2) {
            status = Status.EXECUTION_FAILED;
            telemetryError("registerKeyPair: ExecutionException: " + e2, null);
            return new Pair<>(status, null);
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            Status status3 = Status.TIMEOUT;
            telemetryError("registerKeyPair: TimeoutException: " + e3, null);
            status = status3;
            return new Pair<>(status, null);
        }
    }

    @VisibleForTesting
    public Pair<Status, DevicePKEKeypair> registerKeyPair(String str) {
        Status status;
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaBackupKeypairRegisterModule.registerBackupKeypair(new RegisterBackupKeypairInput(str, this.mUserId, PRODUCT_USE_CASE, MAX_RESTORE_PIN_ATTEMPTS.byteValue(), createClientMetaData()), new VestaBackupKeypairRegisterModule.Callback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.2
            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair) {
                completableFuture.complete(new Pair(Status.OK, devicePKEKeypair));
                KeyManager.this.telemetrySuccess("registerKeyPair successful: " + devicePKEKeypair.getPKFingerPrint());
            }

            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onFailure(BackupException backupException, DevicePKEKeypair devicePKEKeypair) {
                if (backupException != null && backupException.getExceptionType() == BackupException.BackupExceptionType.ALREADY_REGISTERED) {
                    completableFuture.complete(new Pair(Status.ALREADY_REGISTERED, null));
                    KeyManager.this.mTelemetryService.logEvent(new KeyManagerCheckEvent().builder().result("ALREADY_REGISTERED").build());
                } else {
                    completableFuture.complete(new Pair(Status.OTHER_ERROR, null));
                    KeyManager.this.telemetryError("registerKeyPair", backupException);
                }
            }
        });
        Status status2 = Status.OTHER_ERROR;
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            status = Status.INTERRUPTED;
            telemetryError("registerKeyPair: InterruptedException: " + e, null);
            return new Pair<>(status, null);
        } catch (ExecutionException e2) {
            status = Status.EXECUTION_FAILED;
            telemetryError("registerKeyPair: ExecutionException: " + e2, null);
            return new Pair<>(status, null);
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            Status status3 = Status.TIMEOUT;
            telemetryError("registerKeyPair: TimeoutException: " + e3, null);
            status = status3;
            return new Pair<>(status, null);
        }
    }

    @VisibleForTesting
    public Pair<Status, DevicePKEKeypair> reregisterKeyPair(DevicePKEKeypair devicePKEKeypair, String str) {
        Status status;
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaBackupKeypairRegisterModule.reregisterBackupKeypair(new RegisterBackupKeypairInput(str, this.mUserId, PRODUCT_USE_CASE, MAX_RESTORE_PIN_ATTEMPTS.byteValue(), createClientMetaData()), devicePKEKeypair, new VestaBackupKeypairRegisterModule.Callback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.3
            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair2) {
                completableFuture.complete(new Pair(Status.OK, devicePKEKeypair2));
                KeyManager.this.telemetrySuccess("reregisterKeyPair successful: " + devicePKEKeypair2.getPKFingerPrint());
            }

            @Override // com.facebook.privacy.e2ee.backupregister.VestaBackupKeypairRegisterModule.Callback
            public void onFailure(BackupException backupException, DevicePKEKeypair devicePKEKeypair2) {
                if (backupException != null && backupException.getExceptionType() == BackupException.BackupExceptionType.ALREADY_REGISTERED) {
                    completableFuture.complete(new Pair(Status.ALREADY_REGISTERED, null));
                    KeyManager.this.mTelemetryService.logEvent(new KeyManagerCheckEvent().builder().result("ALREADY_REGISTERED").build());
                } else {
                    completableFuture.complete(new Pair(Status.OTHER_ERROR, null));
                    KeyManager.this.telemetryError("reregisterKeyPair", backupException);
                }
            }
        });
        Status status2 = Status.OTHER_ERROR;
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            status = Status.INTERRUPTED;
            telemetryError("reregisterKeyPair: InterruptedException: " + e, null);
            return new Pair<>(status, null);
        } catch (ExecutionException e2) {
            status = Status.EXECUTION_FAILED;
            telemetryError("reregisterKeyPair: ExecutionException: " + e2, null);
            return new Pair<>(status, null);
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            status = Status.TIMEOUT;
            telemetryError("reregisterKeyPair: TimeoutException: " + e3, null);
            return new Pair<>(status, null);
        }
    }

    @VisibleForTesting
    Pair<Status, DevicePKEKeypair> restoreKeyPair() {
        Status status;
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaBackupKeypairRestoreModule.restoreBackupKeypair(new RestoreBackupKeypairInput(null, this.mUserId, PRODUCT_USE_CASE), new VestaBackupKeypairRestoreModule.Callback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.4
            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair) {
                completableFuture.complete(new Pair(Status.OK, devicePKEKeypair));
                KeyManager.this.telemetrySuccess("restoreKeyPair successful: " + devicePKEKeypair.getPKFingerPrint());
            }

            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onFailure(BackupException backupException, Integer num) {
                completableFuture.complete(new Pair(Status.OTHER_ERROR, null));
                KeyManager.this.telemetryError("restoreKeyPair", backupException);
            }
        });
        Status status2 = Status.OTHER_ERROR;
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            status = Status.INTERRUPTED;
            telemetryError("restoreKeyPair: InterruptedException: " + e, null);
            return new Pair<>(status, null);
        } catch (ExecutionException e2) {
            status = Status.EXECUTION_FAILED;
            telemetryError("restoreKeyPair: ExecutionException: " + e2, null);
            return new Pair<>(status, null);
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            Status status3 = Status.TIMEOUT;
            telemetryError("restoreKeyPair: TimeoutException: " + e3, null);
            status = status3;
            return new Pair<>(status, null);
        }
    }

    @VisibleForTesting
    Pair<Status, Pair<DevicePKEKeypair, Integer>> restoreKeyPair(String str) {
        Status status;
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaBackupKeypairRestoreModule.restoreBackupKeypair(new RestoreBackupKeypairInput(str, this.mUserId, PRODUCT_USE_CASE), new VestaBackupKeypairRestoreModule.Callback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.5
            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onSuccess(DevicePKEKeypair devicePKEKeypair) {
                completableFuture.complete(new Pair(Status.OK, new Pair(devicePKEKeypair, Integer.valueOf(KeyManager.MAX_RESTORE_PIN_ATTEMPTS.intValue()))));
                KeyManager.this.telemetrySuccess("restoreKeyPair successful: " + devicePKEKeypair.getPKFingerPrint());
            }

            @Override // com.facebook.privacy.e2ee.backuprestore.VestaBackupKeypairRestoreModule.Callback
            public void onFailure(BackupException backupException, Integer num) {
                completableFuture.complete(new Pair(Status.OTHER_ERROR, new Pair(null, num)));
                KeyManager.this.telemetryError("restoreKeyPair", backupException);
            }
        });
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            status = Status.INTERRUPTED;
            telemetryError("restoreKeyPair: InterruptedException: " + e, null);
            return new Pair<>(status, new Pair(null, null));
        } catch (ExecutionException e2) {
            status = Status.EXECUTION_FAILED;
            telemetryError("restoreKeyPair: ExecutionException: " + e2, null);
            return new Pair<>(status, new Pair(null, null));
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            Status status2 = Status.TIMEOUT;
            telemetryError("restoreKeyPair: TimeoutException: " + e3, null);
            status = status2;
            return new Pair<>(status, new Pair(null, null));
        }
    }

    @VisibleForTesting
    public Pair<KeyPairRegistrationStatus, Boolean> getKeyPairRegisteredStatus() {
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaAccountManageModule.getUserInfo(new VestaAccountIdentifier(this.mUserId, PRODUCT_USE_CASE), new VestaAccountManageModule.GetUserInfoCallback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.6
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.GetUserInfoCallback
            public void onSuccess(VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse) {
                Pair pair;
                KeyManager.this.telemetrySuccess("getUserInfo successful");
                boolean isRegistered = vestaServerGetUserInfoResponse.isRegistered();
                CompletableFuture completableFuture2 = completableFuture;
                if (isRegistered) {
                    pair = new Pair(KeyPairRegistrationStatus.KEYPAIR_REGISTERED, vestaServerGetUserInfoResponse.getIsFleetMigrationNeeded());
                } else {
                    pair = new Pair(KeyPairRegistrationStatus.KEYPAIR_NOT_REGISTERED, vestaServerGetUserInfoResponse.getIsFleetMigrationNeeded());
                }
                completableFuture2.complete(pair);
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.VestaCallback
            public void onFailure(BackupException backupException) {
                completableFuture.complete(new Pair(KeyPairRegistrationStatus.KEYPAIR_REGISTRATION_UNKNOWN, Boolean.valueOf(KeyManager.DEBUG)));
                KeyManager.this.telemetryError("getUserInfo", backupException);
            }
        });
        try {
            return (Pair) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            telemetryError("getUserInfo: InterruptedException: " + e, null);
            return new Pair<>(KeyPairRegistrationStatus.KEYPAIR_REGISTRATION_UNKNOWN, Boolean.valueOf(DEBUG));
        } catch (ExecutionException e2) {
            telemetryError("getUserInfo: ExecutionException: " + e2, null);
            return new Pair<>(KeyPairRegistrationStatus.KEYPAIR_REGISTRATION_UNKNOWN, Boolean.valueOf(DEBUG));
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            telemetryError("getUserInfo: TimeoutException: " + e3, null);
            return new Pair<>(KeyPairRegistrationStatus.KEYPAIR_REGISTRATION_UNKNOWN, Boolean.valueOf(DEBUG));
        }
    }

    @VisibleForTesting
    CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() {
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaAccountManageModule.getUserInfo(new VestaAccountIdentifier(this.mUserId, PRODUCT_USE_CASE), new VestaAccountManageModule.GetUserInfoCallback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.7
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.GetUserInfoCallback
            public void onSuccess(VestaServerGetUserInfoResponse vestaServerGetUserInfoResponse) {
                KeyManager.this.telemetrySuccess("getUserInfo successful");
                String clientMetaData = vestaServerGetUserInfoResponse.getClientMetaData();
                boolean z = KeyManager.DEBUG;
                if (clientMetaData != null && !clientMetaData.isEmpty()) {
                    GsonBuilder gsonBuilder = new GsonBuilder();
                    gsonBuilder.setVersion(1.0d);
                    ClientMetaData clientMetaData2 = (ClientMetaData) gsonBuilder.create().fromJson(clientMetaData, ClientMetaData.class);
                    if (clientMetaData2 != null && clientMetaData2.getCustomPinVersion() != null && !clientMetaData2.getCustomPinVersion().isEmpty()) {
                        z = true;
                    }
                }
                completableFuture.complete(z ? CustomPinExistenceCheckStatus.EXISTS : CustomPinExistenceCheckStatus.DOES_NOT_EXIST);
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.VestaCallback
            public void onFailure(BackupException backupException) {
                completableFuture.complete(CustomPinExistenceCheckStatus.ERROR);
                KeyManager.this.telemetryError("getUserInfo", backupException);
            }
        });
        try {
            return (CustomPinExistenceCheckStatus) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            telemetryError("getUserInfo: InterruptedException: " + e, null);
            return CustomPinExistenceCheckStatus.ERROR;
        } catch (ExecutionException e2) {
            telemetryError("getUserInfo: ExecutionException: " + e2, null);
            return CustomPinExistenceCheckStatus.ERROR;
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            telemetryError("getUserInfo: TimeoutException: " + e3, null);
            return CustomPinExistenceCheckStatus.ERROR;
        }
    }

    @VisibleForTesting
    public CustomPinOperationStatus createPin(String str, KeyStoreManager keyStoreManager, SettingsService settingsService) {
        this.mTelemetryService.logEvent(new CreatePinStartedEvent().builder().build());
        Pair<KeyPairRegistrationStatus, Boolean> keyPairRegisteredStatus = getKeyPairRegisteredStatus();
        KeyPairRegistrationStatus keyPairRegistrationStatus = (KeyPairRegistrationStatus) keyPairRegisteredStatus.first;
        ((Boolean) keyPairRegisteredStatus.second).booleanValue();
        if (keyPairRegistrationStatus == null) {
            this.mTelemetryService.logEvent(new CreatePinFailedEvent().builder().error("Could not retrieve key pair registration status").build());
            Log.w(TAG, "Could not retrieve key pair registration status");
            return CustomPinOperationStatus.FAILED;
        }
        if (KeyPairRegistrationStatus.KEYPAIR_REGISTRATION_UNKNOWN.equals(keyPairRegistrationStatus)) {
            this.mTelemetryService.logEvent(new CreatePinFailedEvent().builder().error("Key pair registration status is unknown, cannot create pin").build());
            Log.w(TAG, "Key pair registration status is unknown, cannot create pin");
            return CustomPinOperationStatus.FAILED;
        }
        if (KeyPairRegistrationStatus.KEYPAIR_REGISTERED.equals(keyPairRegistrationStatus)) {
            DevicePKEKeypair firstKeyPairFromRepoLocked = keyStoreManager.getFirstKeyPairFromRepoLocked();
            if (firstKeyPairFromRepoLocked != null) {
                Pair<Status, DevicePKEKeypair> reregisterKeyPair = reregisterKeyPair(firstKeyPairFromRepoLocked, str);
                logPinTelemetryCompletionForResult(reregisterKeyPair);
                return (reregisterKeyPair == null || Status.OK != reregisterKeyPair.first) ? CustomPinOperationStatus.FAILED : CustomPinOperationStatus.SUCCEEDED;
            }
            DevicePKEKeypair keyPair = getKeyPair(true, settingsService);
            if (keyPair == null) {
                Log.i(TAG, "expected key pair to be restored from the backend but was unsuccessful");
                this.mTelemetryService.logEvent(new CreatePinFailedEvent().builder().error("expected key pair to be restored from the backend but was unsuccessful").build());
                return CustomPinOperationStatus.FAILED;
            }
            Pair<Status, DevicePKEKeypair> reregisterKeyPair2 = reregisterKeyPair(keyPair, str);
            logPinTelemetryCompletionForResult(reregisterKeyPair2);
            return (reregisterKeyPair2 == null || Status.OK != reregisterKeyPair2.first) ? CustomPinOperationStatus.FAILED : CustomPinOperationStatus.SUCCEEDED;
        }
        if (KeyPairRegistrationStatus.KEYPAIR_NOT_REGISTERED.equals(keyPairRegistrationStatus)) {
            Pair<Status, DevicePKEKeypair> registerKeyPair = registerKeyPair(str);
            logPinTelemetryCompletionForResult(registerKeyPair);
            return (registerKeyPair == null || Status.OK != registerKeyPair.first) ? CustomPinOperationStatus.FAILED : CustomPinOperationStatus.SUCCEEDED;
        }
        String str2 = "Unknown Key pair registration status: " + keyPairRegistrationStatus + ", cannot create pin";
        Log.w(TAG, str2);
        this.mTelemetryService.logEvent(new CreatePinFailedEvent().builder().error(str2).build());
        return CustomPinOperationStatus.FAILED;
    }

    @VisibleForTesting
    public boolean deleteKeyPair() {
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaAccountManageModule.deleteAccount(new VestaAccountIdentifier(this.mUserId, PRODUCT_USE_CASE), new VestaAccountManageModule.DeleteAccountCallback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.8
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.DeleteAccountCallback
            public void onSuccess(boolean z) {
                completableFuture.complete(Boolean.valueOf(z));
                KeyManager.this.telemetrySuccess("deleteAccount successful");
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.VestaCallback
            public void onFailure(BackupException backupException) {
                completableFuture.complete(Boolean.valueOf(KeyManager.DEBUG));
                KeyManager.this.telemetryError("deleteKeyPair", backupException);
            }
        });
        try {
            return ((Boolean) completableFuture.get(60L, TimeUnit.SECONDS)).booleanValue();
        } catch (InterruptedException e) {
            this.telemetryError("deleteAccount: InterruptedException: " + e, null);
            return DEBUG;
        } catch (ExecutionException e2) {
            this.telemetryError("deleteAccount: ExecutionException: " + e2, null);
            return DEBUG;
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            this.telemetryError("deleteAccount: TimeoutException: " + e3, null);
            return DEBUG;
        }
    }

    @VisibleForTesting
    CustomPinVerificationStatus changeAccountPin(String str, String str2) {
        final CompletableFuture completableFuture = new CompletableFuture();
        this.mVestaAccountManageModule.changeAccountPin(new VestaAccountChangePinInput(this.mUserId, PRODUCT_USE_CASE, str2, str, MAX_RESTORE_PIN_ATTEMPTS.byteValue(), createClientMetaData()), new VestaAccountManageModule.ChangeVestaAccountPinCallback() { // from class: com.oculus.backuptransportservice.crypto.KeyManager.9
            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.ChangeVestaAccountPinCallback
            public void onSuccess() {
                completableFuture.complete(new CustomPinVerificationStatus(CustomPinOperationStatus.SUCCEEDED, Integer.valueOf(KeyManager.MAX_RESTORE_PIN_ATTEMPTS.intValue())));
                KeyManager.this.telemetrySuccess("changeAccountPin successful");
            }

            @Override // com.facebook.privacy.e2ee.backupaccountmanager.VestaAccountManageModule.ChangeVestaAccountPinCallback
            public void onFailure(BackupException backupException, Integer num) {
                completableFuture.complete(new CustomPinVerificationStatus(CustomPinOperationStatus.FAILED, num));
                KeyManager.this.telemetryError("changeAccountPin", backupException);
            }
        });
        try {
            return (CustomPinVerificationStatus) completableFuture.get(60L, TimeUnit.SECONDS);
        } catch (InterruptedException e) {
            telemetryError("changeAccountPin: InterruptedException: " + e, null);
            return new CustomPinVerificationStatus(CustomPinOperationStatus.ERROR, (Integer) null);
        } catch (ExecutionException e2) {
            telemetryError("changeAccountPin: ExecutionException: " + e2, null);
            return new CustomPinVerificationStatus(CustomPinOperationStatus.ERROR, (Integer) null);
        } catch (TimeoutException e3) {
            completableFuture.cancel(DEBUG);
            telemetryError("changeAccountPin: TimeoutException: " + e3, null);
            return new CustomPinVerificationStatus(CustomPinOperationStatus.ERROR, (Integer) null);
        }
    }

    @VisibleForTesting
    public boolean cleanupChecksum(SettingsService settingsService) {
        return settingsService == null ? DEBUG : settingsService.cleanupCheckSum();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void telemetryError(String str, BackupException backupException) {
        if (backupException != null && backupException.getFailureReason() != null) {
            str = str + ": " + backupException.getFailureReason().getMessage();
        }
        String name = (backupException == null || backupException.getExceptionType() == null) ? "null" : backupException.getExceptionType().name();
        Log.e(TAG, "KeyManager failed: " + str);
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new KeyManagerFailedEvent().builder().error(str).result(name).build());
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void telemetrySuccess(String str) {
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new KeyManagerSuccessEvent().builder().result(str).build());
        }
    }

    private static String createClientMetaData() {
        ClientMetaData clientMetaData = new ClientMetaData();
        clientMetaData.setCustomPinVersion(ClientMetaData.CUSTOM_PIN_VERSION_V1);
        GsonBuilder gsonBuilder = new GsonBuilder();
        gsonBuilder.setVersion(1.0d);
        return gsonBuilder.create().toJson(clientMetaData);
    }

    private void logPinTelemetryCompletionForResult(Pair<Status, DevicePKEKeypair> pair) {
        Object obj;
        if (Status.OK == pair.first) {
            this.mTelemetryService.logEvent(new CreatePinFinishedEvent().builder().build());
        } else {
            this.mTelemetryService.logEvent(new CreatePinFailedEvent().builder().error((pair == null || (obj = pair.first) == null) ? "unknown" : ((Status) obj).name()).build());
        }
    }
}
