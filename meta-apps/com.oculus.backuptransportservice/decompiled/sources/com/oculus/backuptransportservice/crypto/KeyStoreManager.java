package com.oculus.backuptransportservice.crypto;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.SystemClock;
import android.security.keystore.KeyGenParameterSpec;
import android.util.Log;
import android.util.Pair;
import androidx.security.crypto.EncryptedSharedPreferences;
import androidx.security.crypto.MasterKey;
import com.android.internal.annotations.VisibleForTesting;
import com.facebook.privacy.e2ee.DevicePKEKeypair;
import com.facebook.privacy.e2ee.DevicePKEKeypairStore;
import com.facebook.privacy.e2ee.E2EEUtil;
import com.facebook.privacy.e2ee.PeerPublicKeyStore;
import com.google.gson.Gson;
import com.oculus.backuptransportservice.crypto.KeyManager;
import com.oculus.backuptransportservice.plugins.proxy.oculus.OculusAuthServerProxy;
import com.oculus.backuptransportservice.settings.SettingsService;
import com.oculus.backuptransportservice.telemetry.TelemetryService;
import com.oculus.backuptransportservice.telemetry.events.crypto.HsmFleetMigrationFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.HsmFleetMigrationFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.HsmFleetMigrationNeededEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.HsmFleetMigrationStartedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyStoreFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.KeyStoreSuccessEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RegisterOrRestoreKeypairFailedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RegisterOrRestoreKeypairFinishedEvent;
import com.oculus.backuptransportservice.telemetry.events.crypto.RegisterOrRestoreKeypairStartedEvent;
import java.io.IOException;
import java.security.GeneralSecurityException;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public class KeyStoreManager {
    private static final boolean DEBUG = false;
    private static final boolean FLEET_MIGRATION_ENABLED = true;
    private static final String KEYPAIR_CHECK_FLAG = "KeyPairCheckFlag";

    @VisibleForTesting
    static final int KEYPAIR_CHECK_FLAG_EXPECTED = 0;
    private static final String KEYPAIR_METADATA_FILE = "BtsProductionKeyPairMetadata";
    private static final String KEYPAIR_REPO_FILE = "BtsProductionKeyPairRepo";
    private static final long KEY_CHECK_INTERVAL_IN_MILLIS = 604800000;
    private static final int KEY_SIZE = 256;
    private static final String LAST_KEYPAIR_CHECK_TIME_IN_MILLIS = "LastKeyPairCheckTimeInMillis";
    private static final String LAST_KEYPAIR_UPDATE_TIME_IN_MILLIS = "LastKeyPairUpdateTimeInMillis";
    private static final String NUMBER_OF_DECRYPT_FINGERPRINT_MISMATCH = "NumberOfDecryptFingerPrintMismatch";
    private static KeyStoreManager mKeyStoreManager;
    private final String TAG;
    private final Context mContext;
    private final SettingsService mSettingsService;
    private final SharedPreferences mSharedPreferencesOnKeyPair;
    private final SharedPreferences mSharedPreferencesOnMetadata;
    private final TelemetryService mTelemetryService;

    @VisibleForTesting
    long getKeyCheckIntervalInMills() {
        return KEY_CHECK_INTERVAL_IN_MILLIS;
    }

    public static KeyStoreManager getInstance(Context context, SettingsService settingsService, TelemetryService telemetryService) throws GeneralSecurityException, IllegalArgumentException, IOException {
        if (mKeyStoreManager == null) {
            synchronized (KeyStoreManager.class) {
                if (mKeyStoreManager == null) {
                    mKeyStoreManager = new KeyStoreManager(context, settingsService, telemetryService);
                }
            }
        }
        return mKeyStoreManager;
    }

    KeyStoreManager(Context context, SettingsService settingsService, TelemetryService telemetryService) throws GeneralSecurityException, IllegalArgumentException, IOException {
        this(context, settingsService, telemetryService, KEYPAIR_METADATA_FILE, KEYPAIR_REPO_FILE);
    }

    @VisibleForTesting
    KeyStoreManager(Context context, SettingsService settingsService, TelemetryService telemetryService, String str, String str2) throws GeneralSecurityException, IllegalArgumentException, IOException {
        this.TAG = KeyStoreManager.class.getSimpleName();
        if (context == null || settingsService == null || telemetryService == null || str == null || str.isEmpty() || str2 == null || str2.isEmpty()) {
            throw new IllegalArgumentException("some arguments are null or empty");
        }
        this.mContext = context;
        this.mSettingsService = settingsService;
        this.mTelemetryService = telemetryService;
        this.mSharedPreferencesOnMetadata = context.getSharedPreferences(str, 0);
        KeyGenParameterSpec build = new KeyGenParameterSpec.Builder("_androidx_security_master_key_", 3).setBlockModes("GCM").setEncryptionPaddings("NoPadding").setKeySize(KEY_SIZE).build();
        MasterKey.Builder builder = new MasterKey.Builder(this.mContext);
        builder.setKeyGenParameterSpec(build);
        this.mSharedPreferencesOnKeyPair = EncryptedSharedPreferences.create(context, str2, builder.build(), EncryptedSharedPreferences.PrefKeyEncryptionScheme.AES256_SIV, EncryptedSharedPreferences.PrefValueEncryptionScheme.AES256_GCM);
    }

    public synchronized DevicePKEKeypairStore getKeyPairStore() {
        if (!checkOrSetupKeyStore()) {
            return null;
        }
        DevicePKEKeypair firstKeyPairFromRepoLocked = getFirstKeyPairFromRepoLocked();
        if (firstKeyPairFromRepoLocked == null) {
            telemetryError("getKeyPairStore: getFirstKeyPairFromRepoLocked failed");
            return null;
        }
        KeypairStoreTransient keypairStoreTransient = new KeypairStoreTransient();
        if (keypairStoreTransient.tryAddKeypair(firstKeyPairFromRepoLocked, -1)) {
            return keypairStoreTransient;
        }
        telemetryError("getKeyPairStore: failed to tryAddKeypair to store");
        return null;
    }

    public synchronized PeerPublicKeyStore getPublicKeyStore() {
        if (!checkOrSetupKeyStore()) {
            return null;
        }
        DevicePKEKeypair firstKeyPairFromRepoLocked = getFirstKeyPairFromRepoLocked();
        if (firstKeyPairFromRepoLocked == null) {
            telemetryError("getKeyPairStore: getFirstKeyPairFromRepoLocked failed");
            return null;
        }
        PublicKeyStoreTransient publicKeyStoreTransient = new PublicKeyStoreTransient();
        if (publicKeyStoreTransient.storePublicKeys(Arrays.asList(E2EEUtil.extractPublicKeyFromKeypair(firstKeyPairFromRepoLocked)))) {
            return publicKeyStoreTransient;
        }
        telemetryError("PublicKeyStoreTransient: storePublicKeys failed");
        return null;
    }

    synchronized boolean checkOrSetupKeyStore() {
        boolean z;
        boolean z2;
        if (getKeyPairRepoSizeLocked() > 1) {
            telemetryError("checkOrSetupKeyStore: KeyPair repo has more than one entry");
            if (!clearKeyPairRepoLocked()) {
                return DEBUG;
            }
        }
        Pair<String, String> credentialLocked = getCredentialLocked();
        if (credentialLocked == null) {
            telemetryError("checkOrSetupKeyStore: credential is null");
            return DEBUG;
        }
        KeyManager keyManagerLocked = getKeyManagerLocked(credentialLocked);
        if (getKeyPairRepoSizeLocked() == 1) {
            if (getKeyPairCheckFlag() == 0 && !shouldCheckWithKeyServerLocked()) {
                z2 = true;
                z = false;
            }
            int numberDecryptFingerPrintMismatch = getNumberDecryptFingerPrintMismatch();
            Pair<KeyManager.KeyPairRegistrationStatus, Boolean> keyPairRegisteredStatus = keyManagerLocked.getKeyPairRegisteredStatus();
            z2 = keyPairRegisteredStatus.first != KeyManager.KeyPairRegistrationStatus.KEYPAIR_NOT_REGISTERED;
            if (keyPairRegisteredStatus.first == KeyManager.KeyPairRegistrationStatus.KEYPAIR_NOT_REGISTERED || numberDecryptFingerPrintMismatch != 0) {
                telemetryError("checkOrSetupKeyStore: keypair not registered or fingerprintMismatch: " + numberDecryptFingerPrintMismatch);
                if (!clearKeyPairRepoLocked()) {
                    return DEBUG;
                }
            }
            if (setKeyPairCheckFlag(0) && updateCheckTimeWithKeyServerLocked() && clearNumberDecryptFingerPrintMismatch()) {
                if (keyPairRegisteredStatus.first == KeyManager.KeyPairRegistrationStatus.KEYPAIR_REGISTERED && ((Boolean) keyPairRegisteredStatus.second).booleanValue()) {
                    this.mTelemetryService.logEvent(new HsmFleetMigrationNeededEvent().builder().build());
                    z = true;
                }
                z = false;
            }
            telemetryError("checkOrSetupKeyStore: failed");
            return DEBUG;
        }
        z = false;
        z2 = false;
        if (getKeyPairRepoSizeLocked() != 0 && !z) {
            return FLEET_MIGRATION_ENABLED;
        }
        long elapsedRealtime = SystemClock.elapsedRealtime();
        this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairStartedEvent().builder().build());
        if (setKeyPairCheckFlag(0) && updateCheckTimeWithKeyServerLocked() && clearNumberDecryptFingerPrintMismatch()) {
            DevicePKEKeypair keyPair = keyManagerLocked.getKeyPair(z2, this.mSettingsService);
            if (keyPair == null) {
                this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairFailedEvent().builder().result(String.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime)).error("checkOrSetupKeyStore: Unable to retrieve keypair from server").build());
                return DEBUG;
            }
            if (getKeyPairRepoSizeLocked() == 1 && !clearKeyPairRepoLocked()) {
                this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairFailedEvent().builder().result(String.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime)).error("checkOrSetupKeyStore: Unable to clear local keypair").build());
                return DEBUG;
            }
            if (addKeyPairToRepoLocked(keyPair) && setKeyPairUpdateTimeLocked() != -1) {
                this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairFinishedEvent().builder().result(String.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime)).build());
                if (z) {
                    this.mTelemetryService.logEvent(new HsmFleetMigrationStartedEvent().builder().build());
                    try {
                        keyManagerLocked.reregisterKeyPair(keyPair, null);
                        this.mTelemetryService.logEvent(new HsmFleetMigrationFinishedEvent().builder().build());
                    } catch (Exception e) {
                        Log.e(this.TAG, "Error while performing HSM fleet migration", e);
                        this.mTelemetryService.logEvent(new HsmFleetMigrationFailedEvent().builder().error(e.getMessage()).build());
                    }
                }
                return FLEET_MIGRATION_ENABLED;
            }
            clearKeyPairRepoLocked();
            this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairFailedEvent().builder().result(String.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime)).error("checkOrSetupKeyStore: Unable to save keypair").build());
            return DEBUG;
        }
        this.mTelemetryService.logEvent(new RegisterOrRestoreKeypairFailedEvent().builder().result(String.valueOf(SystemClock.elapsedRealtime() - elapsedRealtime)).error("unable to save check flag or check time or fingerprint mismatch ").build());
        return DEBUG;
    }

    @VisibleForTesting
    boolean deleteAccount() {
        Pair<String, String> credentialLocked = getCredentialLocked();
        return credentialLocked == null ? DEBUG : getKeyManagerLocked(credentialLocked).deleteKeyPair();
    }

    @VisibleForTesting
    public Pair<String, String> getCredentialLocked() {
        return Utility.getCredential(new OculusAuthServerProxy(this.mContext, this.mTelemetryService));
    }

    @VisibleForTesting
    public KeyManager getKeyManagerLocked(Pair<String, String> pair) {
        return new KeyManager((String) pair.first, (String) pair.second, Utility.getOkHttpClient(), this.mTelemetryService);
    }

    @VisibleForTesting
    int getKeyPairRepoSizeLocked() {
        return this.mSharedPreferencesOnKeyPair.getAll().size();
    }

    @VisibleForTesting
    int getKeyPairMetadataSizeLocked() {
        return this.mSharedPreferencesOnMetadata.getAll().size();
    }

    @VisibleForTesting
    public boolean clearKeyPairRepoLocked() {
        boolean commit = this.mSharedPreferencesOnKeyPair.edit().clear().commit();
        if (!commit) {
            telemetryError("clearKeyPairRepoLocked: failed");
        } else {
            telemetrySuccess("clearKeyPairRepoLocked: succeeded");
        }
        return commit;
    }

    @VisibleForTesting
    boolean clearKeyPairMetadataLocked() {
        boolean commit = this.mSharedPreferencesOnMetadata.edit().clear().commit();
        if (!commit) {
            telemetryError("clearKeyPairMetadataLocked: failed");
        } else {
            telemetrySuccess("clearKeyPairMetadataLocked: succeeded");
        }
        return commit;
    }

    @VisibleForTesting
    public boolean addKeyPairToRepoLocked(DevicePKEKeypair devicePKEKeypair) {
        boolean commit = this.mSharedPreferencesOnKeyPair.edit().putString(devicePKEKeypair.getPKFingerPrint(), new Gson().toJson(devicePKEKeypair)).commit();
        if (!commit) {
            telemetryError("addKeyPairToRepoLocked: failed");
        } else {
            telemetrySuccess("addKeyPairToRepoLocked: succeded");
        }
        return commit;
    }

    @VisibleForTesting
    public long setKeyPairUpdateTimeLocked() {
        long currentTimeMillis = System.currentTimeMillis();
        if (!this.mSharedPreferencesOnMetadata.edit().putLong(LAST_KEYPAIR_UPDATE_TIME_IN_MILLIS, currentTimeMillis).commit()) {
            telemetryError("setKeyPairUpdateTimeLocked: failed");
            return -1L;
        }
        telemetrySuccess("setKeyPairUpdateTimeLocked: succeeded");
        return currentTimeMillis;
    }

    @VisibleForTesting
    long getKeyPairUpdateTimeLocked() {
        return this.mSharedPreferencesOnMetadata.getLong(LAST_KEYPAIR_UPDATE_TIME_IN_MILLIS, -1L);
    }

    @VisibleForTesting
    public DevicePKEKeypair getFirstKeyPairFromRepoLocked() {
        Iterator<Map.Entry<String, ?>> it = this.mSharedPreferencesOnKeyPair.getAll().entrySet().iterator();
        if (!it.hasNext()) {
            return null;
        }
        return (DevicePKEKeypair) new Gson().fromJson((String) it.next().getValue(), DevicePKEKeypair.class);
    }

    @VisibleForTesting
    boolean shouldCheckWithKeyServerLocked() {
        if (this.mSharedPreferencesOnMetadata.getLong(LAST_KEYPAIR_CHECK_TIME_IN_MILLIS, -1L) + getKeyCheckIntervalInMills() > System.currentTimeMillis()) {
            telemetrySuccess("shouldCheckWithKeyServerLocked : false");
            return DEBUG;
        }
        telemetrySuccess("shouldCheckWithKeyServerLocked : true");
        return FLEET_MIGRATION_ENABLED;
    }

    @VisibleForTesting
    boolean updateCheckTimeWithKeyServerLocked() {
        long currentTimeMillis = System.currentTimeMillis();
        boolean commit = this.mSharedPreferencesOnMetadata.edit().putLong(LAST_KEYPAIR_CHECK_TIME_IN_MILLIS, currentTimeMillis).commit();
        if (!commit) {
            telemetryError("updateCheckTimeWithKeyServerLocked: failed: " + currentTimeMillis);
        } else {
            telemetrySuccess("updateCheckTimeWithKeyServerLocked: succeeded: " + currentTimeMillis);
        }
        return commit;
    }

    @VisibleForTesting
    int getKeyPairCheckFlag() {
        return this.mSharedPreferencesOnMetadata.getInt(KEYPAIR_CHECK_FLAG, -1);
    }

    @VisibleForTesting
    boolean setKeyPairCheckFlag(int i) {
        boolean commit = this.mSharedPreferencesOnMetadata.edit().putInt(KEYPAIR_CHECK_FLAG, i).commit();
        if (!commit) {
            telemetryError("setKeyPairCheckFlag: failed: " + i);
        } else {
            telemetrySuccess("setKeyPairCheckFlag: succeeded: " + i);
        }
        return commit;
    }

    public synchronized boolean flagDecryptFingerPrintMismatch() {
        boolean commit;
        int i = this.mSharedPreferencesOnMetadata.getInt(NUMBER_OF_DECRYPT_FINGERPRINT_MISMATCH, 0) + 1;
        commit = this.mSharedPreferencesOnMetadata.edit().putInt(NUMBER_OF_DECRYPT_FINGERPRINT_MISMATCH, i).commit();
        if (!commit) {
            telemetryError("flagDecryptFingerPrintMismatch: failed: numberOfMisMatches=" + i);
        } else {
            telemetrySuccess("flagDecryptFingerPrintMismatch: succeeded: numberOfMismatches=" + i);
        }
        return commit;
    }

    @VisibleForTesting
    int getNumberDecryptFingerPrintMismatch() {
        return this.mSharedPreferencesOnMetadata.getInt(NUMBER_OF_DECRYPT_FINGERPRINT_MISMATCH, 0);
    }

    @VisibleForTesting
    public boolean clearNumberDecryptFingerPrintMismatch() {
        boolean commit = this.mSharedPreferencesOnMetadata.edit().putInt(NUMBER_OF_DECRYPT_FINGERPRINT_MISMATCH, 0).commit();
        if (!commit) {
            telemetryError("clearNumberDecryptFingerPrintMismatch: failed");
        } else {
            telemetrySuccess("clearNumberDecryptFingerPrintMismatch: succeeded");
        }
        return commit;
    }

    private void telemetryError(String str) {
        Log.e(this.TAG, str);
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new KeyStoreFailedEvent().builder().error(str).build());
        }
    }

    private void telemetrySuccess(String str) {
        TelemetryService telemetryService = this.mTelemetryService;
        if (telemetryService != null) {
            telemetryService.logEvent(new KeyStoreSuccessEvent().builder().result(str).build());
        }
    }
}
