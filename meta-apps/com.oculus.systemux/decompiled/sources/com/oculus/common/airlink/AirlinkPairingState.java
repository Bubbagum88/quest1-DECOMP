package com.oculus.common.airlink;

import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.oculus.common.logutilities.LoggingUtil;

/* loaded from: classes.dex */
class AirlinkPairingState {
    private static final String TAG = LoggingUtil.tag(AirlinkPairingState.class);

    @Nullable
    private ErrorType mError;
    private final AirlinkLogger mLogger;
    private final String mSessionId;
    private final AirlinkUtils mUtils;
    private Status mStatus = Status.UNINITIALIZED;
    private String mServerMdnsName = "";
    private String mConfirmationCode = "";

    enum ErrorType {
        CANCELED_ON_HMD,
        CONNECTION_FAILED,
        DISCOVERY_FAILED_TO_START,
        INCOMPATIBLE_GPU,
        INVALID_STATE_TRANSITION,
        INVALID_CERTIFICATE,
        OUTDATED_GPU_DRIVER,
        REJECTED,
        TIMED_OUT,
        UNABLE_TO_CONNECT,
        UNKNOWN_ERROR,
        UNKNOWN_PAIRING_ERROR
    }

    enum Status {
        UNINITIALIZED,
        UNPAIRED,
        CONNECTING,
        DISPLAY_CODE,
        CONFIRM_CODE,
        CODE_CONFIRMED,
        PAIRED,
        CANCELLED,
        ERROR
    }

    AirlinkPairingState(AirlinkUtils airlinkUtils, String str) {
        this.mUtils = airlinkUtils;
        this.mSessionId = str;
        this.mLogger = this.mUtils.getLogger();
    }

    boolean init() {
        this.mError = null;
        this.mConfirmationCode = "";
        this.mServerMdnsName = "";
        String pairedPcServiceName = this.mUtils.getPairedPcServiceName();
        return (pairedPcServiceName == null || pairedPcServiceName.isEmpty()) ? transitionStatusWithEnforcement(Status.UNPAIRED, new Status[]{Status.UNINITIALIZED, Status.ERROR, Status.CANCELLED}) : setAlreadyPaired(pairedPcServiceName);
    }

    boolean initWithState(Status status, String str, String str2) {
        if (str == null || str.isEmpty() || str2 == null || str2.isEmpty() || !((status.equals(Status.DISPLAY_CODE) || status.equals(Status.CONFIRM_CODE)) && transitionStatusWithEnforcement(status, new Status[]{Status.UNINITIALIZED}))) {
            return false;
        }
        this.mError = null;
        this.mConfirmationCode = str2;
        this.mServerMdnsName = str;
        return true;
    }

    boolean startPairing(String str) {
        Status[] statusArr = {Status.UNPAIRED, Status.PAIRED};
        if (str.isEmpty() || !transitionStatusWithEnforcement(Status.CONNECTING, statusArr)) {
            return false;
        }
        if (!this.mServerMdnsName.isEmpty()) {
            this.mUtils.lambda$forgetPairing$6$AirlinkUtils(this.mServerMdnsName);
        }
        this.mServerMdnsName = str;
        this.mUtils.startPairing(str);
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_start", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    boolean displayCode(String str) {
        if (str.isEmpty() || !transitionStatusWithEnforcement(Status.DISPLAY_CODE, new Status[]{Status.CONNECTING})) {
            return false;
        }
        this.mConfirmationCode = str;
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_display_code", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    boolean askToConfirmCode() {
        if (!transitionStatusWithEnforcement(Status.CONFIRM_CODE, new Status[]{Status.DISPLAY_CODE})) {
            return false;
        }
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_confirm_code", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    boolean confirmCode() {
        if (!transitionStatusWithEnforcement(Status.CODE_CONFIRMED, new Status[]{Status.CONFIRM_CODE, Status.CONNECTING})) {
            return false;
        }
        this.mUtils.confirmPairing(this.mServerMdnsName);
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_code_confirmed", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    boolean completePairing(String str) {
        Status status = this.mStatus;
        if (str == null || str.isEmpty() || !transitionStatusWithEnforcement(Status.PAIRED, new Status[]{Status.CONNECTING, Status.CODE_CONFIRMED})) {
            return false;
        }
        this.mUtils.setSecurePairingDataToPrefStore(AirlinkUtils.convertMdnsNameToServiceName(this.mServerMdnsName), str);
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_ok", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    boolean cancelPairing() {
        Status status = this.mStatus;
        if (!transitionStatusWithEnforcement(Status.CANCELLED, new Status[]{Status.CONNECTING, Status.CONFIRM_CODE, Status.DISPLAY_CODE, Status.CODE_CONFIRMED})) {
            return false;
        }
        this.mUtils.cancelPairing(this.mServerMdnsName);
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_pairing_cancel", this.mSessionId, new String[0]);
        if (status.equals(Status.DISPLAY_CODE)) {
            error(ErrorType.CANCELED_ON_HMD);
            return true;
        }
        return init();
    }

