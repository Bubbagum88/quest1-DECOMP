package com.oculus.devicecertservice;

import android.content.Context;
import android.os.Build;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.os.SystemProperties;
import android.text.TextUtils;
import android.util.Base64;
import android.util.Log;
import com.oculus.devicecertservice.DeviceAuth;
import com.oculus.devicecertservice.DeviceCertInterface;
import com.oculus.restwrapper.ErrorCallback;
import com.oculus.restwrapper.RestWrapper;
import java.util.ArrayList;
import java.util.Arrays;
import oculus.internal.cms.ICMBytesReceiver;
import oculus.internal.cms.ICMControllerRpc;
import oculus.internal.cms.ICMHeadsetRpc;
import org.json.JSONException;

/* loaded from: classes.dex */
public class DeviceAuth {
    private static final String CMS_CTRL_RPC = "cms_ctrl_rpc";
    private static final String CMS_HMD_RPC = "cms_hmd_rpc";
    private static final int HARDWARE_AUTH__DEVICE_NOT_REGISTERED = 2699001;
    private static final int HARDWARE_AUTH__REAUTH_REQUIRED = 2699012;
    private static final int MAX_RETRIES = 3;
    private static final String TAG = "DeviceAuth";
    private String appAccessToken;
    private String currentCertPem;
    private DeviceCert deviceCert;
    private Context mContext;
    private ICMHeadsetRpc mHmdRpc;
    private String mUserAccessToken;
    private RestWrapper restWrapper;

    public interface AccessTokenCallback {
        void call(String str, int i, String str2);
    }

    public static final class SignatureAlgorithm {
        public static final String SHA256 = "sha256WithRSAEncryption";
        public static final String SHA384 = "sha384WithRSAEncryption";
        public static final String SHA512 = "sha512WithRSAEncryption";

        public static String toDeviceCertFormat(String str) {
            char c;
            int hashCode = str.hashCode();
            if (hashCode == -1366527245) {
                if (str.equals(SHA512)) {
                    c = 2;
                }
                c = 65535;
            } else if (hashCode != 135607994) {
                if (hashCode == 1083703126 && str.equals(SHA256)) {
                    c = 0;
                }
                c = 65535;
            } else {
                if (str.equals(SHA384)) {
                    c = 1;
                }
                c = 65535;
            }
            if (c == 0) {
                return "SHA256withRSA";
            }
            if (c == 1) {
                return "SHA384withRSA";
            }
            if (c == 2) {
                return "SHA512withRSA";
            }
            return null;
        }
    }

    private abstract class Request {
        public String access_token;
        public int auth_protocol_version;

        private Request() {
            this.auth_protocol_version = 1;
        }
    }

    private class RegisterRequest extends Request {
        public String[] device_certificates;

