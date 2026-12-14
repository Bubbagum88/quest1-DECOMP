package com.oculus.backuptransportservice.crypto;

import android.content.Context;
import android.util.Log;
import android.util.Pair;
import com.android.internal.annotations.VisibleForTesting;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.oculus.backuptransportservice.crypto.KeyManager;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.CustomPinExistenceCheckFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CustomPinExistenceCheckFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.CustomPinExistenceCheckStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyManagerFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RecreateBackupAccountFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RecreateBackupAccountFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RecreateBackupAccountStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetForgottenPinFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetForgottenPinFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetForgottenPinStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetPinFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetPinFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.ResetPinStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.VerifyPinFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.VerifyPinFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.VerifyPinStartedEvent;
import com.oculus.os.custompin.CustomPinExistenceCheckStatus;
import com.oculus.os.custompin.CustomPinOperationStatus;
import com.oculus.os.custompin.CustomPinVerificationStatus;
import java.util.Objects;

/* loaded from: classes.dex */
public class PinManager {
    private static final boolean DEBUG = false;
    private static final String TAG = "PinManager";
    private final Context mContext;
    private KeyStoreManager mKeyStoreManager;
    private final SettingsService mSettingsService;
    private final TelemetryService mTelemetryService;

    public PinManager(Context context, TelemetryService telemetryService, SettingsService settingsService) {
        this.mContext = context;
        this.mTelemetryService = telemetryService;
        this.mSettingsService = settingsService;
    }

    @VisibleForTesting
    void setKeyStoreManager(KeyStoreManager keyStoreManager) {
        this.mKeyStoreManager = keyStoreManager;
    }

