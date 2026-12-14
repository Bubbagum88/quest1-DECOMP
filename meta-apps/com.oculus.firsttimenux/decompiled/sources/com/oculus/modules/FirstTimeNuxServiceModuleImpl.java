package com.oculus.modules;

import android.content.Context;
import android.content.Intent;
import android.net.wifi.WifiConfiguration;
import android.net.wifi.WifiManager;
import android.util.Pair;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import com.oculus.common.build.BuildConfig;
import com.oculus.modules.codegen.FirstTimeNuxServiceModule;
import com.oculus.modules.codegen.Resolver;
import com.oculus.os.PreferencesManager;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FirstTimeNuxServiceModuleImpl extends FirstTimeNuxServiceModule {
    private static final String ACTION_BASE = "nux.ota.";
    private static final String ACTION_REBOOT = "nux.ota.REBOOT";
    private static final String FIRST_TIME_NUX_QR_CODE_HASH_KEY = "first_time_nux_qr_code_hash";
    private static final String FIRST_TIME_NUX_QR_CODE_IS_AUTHENTICATED_KEY = "first_time_nux_qr_code_is_authenticated";
    private static final String FIRST_TIME_NUX_QR_CODE_PAYLOAD_KEY = "first_time_nux_qr_code_payload";
    private static final String HANDS_TRACKING_PRIVACY_VERSION_SYNC_INTENT_PACKAGE = "com.oculus.horizon";
    private static final String HANDS_TRACKING_PRIVACY_VERSION_SYNC_INTENT_SERVICE = "com.oculus.horizon.privacy.HandsTrackingConsentSyncIntentService";
    private static final String NUX_OTA_INTENT_SERVICE = "com.oculus.nux.ota.NuxOtaIntentService";
    private static final String NUX_OTA_PACKAGE = "com.oculus.nux.ota";
    private static final String PRIVACY_CONSENT_SYNC_INTENT_PACKAGE = "com.oculus.horizon";
    private static final String PRIVACY_CONSENT_SYNC_INTENT_SERVICE = "com.oculus.horizon.privacy.DevicePrivacyConsentSyncIntentService";
    private static String sServiceType = null;
    private static boolean sServiceTypeSet = false;
    private final Context mContext;

    public static void setServiceType(String str) {
        sServiceTypeSet = true;
        sServiceType = str;
    }

    public static String getServiceType() {
        if (!sServiceTypeSet) {
            throw new RuntimeException("Requesting String before set.");
        }
        return sServiceType;
    }

    public static String getServiceTypeString() {
        return getServiceType().toString();
    }

    public FirstTimeNuxServiceModuleImpl(Context context) {
        this.mContext = context;
    }

    public enum QRCodeScanResults {
        SCAN_RESULT_SUCCESS("SUCCESS"),
        SCAN_RESULT_UNRECOGNIZED_QR_CODE("UNRECOGNIZED_QR_CODE");

        private String sScanResult;

        QRCodeScanResults(String str) {
            this.sScanResult = str;
        }

        @Override // java.lang.Enum
        public final String toString() {
            return this.sScanResult;
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public void onAccessTokenImpl(String str, Resolver<Void> resolver) {
        resolver.resolve(null);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public void rebootHmdImpl() {
        Intent intent = new Intent();
        intent.setAction(ACTION_REBOOT);
        intent.setClassName(NUX_OTA_PACKAGE, NUX_OTA_INTENT_SERVICE);
        this.mContext.startService(intent);
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public String marshallJSConstantServiceType() {
        return getServiceType();
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public String handleQRCodePayloadImpl() {
        PreferencesManager preferencesManager = new PreferencesManager();
        Pair string = preferencesManager.getString(FIRST_TIME_NUX_QR_CODE_PAYLOAD_KEY);
        if (((Boolean) string.first).booleanValue() && !((String) string.second).isEmpty()) {
            String[] split = ((String) string.second).split(";");
            try {
                String substring = split[0].substring(2);
                String substring2 = split[2].substring(2);
                String substring3 = split[3].substring(2);
                boolean equals = split[4].substring(2).equals("1");
                preferencesManager.set(FIRST_TIME_NUX_QR_CODE_HASH_KEY, substring3);
                preferencesManager.set(FIRST_TIME_NUX_QR_CODE_IS_AUTHENTICATED_KEY, equals);
                connectToWifiImpl(substring, substring2);
                return QRCodeScanResults.SCAN_RESULT_SUCCESS.toString();
            } catch (ArrayIndexOutOfBoundsException unused) {
                return QRCodeScanResults.SCAN_RESULT_UNRECOGNIZED_QR_CODE.toString();
            } catch (StringIndexOutOfBoundsException unused2) {
                return QRCodeScanResults.SCAN_RESULT_UNRECOGNIZED_QR_CODE.toString();
            }
        }
        return QRCodeScanResults.SCAN_RESULT_UNRECOGNIZED_QR_CODE.toString();
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public void connectToWifiImpl(String str, String str2) {
        WifiConfiguration wifiConfiguration = new WifiConfiguration();
        wifiConfiguration.SSID = StringFormatUtil.formatStrLocaleSafe("\"%s\"", str);
        wifiConfiguration.preSharedKey = StringFormatUtil.formatStrLocaleSafe("\"%s\"", str2);
        WifiManager wifiManager = (WifiManager) this.mContext.getApplicationContext().getSystemService("wifi");
        if (wifiManager != null) {
            int addNetwork = wifiManager.addNetwork(wifiConfiguration);
            wifiManager.disconnect();
            wifiManager.enableNetwork(addNetwork, true);
            wifiManager.reconnect();
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public void launchHandsPrivacyVersionSyncWorkImpl() {
        Intent intent = new Intent();
        intent.setClassName(BuildConfig.PACKAGE_NAME_HORIZON, HANDS_TRACKING_PRIVACY_VERSION_SYNC_INTENT_SERVICE);
        try {
            attachCallerInfo(intent, "FirstTimeNux::launchHandsPrivacyVersionSyncWorkImpl");
            this.mContext.startService(intent);
        } catch (CannotAttachCallerInfoException unused) {
        }
    }

    @Override // com.oculus.modules.codegen.FirstTimeNuxServiceModule
    public void launchPrivacyConsentAcceptanceSyncWorkImpl() {
        Intent intent = new Intent();
        intent.setClassName(BuildConfig.PACKAGE_NAME_HORIZON, PRIVACY_CONSENT_SYNC_INTENT_SERVICE);
        try {
            attachCallerInfo(intent, "FirstTimeNux::launchPrivacyConsentAcceptanceSyncWorkImpl");
            this.mContext.startService(intent);
        } catch (CannotAttachCallerInfoException unused) {
        }
    }

    private void attachCallerInfo(Intent intent, String str) throws CannotAttachCallerInfoException {
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, str);
    }
}
