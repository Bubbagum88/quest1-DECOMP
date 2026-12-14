package com.oculus.appsafety.platformintegrity;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.RemoteException;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.google.gson.Gson;
import com.google.gson.JsonObject;
import com.oculus.appsafety.AppSafetyApplication;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.appsafety.SafetySignalCollectorJobService;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.platformintegrity.AttestationChallengeResponse;
import com.oculus.appsafety.platformintegrity.AttestationPayload;
import com.oculus.appsafety.platformintegrity.AttestationTokenResponse;
import com.oculus.appsafety.signals.ShellPropsSafetySignal;
import com.oculus.appsafety.signals.SuperUserSafetySignal;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.devicecertservice.DeviceIdentityException;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.security.InvalidAlgorithmParameterException;
import java.security.InvalidKeyException;
import java.security.KeyFactory;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.security.Signature;
import java.security.SignatureException;
import java.security.interfaces.RSAPublicKey;
import java.security.spec.InvalidKeySpecException;
import java.security.spec.MGF1ParameterSpec;
import java.security.spec.PSSParameterSpec;
import java.security.spec.X509EncodedKeySpec;
import java.util.Arrays;
import java.util.concurrent.atomic.AtomicBoolean;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class PlatformAttestation {
    private final String CLIENT_CHALLENGE_TAG;
    private final String FRL_ATTESTATION_SERVER_PUB_KEY;
    private final String HLOS_META_DATA_TAG;
    private final String SERVER_CHALLENGE_TAG;
    private final String SHELL_PROPS_TAG;
    private final String SUPER_PROPS_TAG;
    private final String TAG;
    private final String TZ_META_DATA_TAG;
    private Context mContext;
    private DeviceCert mDeviceCert;
    private GraphQLQueryAppSafetyClient mGraphClient;
    private Gatekeeper mPlatformAttestationGateKeeper;
    private Gatekeeper mRemoteKeyboxProvisionGateKeeper;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public PlatformAttestation() {
        this(null, null, null, null, new Gatekeeper("oculus_enable_ovrtz_platform_attestation"), new Gatekeeper("oc_enable_quest_remote_keybox_provision"));
    }

    public PlatformAttestation(GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, UnifiedTelemetryLogger unifiedTelemetryLogger, Context context, DeviceCert deviceCert, Gatekeeper gatekeeper, Gatekeeper gatekeeper2) {
        this.TAG = PlatformAttestation.class.getSimpleName();
        this.CLIENT_CHALLENGE_TAG = "client_challenge";
        this.SERVER_CHALLENGE_TAG = "server_challenge";
        this.SHELL_PROPS_TAG = ShellPropsSafetySignal.TELEMETRY_KEY;
        this.SUPER_PROPS_TAG = SuperUserSafetySignal.TELEMETRY_KEY;
        this.HLOS_META_DATA_TAG = "hlos_metada";
        this.TZ_META_DATA_TAG = "tz_metadata";
        this.FRL_ATTESTATION_SERVER_PUB_KEY = "-----BEGIN PUBLIC KEY-----\nMIIBIDANBgkqhkiG9w0BAQEFAAOCAQ0AMIIBCAKCAQEAwMxYnhcTJe5Tztdnhhcx\nS8Z16y1NR6hzf8ikBrlrBw1L/zhUSpWmRqXziseo/DbMRK3mBGYxoMh/emctXv5z\nmVCJxdYG6WCCCt3Sqx/7YB3akfk0/uMUukvRsa3G3obPiU/lG63md+JlopFawQpc\nH9HogiHlfQPz2sk4oMorhkHcdZfclHZ1TsGbX/k1j/cXsB6P/56Q/hqpMyAH6XST\nZZ3+qI2XDLvOXFFH6fUV3TFN7rDCOZ3evz914ww7q50kmoPpGQVGbdQLTYC8uRZQ\nlf1hDIFyQ/N4dJd2xeujDoT9Db6CcYkyQFTQs6sWtT+S0iy+O9RJ0rz6kj3UNK6G\n/wIBAw==\n-----END PUBLIC KEY-----\n";
        this.mGraphClient = graphQLQueryAppSafetyClient;
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        this.mContext = context;
        this.mDeviceCert = deviceCert;
        this.mPlatformAttestationGateKeeper = gatekeeper;
        this.mRemoteKeyboxProvisionGateKeeper = gatekeeper2;
    }

    private String byteArrayToHexString(byte[] bArr) {
        String str = "";
        for (byte b : bArr) {
            str = str + String.format("%02X", Byte.valueOf(b));
        }
        return str;
    }

    private boolean isValidAttestationJWTTOken(String str) throws RuntimeException {
        try {
            String[] split = str.split("\\.");
            if (split.length != 3) {
                throw new IllegalArgumentException("Invalid jwt token format");
            }
            RSAPublicKey rSAPublicKey = (RSAPublicKey) KeyFactory.getInstance("RSA").generatePublic(new X509EncodedKeySpec(Base64.decode("-----BEGIN PUBLIC KEY-----\nMIIBIDANBgkqhkiG9w0BAQEFAAOCAQ0AMIIBCAKCAQEAwMxYnhcTJe5Tztdnhhcx\nS8Z16y1NR6hzf8ikBrlrBw1L/zhUSpWmRqXziseo/DbMRK3mBGYxoMh/emctXv5z\nmVCJxdYG6WCCCt3Sqx/7YB3akfk0/uMUukvRsa3G3obPiU/lG63md+JlopFawQpc\nH9HogiHlfQPz2sk4oMorhkHcdZfclHZ1TsGbX/k1j/cXsB6P/56Q/hqpMyAH6XST\nZZ3+qI2XDLvOXFFH6fUV3TFN7rDCOZ3evz914ww7q50kmoPpGQVGbdQLTYC8uRZQ\nlf1hDIFyQ/N4dJd2xeujDoT9Db6CcYkyQFTQs6sWtT+S0iy+O9RJ0rz6kj3UNK6G\n/wIBAw==\n-----END PUBLIC KEY-----\n".replace("-----BEGIN PUBLIC KEY-----", "").replaceAll(System.lineSeparator(), "").replace("-----END PUBLIC KEY-----", ""), 0)));
            Signature signature = Signature.getInstance("SHA256withRSA/PSS");
            signature.initVerify(rSAPublicKey);
            signature.setParameter(new PSSParameterSpec("SHA-256", "MGF1", MGF1ParameterSpec.SHA256, 222, 1));
            signature.update((split[0] + "." + split[1]).getBytes());
            byte[] decode = Base64.decode(split[2], 8);
            return signature.verify(Arrays.copyOfRange(decode, 1, decode.length));
        } catch (InvalidAlgorithmParameterException | InvalidKeyException | NoSuchAlgorithmException | InvalidKeySpecException e) {
            Log.e(this.TAG, "Error during verifying signature, not supposed to happen: ", e);
            throw new RuntimeException(e);
        } catch (SignatureException e2) {
            Log.e(this.TAG, "Error verifying signature, returning false: ", e2);
            return false;
        }
    }

    private String getServerChallengeFromGraphQL() throws IOException {
        AttestationChallengeResponse.Data.DataMe dataMe;
        AttestationChallengeResponse.Data.DataMe.HwmDevice hwmDevice;
        String str;
        String fetchAttestationServerChallenge = this.mGraphClient.fetchAttestationServerChallenge();
        if (fetchAttestationServerChallenge == null) {
            throw new RuntimeException("fetchAttestationServerChallenge failed to get response");
        }
        AttestationChallengeResponse.Data data = ((AttestationChallengeResponse) new Gson().fromJson(fetchAttestationServerChallenge, AttestationChallengeResponse.class)).data;
        if (data == null || (dataMe = data.meData) == null || (hwmDevice = dataMe.hwmDevice) == null || (str = hwmDevice.challenge) == null) {
            throw new RuntimeException("Unexpected server response for challenge request");
        }
        return str;
    }

    private String getAttestationTokenFromGraphQl(String str) throws RuntimeException, IOException {
        AttestationTokenResponse.Data.DataMe dataMe;
        AttestationTokenResponse.Data.DataMe.HwmDevice hwmDevice;
        String str2;
        String fetchAttestationToken = this.mGraphClient.fetchAttestationToken(str);
        if (fetchAttestationToken == null) {
            throw new RuntimeException("Unable to get Attestation Token from GraphQL");
        }
        AttestationTokenResponse attestationTokenResponse = (AttestationTokenResponse) new Gson().fromJson(fetchAttestationToken, AttestationTokenResponse.class);
        AttestationTokenResponse.Data data = attestationTokenResponse.data;
        if (data != null && (dataMe = data.meData) != null && (hwmDevice = dataMe.hwmDevice) != null && (str2 = hwmDevice.deviceAttestationJwt) != null) {
            if (!isValidAttestationJWTTOken(str2)) {
                throw new RuntimeException("Attestation Token server signature validation failed");
            }
            return attestationTokenResponse.data.meData.hwmDevice.deviceAttestationJwt;
        }
        throw new RuntimeException("Attestation token server response is not as expected");
    }

    private String getPackageSignatures(String str) {
        try {
            PackageInfo packageInfo = this.mContext.getPackageManager().getPackageInfo(str, 134217728);
            if (packageInfo != null && packageInfo.signingInfo != null && packageInfo.signingInfo.getApkContentsSigners().length != 0) {
                MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
                String str2 = "";
                for (android.content.pm.Signature signature : packageInfo.signingInfo.getApkContentsSigners()) {
                    str2 = str2 + byteArrayToHexString(messageDigest.digest(signature.toByteArray())) + ":";
                }
                return str2;
            }
            return "";
        } catch (PackageManager.NameNotFoundException | NoSuchAlgorithmException unused) {
            Log.e(this.TAG, "getPackageSignatures failed to get the package info");
            return "";
        }
    }

    private AttestationPayload getAttestationPayload(byte[] bArr, String str, String str2) {
        Object obj;
        SafetySignalCollectorJobService safetySignalCollectorJobService = new SafetySignalCollectorJobService(new Gatekeeper("oc_collect_safety_signal"), null, null, null, null, new AtomicBoolean(), this.mUnifiedTelemetryLogger, new Gatekeeper("oculus_enable_ovrtz_platform_attestation"), this.mDeviceCert, this.mContext.getSharedPreferences(AppSafetyApplication.SHARED_PREFERENCES_FILE, 0), this.mContext);
        JsonObject lambda$new$1$SafetySignalCollectorJobService = safetySignalCollectorJobService.lambda$new$1$SafetySignalCollectorJobService(null);
        Gson gson = new Gson();
        AttestationPayload attestationPayload = new AttestationPayload();
        attestationPayload.payload.hlos_metadata = (AttestationPayload.Payload.Hlos_MetaData) gson.fromJson(lambda$new$1$SafetySignalCollectorJobService.toString(), AttestationPayload.Payload.Hlos_MetaData.class);
        attestationPayload.payload.hlos_metadata.client_challenge = byteArrayToHexString(bArr);
        AttestationPayload.Payload.Hlos_MetaData hlos_MetaData = attestationPayload.payload.hlos_metadata;
        hlos_MetaData.server_challenge = str;
        hlos_MetaData.package_id = str2;
        hlos_MetaData.package_signature = getPackageSignatures(str2);
        Pair<String, String> attestationMetadata = safetySignalCollectorJobService.getAttestationMetadata(gson.toJson(attestationPayload.payload.hlos_metadata));
        Object obj2 = attestationMetadata.first;
        if (obj2 == null || (obj = attestationMetadata.second) == null) {
            throw new RuntimeException("Failed to get TZ Metadata from DeviceCert");
        }
        attestationPayload.payload_signature = (String) obj2;
        attestationPayload.payload.tz_metadata = (AttestationPayload.Payload.TZ_MetaData) gson.fromJson((String) obj, AttestationPayload.Payload.TZ_MetaData.class);
        return attestationPayload;
    }

    public static boolean isAttestationSupported() {
        return Arrays.asList("seacliff", "hollywood", "monterey").contains(Build.DEVICE);
    }

    public static boolean isAttestationCertProvisioningSupported() {
        return Arrays.asList("seacliff", "hollywood").contains(Build.DEVICE);
    }

    public String getAttestationToken(byte[] bArr, Context context, String str) {
        try {
            if (!this.mPlatformAttestationGateKeeper.isEnabled() && !this.mRemoteKeyboxProvisionGateKeeper.isEnabled()) {
                Log.e(this.TAG, "getAttestationToken Skipped as Gatekeepers are disabled");
                return null;
            }
            if (this.mGraphClient == null) {
                this.mGraphClient = new GraphQLQueryAppSafetyClient(GraphQLAuthToken.create(context, AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN));
            }
            if (this.mUnifiedTelemetryLogger == null) {
                this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
            }
            if (this.mContext == null) {
                this.mContext = context;
            }
            String serverChallengeFromGraphQL = getServerChallengeFromGraphQL();
            if (serverChallengeFromGraphQL == null) {
                throw new RuntimeException("Failed to Acquire Attestation Server Challenge");
            }
            AttestationPayload attestationPayload = getAttestationPayload(bArr, serverChallengeFromGraphQL, str);
            if (attestationPayload == null) {
                throw new RuntimeException("Failed to Acquire Attestation client payload");
            }
            return getAttestationTokenFromGraphQl(new Gson().toJson(attestationPayload));
        } catch (IOException | InterruptedException | RuntimeException e) {
            Log.d(this.TAG, "PlatformAttestation:: getAttestationToken throws Exception.", e);
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getPlatformAttestationFailureEvent(e), false);
            return null;
        }
    }

    public void doAttestationCertProvisioning(Context context) {
        try {
            if (!this.mRemoteKeyboxProvisionGateKeeper.isEnabled()) {
                Log.e(this.TAG, "doKeyBoxProvision Skipped as GK is disabled");
                return;
            }
            DeviceCert deviceCert = this.mDeviceCert == null ? new DeviceCert() : this.mDeviceCert;
            if (deviceCert.isKeyMasterAttestationKeyProvisioned()) {
                Log.e(this.TAG, "doAttestationCertProvisioning Skipped as device is already provisioned");
                return;
            }
            if (this.mGraphClient == null) {
                this.mGraphClient = new GraphQLQueryAppSafetyClient(GraphQLAuthToken.create(context, AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN));
            }
            if (this.mUnifiedTelemetryLogger == null) {
                this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
            }
            if (this.mContext == null) {
                this.mContext = context;
            }
            String createKeyboxProvisionPayloadPackage = deviceCert.createKeyboxProvisionPayloadPackage();
            if (createKeyboxProvisionPayloadPackage == null) {
                throw new RuntimeException("Failed to get createKeyboxProvisionPayloadPackage");
            }
            String fetchKeyboxPayload = this.mGraphClient.fetchKeyboxPayload(createKeyboxProvisionPayloadPackage);
            if (fetchKeyboxPayload == null) {
                throw new RuntimeException("fetchKeyboxPayload failed to get Keybox payload");
            }
            KeyboxProvisionResponse keyboxProvisionResponse = (KeyboxProvisionResponse) new Gson().fromJson(fetchKeyboxPayload, KeyboxProvisionResponse.class);
            if (keyboxProvisionResponse.data == null || keyboxProvisionResponse.data.meData == null || keyboxProvisionResponse.data.meData.hwmDevice == null || keyboxProvisionResponse.data.meData.hwmDevice.remote_kb_provision_payload == null) {
                throw new RuntimeException("fetchKeyboxPayload from Graph is not in expected format");
            }
            if (!deviceCert.ovrtzKeyBoxProvision(keyboxProvisionResponse.data.meData.hwmDevice.remote_kb_provision_payload, false)) {
                throw new RuntimeException("ovrtzKeyBoxProvision return failure to provision payload returned by backend");
            }
            if (!deviceCert.isKeyMasterAttestationKeyProvisioned()) {
                throw new RuntimeException("KeyMaster is not provisioned though ovrtzKeyBoxProvision success");
            }
        } catch (RemoteException | DeviceIdentityException | IOException | InterruptedException | RuntimeException e) {
            Log.d(this.TAG, "PlatformAttestation:: getAttestationToken throws Exception.", e);
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getKeyboxProvisionFailureEvent(e), false);
        }
    }
}