    void error(ErrorType errorType) {
        this.mError = errorType;
        Status status = this.mStatus;
        this.mStatus = Status.ERROR;
        Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Error (%s) in Status (%s)", errorType, status));
        this.mLogger.failAnalyticsEvent("oculus_vrshell_systemux_link_dp_error", String.valueOf(errorType), this.mSessionId, new String[0]);
        if (errorType == ErrorType.INVALID_CERTIFICATE || errorType == ErrorType.INCOMPATIBLE_GPU || errorType == ErrorType.OUTDATED_GPU_DRIVER) {
            this.mUtils.setSecurePairingDataToPrefStore("", "");
            this.mUtils.forgetPairing(this.mServerMdnsName);
        }
    }

    String getServerMdnsName() {
        return this.mServerMdnsName;
    }

    String getServerServiceName() {
        return !this.mServerMdnsName.isEmpty() ? AirlinkUtils.convertMdnsNameToServiceName(this.mServerMdnsName) : "";
    }

    String getConfirmationCode() {
        return this.mConfirmationCode;
    }

    Status getStatus() {
        return this.mStatus;
    }

    boolean isPaired() {
        return this.mStatus == Status.PAIRED;
    }

    @Nullable
    ErrorType getError() {
        return this.mError;
    }

    private boolean setAlreadyPaired(String str) {
        Status[] statusArr = {Status.UNINITIALIZED, Status.ERROR, Status.CANCELLED};
        if (str.isEmpty() || !transitionStatusWithEnforcement(Status.PAIRED, statusArr)) {
            return false;
        }
        this.mServerMdnsName = AirlinkUtils.convertServiceNameToMdnsName(str);
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_dp_discovered_paired", this.mSessionId, "service_name", getServerMdnsName());
        return true;
    }

    private boolean transitionStatusWithEnforcement(Status status, Status[] statusArr) {
        Status status2 = this.mStatus;
        for (Status status3 : statusArr) {
            if (status3.equals(this.mStatus)) {
                this.mStatus = status;
                Log.i(TAG, StringFormatUtil.formatStrLocaleSafe("AirLink Pairing State update: {%s} -> {%s}", status2, status));
                this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_dp_status_update_ok", this.mSessionId, "old_state", String.valueOf(status2), "new_state", String.valueOf(status), "service_name", getServerMdnsName());
                return true;
            }
        }
        Log.e(TAG, StringFormatUtil.formatStrLocaleSafe("Failed to progress state {%s} -> {%s}, expected to be in {%s}", status2, status, formatStatusArrayToString(statusArr)));
        this.mLogger.analyticsEvent("oculus_vrshell_systemux_link_dp_status_update_failed", this.mSessionId, "old_state", String.valueOf(status2), "new_state", String.valueOf(status), "service_name", getServerMdnsName());
        return false;
    }

    private static String formatStatusArrayToString(Status[] statusArr) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < statusArr.length; i++) {
            if (i > 0) {
                sb.append(",");
            }
            sb.append(statusArr[i]);
        }
        return "[" + ((Object) sb) + "]";
    }
}