    public CustomPinOperationStatus createNewPin(String str) throws Exception {
        Objects.requireNonNull(str, "new pin should not be null");
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        return keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked()).createPin(str, this.mKeyStoreManager, this.mSettingsService);
    }

    public CustomPinVerificationStatus resetPin(String str, String str2) throws Exception {
        this.mTelemetryService.logEvent(new ResetPinStartedEvent().builder().build());
        Objects.requireNonNull(str, "new pin should not be null");
        Objects.requireNonNull(str2, "old pin should not be null");
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        CustomPinVerificationStatus changeAccountPin = keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked()).changeAccountPin(str, str2);
        if (changeAccountPin != null) {
            if (changeAccountPin.getCustomPinOperationStatus() == CustomPinOperationStatus.SUCCEEDED || changeAccountPin.getCustomPinOperationStatus() == CustomPinOperationStatus.FAILED) {
                this.mTelemetryService.logEvent(new ResetPinFinishedEvent().builder().result(changeAccountPin.getCustomPinOperationStatus().name()).statusCode(changeAccountPin.getNumAttemptsRemaining()).build());
            } else {
                this.mTelemetryService.logEvent(new ResetPinFailedEvent().builder().result(changeAccountPin.getCustomPinOperationStatus().name()).build());
            }
        } else {
            this.mTelemetryService.logEvent(new ResetPinFailedEvent().builder().result("unknown").build());
        }
        return changeAccountPin;
    }

    public CustomPinVerificationStatus verifyPin(String str) throws Exception {
        Object obj;
        Object obj2;
        this.mTelemetryService.logEvent(new VerifyPinStartedEvent().builder().build());
        Objects.requireNonNull(str, "pin should not be null");
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        Pair<KeyManager.Status, Pair<DevicePKEKeypair, Integer>> restoreKeyPair = keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked()).restoreKeyPair(str);
        if (restoreKeyPair != null && (obj2 = restoreKeyPair.first) != null && restoreKeyPair.second != null) {
            if (((KeyManager.Status) obj2).equals(KeyManager.Status.OK)) {
                this.mTelemetryService.logEvent(new VerifyPinFinishedEvent().builder().statusCode((Integer) ((Pair) restoreKeyPair.second).second).build());
                return new CustomPinVerificationStatus(CustomPinOperationStatus.SUCCEEDED, (Integer) ((Pair) restoreKeyPair.second).second);
            }
            if (((KeyManager.Status) restoreKeyPair.first).equals(KeyManager.Status.OTHER_ERROR)) {
                this.mTelemetryService.logEvent(new VerifyPinFailedEvent().builder().error(((KeyManager.Status) restoreKeyPair.first).name()).statusCode((Integer) ((Pair) restoreKeyPair.second).second).build());
                return new CustomPinVerificationStatus(CustomPinOperationStatus.FAILED, (Integer) ((Pair) restoreKeyPair.second).second);
            }
        }
        this.mTelemetryService.logEvent(new VerifyPinFailedEvent().builder().error((restoreKeyPair == null || (obj = restoreKeyPair.first) == null) ? "unknown" : ((KeyManager.Status) obj).name()).build());
        return new CustomPinVerificationStatus(CustomPinOperationStatus.ERROR, (Integer) null);
    }

    public CustomPinOperationStatus resetForgottenPin(String str) throws Exception {
        Object obj;
        this.mTelemetryService.logEvent(new ResetForgottenPinStartedEvent().builder().build());
        Objects.requireNonNull(str, "pin should not be null");
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        DevicePKEKeypair firstKeyPairFromRepoLocked = this.mKeyStoreManager.getFirstKeyPairFromRepoLocked();
        if (firstKeyPairFromRepoLocked == null) {
            Log.d(TAG, "Local key pair not found. Cannot reset forgotten pin");
            this.mTelemetryService.logEvent(new ResetForgottenPinFailedEvent().builder().error("Local key pair not found. Cannot reset forgotten pin").build());
            return CustomPinOperationStatus.FAILED;
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        Pair<KeyManager.Status, DevicePKEKeypair> reregisterKeyPair = keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked()).reregisterKeyPair(firstKeyPairFromRepoLocked, str);
        if (reregisterKeyPair != null && (obj = reregisterKeyPair.first) != null) {
            if (KeyManager.Status.OK.equals(obj)) {
                this.mTelemetryService.logEvent(new ResetForgottenPinFinishedEvent().builder().build());
                return CustomPinOperationStatus.SUCCEEDED;
            }
            this.mTelemetryService.logEvent(new ResetForgottenPinFailedEvent().builder().error(((KeyManager.Status) reregisterKeyPair.first).name()).build());
            return CustomPinOperationStatus.FAILED;
        }
        this.mTelemetryService.logEvent(new ResetForgottenPinFailedEvent().builder().error("unknown").build());
        return CustomPinOperationStatus.ERROR;
    }

    public CustomPinExistenceCheckStatus doesCustomPinAlreadyExist() throws Exception {
        this.mTelemetryService.logEvent(new CustomPinExistenceCheckStartedEvent().builder().build());
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        CustomPinExistenceCheckStatus doesCustomPinAlreadyExist = keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked()).doesCustomPinAlreadyExist();
        if (CustomPinExistenceCheckStatus.ERROR == doesCustomPinAlreadyExist) {
            this.mTelemetryService.logEvent(new CustomPinExistenceCheckFailedEvent().builder().error(doesCustomPinAlreadyExist.name()).build());
        } else {
            this.mTelemetryService.logEvent(new CustomPinExistenceCheckFinishedEvent().builder().result(doesCustomPinAlreadyExist != null ? doesCustomPinAlreadyExist.name() : "unknown").build());
        }
        return doesCustomPinAlreadyExist;
    }

    public CustomPinOperationStatus recreateBackupAccount(String str) throws Exception {
        this.mTelemetryService.logEvent(new RecreateBackupAccountStartedEvent().builder().build());
        Objects.requireNonNull(str, "pin should not be null");
        if (this.mKeyStoreManager == null) {
            synchronized (PinManager.class) {
                this.mKeyStoreManager = KeyStoreManager.getInstance(this.mContext, this.mSettingsService, this.mTelemetryService);
            }
        }
        KeyStoreManager keyStoreManager = this.mKeyStoreManager;
        KeyManager keyManagerLocked = keyStoreManager.getKeyManagerLocked(keyStoreManager.getCredentialLocked());
        if (!keyManagerLocked.deleteKeyPair()) {
            this.mTelemetryService.logEvent(new RecreateBackupAccountFailedEvent().builder().error("failed_deleting_keypair").build());
            return CustomPinOperationStatus.FAILED;
        }
        Pair<KeyManager.Status, DevicePKEKeypair> registerKeyPair = keyManagerLocked.registerKeyPair(str);
        if (registerKeyPair.first != KeyManager.Status.OK) {
            this.mTelemetryService.logEvent(new RecreateBackupAccountFailedEvent().builder().error("failed_creating_keypair").result(((KeyManager.Status) registerKeyPair.first).name()).build());
            return CustomPinOperationStatus.FAILED;
        }
        if (!this.mKeyStoreManager.addKeyPairToRepoLocked((DevicePKEKeypair) registerKeyPair.second) || this.mKeyStoreManager.setKeyPairUpdateTimeLocked() == -1) {
            this.mKeyStoreManager.clearKeyPairRepoLocked();
            this.mTelemetryService.logEvent(new RecreateBackupAccountFailedEvent().builder().error("failed_storing_keypair").build());
            return CustomPinOperationStatus.FAILED;
        }
        this.mTelemetryService.logEvent(new RecreateBackupAccountFinishedEvent().builder().build());
        if (!keyManagerLocked.cleanupChecksum(this.mSettingsService)) {
            this.mTelemetryService.logEvent(new KeyManagerFailedEvent().builder().error("cleanupCheckSum is not cleaned up").build());
            return CustomPinOperationStatus.FAILED;
        }
        return CustomPinOperationStatus.SUCCEEDED;
    }
}