        private RegisterRequest() {
            super();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class RegisterResponse {
        public boolean success;

        private RegisterResponse() {
        }
    }

    private class ChallengeRequest extends Request {
        public String device_certificate;
        public String[] supported_algorithms;

        private ChallengeRequest() {
            super();
            this.supported_algorithms = new String[]{SignatureAlgorithm.SHA256, SignatureAlgorithm.SHA384, SignatureAlgorithm.SHA512};
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class ChallengeResponse {
        public String challenge;
        public String signature_algorithm;

        private ChallengeResponse() {
        }
    }

    private class LoginRequest extends Request {
        public String challenge;
        public String device_certificate;
        public String existing_device_ent_id;
        public String signed_challenge;

        private LoginRequest() {
            super();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class LoginResponse {
        public String access_token;
        public String device_ent_id;
        public int session_ttl;

        private LoginResponse() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class LoginErrorData {
        public String new_device_ent_id;

        private LoginErrorData() {
        }
    }

    private class RemoteProvisioningRegistrationChallengeRequest {
        public String access_token;
        public String registration_challenge_request_pkg;

        private RemoteProvisioningRegistrationChallengeRequest() {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class RemoteProvisioningRegistrationChallengeResponse {
        public String registration_challenge_pkg;

        private RemoteProvisioningRegistrationChallengeResponse() {
        }
    }

    private abstract class RemoteProvisioningRegistrationRequest {
        public String access_token;
        public String registration_pkg;

        private RemoteProvisioningRegistrationRequest() {
        }
    }

    private class RemoteProvisioningRegistrationDRKCertRequest extends RemoteProvisioningRegistrationRequest {
        public String drk_cert;

        public RemoteProvisioningRegistrationDRKCertRequest(String str) {
            super();
            this.drk_cert = str;
        }
    }

    private class RemoteProvisioningRegistrationUserAccessTokenRequest extends RemoteProvisioningRegistrationRequest {
        public String user_access_token;

        public RemoteProvisioningRegistrationUserAccessTokenRequest(String str) {
            super();
            this.user_access_token = str;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    class RemoteProvisioningRegistrationResponse {
        public String device_identity_cert_pkg;

        public RemoteProvisioningRegistrationResponse(String str) {
            this.device_identity_cert_pkg = str;
        }
    }

    public DeviceAuth(Context context) {
        this(context, null);
    }

    public DeviceAuth(Context context, String str) {
        String str2;
        this.currentCertPem = null;
        this.mContext = context;
        this.deviceCert = new DeviceCert();
        if (str == null) {
            str2 = "graph.facebook-hardware.com";
        } else {
            str2 = "graph." + str + ".facebook-hardware.com";
        }
        this.restWrapper = new RestWrapper(context, str2, 443);
    }

    private String getCurrentDeviceIdentityCertPem() throws DeviceIdentityException {
        if (this.currentCertPem == null) {
            this.currentCertPem = getCertPem(DeviceCert.DEVICE_IDENTITY_ALIAS, DeviceCertInterface.SecureState.CURRENT);
        }
        return this.currentCertPem;
    }

    /* JADX WARN: Removed duplicated region for block: B:25:0x0052 A[Catch: RemoteException -> 0x0074, TryCatch #1 {RemoteException -> 0x0074, blocks: (B:3:0x0002, B:5:0x0008, B:7:0x000e, B:9:0x0012, B:12:0x001b, B:13:0x0021, B:14:0x0026, B:38:0x0031, B:17:0x0039, B:20:0x0046, B:25:0x0052, B:29:0x005e, B:31:0x0066, B:33:0x006c), top: B:2:0x0002 }] */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void authenticate(java.lang.String r11, java.lang.String r12, com.oculus.devicecertservice.DeviceAuth.AccessTokenCallback r13, com.oculus.devicecertservice.DeviceAuthErrorCallback r14) {
        /*
            r10 = this;
            r10.appAccessToken = r11
            boolean r0 = r10.isHeadset()     // Catch: android.os.RemoteException -> L74
            if (r0 == 0) goto L26
            boolean r0 = r10.isDRKUserTokenRegisterSupportedDevice()     // Catch: android.os.RemoteException -> L74
            if (r0 == 0) goto L26
            oculus.internal.cms.ICMHeadsetRpc r0 = r10.mHmdRpc     // Catch: android.os.RemoteException -> L74
            if (r0 != 0) goto L26
            r10.registerHmdRpcCallBack()     // Catch: android.os.RemoteException -> L74
            oculus.internal.cms.ICMHeadsetRpc r0 = r10.mHmdRpc     // Catch: android.os.RemoteException -> L74
            java.lang.String r1 = "DeviceAuth"
            if (r0 != 0) goto L21
            java.lang.String r0 = "Failed to load hmdrpc service"
            android.util.Log.d(r1, r0)     // Catch: android.os.RemoteException -> L74
            goto L26
        L21:
            java.lang.String r0 = "loaded hmdrpc"
            android.util.Log.d(r1, r0)     // Catch: android.os.RemoteException -> L74
        L26:
            com.oculus.devicecertservice.DeviceCert r0 = r10.deviceCert     // Catch: android.os.RemoteException -> L74
            java.lang.String r1 = "device_identity"
            boolean r0 = r0.containsAlias(r1)     // Catch: android.os.RemoteException -> L74
            r1 = 0
            if (r0 == 0) goto L39
            com.oculus.devicecertservice.DeviceCert r2 = r10.deviceCert     // Catch: java.lang.Exception -> L37 android.os.RemoteException -> L74
            r2.loadDeviceIdentityCertificate()     // Catch: java.lang.Exception -> L37 android.os.RemoteException -> L74
            goto L39
        L37:
            r0 = move-exception
            r0 = r1
        L39:
            com.oculus.devicecertservice.DeviceCert r2 = r10.deviceCert     // Catch: android.os.RemoteException -> L74
            java.lang.String r3 = "device_registration_key"
            boolean r2 = r2.containsAlias(r3)     // Catch: android.os.RemoteException -> L74
            r3 = 1
            if (r0 != 0) goto L4f
            if (r2 != 0) goto L4d
            boolean r0 = r10.isDRKUserTokenRegisterSupportedDevice()     // Catch: android.os.RemoteException -> L74
            if (r0 != 0) goto L4d
            goto L4f
        L4d:
            r0 = r1
            goto L50
        L4f:
            r0 = r3
        L50:
            if (r0 == 0) goto L5c
            r9 = 3
            r4 = r10
            r5 = r11
            r6 = r12
            r7 = r13
            r8 = r14
            r4.loginRequest(r5, r6, r7, r8, r9)     // Catch: android.os.RemoteException -> L74
            goto L73
        L5c:
            if (r2 == 0) goto L66
            java.lang.Boolean r12 = java.lang.Boolean.valueOf(r1)     // Catch: android.os.RemoteException -> L74
            r10.drkRegisterChallengeRequest(r11, r13, r14, r12)     // Catch: android.os.RemoteException -> L74
            goto L73
        L66:
            boolean r12 = r10.isDRKUserTokenRegisterSupportedDevice()     // Catch: android.os.RemoteException -> L74
            if (r12 == 0) goto L73
            java.lang.Boolean r12 = java.lang.Boolean.valueOf(r3)     // Catch: android.os.RemoteException -> L74
            r10.drkRegisterChallengeRequest(r11, r13, r14, r12)     // Catch: android.os.RemoteException -> L74
        L73:
            goto L7c
        L74:
            r11 = move-exception
            java.lang.String r12 = r11.getMessage()
            r14.call(r12, r11)
        L7c:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.devicecertservice.DeviceAuth.authenticate(java.lang.String, java.lang.String, com.oculus.devicecertservice.DeviceAuth$AccessTokenCallback, com.oculus.devicecertservice.DeviceAuthErrorCallback):void");
    }

    private void registerHmdRpcCallBack() {
        this.mHmdRpc = ICMHeadsetRpc.Stub.asInterface(ServiceManager.getService(CMS_HMD_RPC));
        if (this.mHmdRpc == null) {
            Log.w(TAG, "Can not find headset rpc service");
            return;
        }
        Log.d(TAG, "rpc service loaded");
        ICMBytesReceiver.Stub stub = new ICMBytesReceiver.Stub() { // from class: com.oculus.devicecertservice.DeviceAuth.1
            @Override // oculus.internal.cms.ICMBytesReceiver
            public void onBytesReceived(byte[] bArr) {
                Log.d(DeviceAuth.TAG, "Received bytes from left controller");
                DeviceAuth.this.remoteProvisioningRegisterPeripheral(DeviceAuth.this.genRegisterRequestForPeripheral(bArr), "DeviceAuthleft");
            }
        };
        ICMBytesReceiver.Stub stub2 = new ICMBytesReceiver.Stub() { // from class: com.oculus.devicecertservice.DeviceAuth.2
            @Override // oculus.internal.cms.ICMBytesReceiver
            public void onBytesReceived(byte[] bArr) {
                Log.d(DeviceAuth.TAG, "Received bytes from right controller");
                DeviceAuth.this.remoteProvisioningRegisterPeripheral(DeviceAuth.this.genRegisterRequestForPeripheral(bArr), "DeviceAuthright");
            }
        };
        try {
            this.mHmdRpc.registerBytesReceiver("DeviceAuthleft", stub);
            this.mHmdRpc.registerBytesReceiver("DeviceAuthright", stub2);
            Log.d(TAG, "Registered Byte Receivers");
        } catch (RemoteException e) {
            Log.w(TAG, "Failed to register byte receivers");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public RemoteProvisioningRegistrationUserAccessTokenRequest genRegisterRequestForPeripheral(byte[] bArr) {
        this.mUserAccessToken = new UserAccessTokenHelper(this.mContext).getAccessToken();
        String str = this.mUserAccessToken;
        if (str == null) {
            Log.w(TAG, "Failed to fetch user access token");
            return null;
        }
        RemoteProvisioningRegistrationUserAccessTokenRequest remoteProvisioningRegistrationUserAccessTokenRequest = new RemoteProvisioningRegistrationUserAccessTokenRequest(str);
        remoteProvisioningRegistrationUserAccessTokenRequest.access_token = this.appAccessToken;
        remoteProvisioningRegistrationUserAccessTokenRequest.registration_pkg = new String(bArr);
        return remoteProvisioningRegistrationUserAccessTokenRequest;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void remoteProvisioningRegisterPeripheral(RemoteProvisioningRegistrationUserAccessTokenRequest remoteProvisioningRegistrationUserAccessTokenRequest, final String str) {
        try {
            this.restWrapper.send("/remote_provisioning_register", RemoteProvisioningRegistrationResponse.class, remoteProvisioningRegistrationUserAccessTokenRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$PbxKEFPrmqwMF06sVUGd4IuUcqk
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.this.lambda$remoteProvisioningRegisterPeripheral$0$DeviceAuth(str, (DeviceAuth.RemoteProvisioningRegistrationResponse) obj);
                }
            }, handlePeripheralRegisterError());
        } catch (JSONException e) {
            Log.w(TAG, "Failed to send remote register request for controller");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handlePeripheralRemoteProvisioningRegistrationResponse, reason: merged with bridge method [inline-methods] */
    public void lambda$remoteProvisioningRegisterPeripheral$0$DeviceAuth(RemoteProvisioningRegistrationResponse remoteProvisioningRegistrationResponse, String str) {
        try {
            Log.d(TAG, "handlePeripheralRemoteProvisioningRegistrationResponse");
            this.mHmdRpc.sendBytes(str, remoteProvisioningRegistrationResponse.device_identity_cert_pkg.getBytes());
        } catch (Exception e) {
            Log.e(TAG, "failed to send device identity certificate to peripheral:", e);
        }
    }

    private void loginRequest(final String str, final String str2, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback, final int i) {
        try {
            ChallengeRequest challengeRequest = new ChallengeRequest();
            challengeRequest.access_token = str;
            challengeRequest.device_certificate = getCurrentDeviceIdentityCertPem();
            this.restWrapper.send("/login_request", ChallengeResponse.class, challengeRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$tRwDHDpX9u_-xT49GB_RqsXcR9w
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.this.lambda$loginRequest$1$DeviceAuth(str, str2, accessTokenCallback, deviceAuthErrorCallback, i, (DeviceAuth.ChallengeResponse) obj);
                }
            }, wrapError(str, str2, accessTokenCallback, deviceAuthErrorCallback));
        } catch (Exception e) {
            deviceAuthErrorCallback.call(e.getMessage(), e);
        }
    }

    private void register(final String str, final String str2, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback) {
        try {
            RegisterRequest registerRequest = new RegisterRequest();
            registerRequest.access_token = str;
            ArrayList arrayList = new ArrayList(2);
            for (DeviceCertInterface.SecureState secureState : new DeviceCertInterface.SecureState[]{DeviceCertInterface.SecureState.INSECURE, DeviceCertInterface.SecureState.SECURE}) {
                try {
                    arrayList.add(getCertPem(DeviceCert.DEVICE_IDENTITY_ALIAS, secureState));
                } catch (Exception e) {
                    Log.w(TAG, "device certificate doesn't exist for secure state: " + secureState.toString(), e);
                }
            }
            if (arrayList.size() == 0) {
                throw new DeviceIdentityException("There are no device identity certificates on the device");
            }
            registerRequest.device_certificates = (String[]) arrayList.toArray(new String[0]);
            this.restWrapper.send("/register", RegisterResponse.class, registerRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$y6BBr53LQZ6I76R2e36cbCpyhjs
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.this.lambda$register$2$DeviceAuth(str, str2, accessTokenCallback, deviceAuthErrorCallback, (DeviceAuth.RegisterResponse) obj);
                }
            }, passthroughError(deviceAuthErrorCallback));
        } catch (Exception e2) {
            deviceAuthErrorCallback.call(e2.getMessage(), e2);
        }
    }

    public /* synthetic */ void lambda$register$2$DeviceAuth(String str, String str2, AccessTokenCallback accessTokenCallback, DeviceAuthErrorCallback deviceAuthErrorCallback, RegisterResponse registerResponse) {
        loginRequest(str, str2, accessTokenCallback, deviceAuthErrorCallback, 3);
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleChallengeResponse, reason: merged with bridge method [inline-methods] */
    public void lambda$loginRequest$1$DeviceAuth(ChallengeResponse challengeResponse, String str, String str2, final AccessTokenCallback accessTokenCallback, DeviceAuthErrorCallback deviceAuthErrorCallback, int i) {
        try {
            byte[] bytes = challengeResponse.challenge.getBytes("UTF-8");
            String deviceCertFormat = SignatureAlgorithm.toDeviceCertFormat(challengeResponse.signature_algorithm);
            if (deviceCertFormat == null) {
                throw new AssertionError("Received unsupported signature algorithm from server");
            }
            String encodeToString = Base64.encodeToString(this.deviceCert.sign(DeviceCert.DEVICE_IDENTITY_ALIAS, deviceCertFormat, bytes), 2);
            LoginRequest loginRequest = new LoginRequest();
            loginRequest.access_token = str;
            loginRequest.device_certificate = getCurrentDeviceIdentityCertPem();
            loginRequest.challenge = challengeResponse.challenge;
            loginRequest.signed_challenge = encodeToString;
            if (str2 == null) {
                str2 = "0";
            }
            loginRequest.existing_device_ent_id = str2;
            this.restWrapper.send("/login", LoginResponse.class, LoginErrorData.class, loginRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$YKIgIknOwXq1hIZBv1KMKUDP730
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.AccessTokenCallback.this.call(r2.access_token, r2.session_ttl, ((DeviceAuth.LoginResponse) obj).device_ent_id);
                }
            }, handleLoginError(str, accessTokenCallback, deviceAuthErrorCallback, i));
        } catch (Exception e) {
            deviceAuthErrorCallback.call(e.getMessage(), e);
        }
    }

    private void drkRegisterChallengeRequest(final String str, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback, final Boolean bool) {
        try {
            Log.d(TAG, "send drk register challenge request");
            RemoteProvisioningRegistrationChallengeRequest remoteProvisioningRegistrationChallengeRequest = new RemoteProvisioningRegistrationChallengeRequest();
            remoteProvisioningRegistrationChallengeRequest.registration_challenge_request_pkg = this.deviceCert.createRegistrationChallengeRequestPackage();
            remoteProvisioningRegistrationChallengeRequest.access_token = str;
            this.restWrapper.send("/remote_provisioning_registration_request", RemoteProvisioningRegistrationChallengeResponse.class, remoteProvisioningRegistrationChallengeRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$aWyF35ZlYlhRem4BWcMzH69ZH5o
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.this.lambda$drkRegisterChallengeRequest$4$DeviceAuth(str, accessTokenCallback, deviceAuthErrorCallback, bool, (DeviceAuth.RemoteProvisioningRegistrationChallengeResponse) obj);
                }
            }, passthroughError(deviceAuthErrorCallback));
        } catch (Exception e) {
            deviceAuthErrorCallback.call(e.getMessage(), e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r14v14, types: [com.oculus.devicecertservice.DeviceAuth$RemoteProvisioningRegistrationUserAccessTokenRequest] */
    /* renamed from: drkRegisterRequest, reason: merged with bridge method [inline-methods] */
    public void lambda$drkRegisterChallengeRequest$4$DeviceAuth(RemoteProvisioningRegistrationChallengeResponse remoteProvisioningRegistrationChallengeResponse, final String str, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback, Boolean bool) {
        RemoteProvisioningRegistrationDRKCertRequest remoteProvisioningRegistrationDRKCertRequest;
        try {
            if (bool.booleanValue()) {
                if (isHeadset()) {
                    this.mUserAccessToken = new UserAccessTokenHelper(this.mContext).getAccessToken();
                    if (this.mUserAccessToken == null) {
                        throw new DeviceIdentityException("Failed to fetch user access token");
                    }
                    remoteProvisioningRegistrationDRKCertRequest = new RemoteProvisioningRegistrationUserAccessTokenRequest(this.mUserAccessToken);
                } else {
                    Log.d(TAG, "sending drk register request to headset for controller");
                    String createRegistrationPackage = this.deviceCert.createRegistrationPackage(remoteProvisioningRegistrationChallengeResponse.registration_challenge_pkg);
                    ICMControllerRpc asInterface = ICMControllerRpc.Stub.asInterface(ServiceManager.getService(CMS_CTRL_RPC));
                    if (asInterface == null) {
                        Log.d(TAG, "Can not find controller wifi rpc service");
                    } else {
                        Log.d(TAG, "Loaded controller wifi rpc service");
                    }
                    ICMBytesReceiver.Stub stub = new ICMBytesReceiver.Stub() { // from class: com.oculus.devicecertservice.DeviceAuth.3
                        @Override // oculus.internal.cms.ICMBytesReceiver
                        public void onBytesReceived(byte[] bArr) {
                            Log.d(DeviceAuth.TAG, "received bytes from hmd");
                            DeviceAuth.this.lambda$drkRegisterRequest$5$DeviceAuth(DeviceAuth.this.new RemoteProvisioningRegistrationResponse(new String(bArr)), str, accessTokenCallback, deviceAuthErrorCallback);
                        }
                    };
                    Log.d(TAG, "registering bytes receiver for controller");
                    String lowerCase = SystemProperties.get("ro.hardware.handedness").toLowerCase();
                    if (asInterface.registerBytesReceiver(TAG + lowerCase, stub)) {
                        Log.d(TAG, "registered bytes receiver for controller");
                    } else {
                        Log.w(TAG, "bytes receiver for controller has already been registered previously");
                    }
                    if (asInterface.sendBytes(TAG + lowerCase, createRegistrationPackage.getBytes())) {
                        Log.d(TAG, "Sent bytes from controller to hmd");
                        return;
                    } else {
                        Log.w(TAG, "Failed to send bytes to hmd");
                        return;
                    }
                }
            } else {
                DeviceCertInterface.SecureState deviceSecureState = this.deviceCert.getDeviceSecureState();
                try {
                    remoteProvisioningRegistrationDRKCertRequest = new RemoteProvisioningRegistrationDRKCertRequest(getCertPem(DeviceCert.DRK_ALIAS, deviceSecureState));
                } catch (Exception e) {
                    Log.w(TAG, "device drk certificate doesn't exist for secure state: " + deviceSecureState.toString(), e);
                    throw e;
                }
            }
            remoteProvisioningRegistrationDRKCertRequest.access_token = str;
            remoteProvisioningRegistrationDRKCertRequest.registration_pkg = this.deviceCert.createRegistrationPackage(remoteProvisioningRegistrationChallengeResponse.registration_challenge_pkg);
            this.restWrapper.send("/remote_provisioning_register", RemoteProvisioningRegistrationResponse.class, remoteProvisioningRegistrationDRKCertRequest, new RestWrapper.Callback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$mSFjuWnDvlR3eFZTq2IPrN_QVBQ
                @Override // com.oculus.restwrapper.RestWrapper.Callback
                public final void call(Object obj) {
                    DeviceAuth.this.lambda$drkRegisterRequest$5$DeviceAuth(str, accessTokenCallback, deviceAuthErrorCallback, (DeviceAuth.RemoteProvisioningRegistrationResponse) obj);
                }
            }, passthroughError(deviceAuthErrorCallback));
        } catch (Exception e2) {
            deviceAuthErrorCallback.call(e2.getMessage(), e2);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: handleRemoteProvisioningRegistrationResponse, reason: merged with bridge method [inline-methods] */
    public void lambda$drkRegisterRequest$5$DeviceAuth(RemoteProvisioningRegistrationResponse remoteProvisioningRegistrationResponse, String str, AccessTokenCallback accessTokenCallback, DeviceAuthErrorCallback deviceAuthErrorCallback) {
        try {
            try {
                this.deviceCert.installDeviceIdentityCertificate(remoteProvisioningRegistrationResponse.device_identity_cert_pkg);
                Log.d(TAG, "installed device identity ceritificate");
                loginRequest(str, null, accessTokenCallback, deviceAuthErrorCallback, 3);
            } catch (Exception e) {
                Log.e(TAG, "failed to install device identity certificate:", e);
                throw e;
            }
        } catch (Exception e2) {
            deviceAuthErrorCallback.call(e2.getMessage(), e2);
        }
    }

    private ErrorCallback<LoginErrorData> handleLoginError(final String str, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback, final int i) {
        return new ErrorCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$JF0c96IGKiGP1CNoXb2RbVsFYkQ
            @Override // com.oculus.restwrapper.ErrorCallback
            public final void call(String str2, Exception exc, int i2, Object obj) {
                DeviceAuth.this.lambda$handleLoginError$6$DeviceAuth(i, str, accessTokenCallback, deviceAuthErrorCallback, str2, exc, i2, (DeviceAuth.LoginErrorData) obj);
            }
        };
    }

    public /* synthetic */ void lambda$handleLoginError$6$DeviceAuth(int i, String str, AccessTokenCallback accessTokenCallback, DeviceAuthErrorCallback deviceAuthErrorCallback, String str2, Exception exc, int i2, LoginErrorData loginErrorData) {
        if (i2 == HARDWARE_AUTH__REAUTH_REQUIRED && loginErrorData != null && !TextUtils.isEmpty(loginErrorData.new_device_ent_id) && i > 0) {
            Log.i(TAG, "Received HARDWARE_AUTH__REAUTH_REQUIRED, re-trying... (" + ((3 - i) + 1) + "/3)");
            loginRequest(str, loginErrorData.new_device_ent_id, accessTokenCallback, deviceAuthErrorCallback, i + (-1));
            return;
        }
        deviceAuthErrorCallback.call(str2, exc);
    }

    private String getCertPem(String str, DeviceCertInterface.SecureState secureState) throws DeviceIdentityException {
        try {
            byte[] encoded = this.deviceCert.loadCertificate(str, secureState).getEncoded();
            if (str == DeviceCert.DRK_ALIAS) {
                return Base64.encodeToString(encoded, 8);
            }
            return Base64.encodeToString(encoded, 0);
        } catch (Exception e) {
            throw new DeviceIdentityException(e);
        }
    }

    private ErrorCallback<Void> handlePeripheralRegisterError() {
        return new ErrorCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$v5AfLshcw9oBsfDdOt6ZY4tNG9s
            @Override // com.oculus.restwrapper.ErrorCallback
            public final void call(String str, Exception exc, int i, Object obj) {
                Log.w(DeviceAuth.TAG, "Failed to register for the peripheral. Error Message: " + str + ". Exception: " + exc.getMessage() + ".");
            }
        };
    }

    private ErrorCallback<Void> wrapError(final String str, final String str2, final AccessTokenCallback accessTokenCallback, final DeviceAuthErrorCallback deviceAuthErrorCallback) {
        return new ErrorCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$GWVg8te48_9RqfxU0Fkw_NBoaHs
            @Override // com.oculus.restwrapper.ErrorCallback
            public final void call(String str3, Exception exc, int i, Object obj) {
                DeviceAuth.this.lambda$wrapError$8$DeviceAuth(str, str2, accessTokenCallback, deviceAuthErrorCallback, str3, exc, i, (Void) obj);
            }
        };
    }

    public /* synthetic */ void lambda$wrapError$8$DeviceAuth(String str, String str2, AccessTokenCallback accessTokenCallback, DeviceAuthErrorCallback deviceAuthErrorCallback, String str3, Exception exc, int i, Void r8) {
        if (i == HARDWARE_AUTH__DEVICE_NOT_REGISTERED) {
            register(str, str2, accessTokenCallback, deviceAuthErrorCallback);
        } else {
            deviceAuthErrorCallback.call(str3, exc);
        }
    }

    private ErrorCallback<Void> passthroughError(final DeviceAuthErrorCallback deviceAuthErrorCallback) {
        return new ErrorCallback() { // from class: com.oculus.devicecertservice.-$$Lambda$DeviceAuth$xj6HhzYmg_fqS05juN4fbH3uics
            @Override // com.oculus.restwrapper.ErrorCallback
            public final void call(String str, Exception exc, int i, Object obj) {
                DeviceAuthErrorCallback.this.call(str, exc);
            }
        };
    }

    private boolean isDRKUserTokenRegisterSupportedDevice() {
        return Arrays.asList("seacliff", "hollywood", "starlet").contains(Build.DEVICE);
    }

    private boolean isHeadset() {
        return Arrays.asList("monterey", "seacliff", "hollywood").contains(Build.DEVICE);
    }

    private boolean isPeripheral() {
        return Arrays.asList("starlet").contains(Build.DEVICE);
    }
}
