package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* renamed from: X.16m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC232116m extends Enum<AbstractC232116m> {
    public final int code;

    public static int A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return 2;
            case 2:
                return 3;
            case 3:
                return 4;
            case 4:
                return 5;
            case 5:
                return 6;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return 7;
            case 7:
                return 8;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return 9;
            case 9:
                return 10;
            case 10:
                return 11;
            case 11:
                return 12;
            case 12:
                return 13;
            case 13:
                return 14;
            case 14:
                return 15;
            case 15:
                return 16;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return 17;
            case 17:
                return 18;
            case 18:
                return 19;
            case 19:
                return 20;
            case 20:
                return 21;
            case 21:
                return 22;
            case 22:
                return 23;
            case 23:
                return 24;
            case 24:
                return 25;
            case 25:
                return 26;
            case 26:
                return 27;
            case 27:
                return 28;
            case 28:
                return 29;
            case 29:
                return 30;
            case 30:
                return 31;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return 32;
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return 33;
            case 33:
                return 34;
            case 34:
                return 35;
            case 35:
                return 36;
            default:
                return 1;
        }
    }

    public static String A01(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "LOW_STORAGE";
            case 2:
                return "NO_ENTITLEMENT";
            case 3:
                return "NETWORK_ERROR";
            case 4:
                return "SERVER_RESPONSE_ERROR";
            case 5:
                return "INSTALLER_DISABLED";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "NO_STORAGE_PERMISSION";
            case 7:
                return "DUPLICATE_REQUEST";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "INSTALLER_ERROR";
            case 9:
                return "USER_CANCELLED";
            case 10:
                return "NOT_LOGGED_IN";
            case 11:
                return "INVALID_INSTALL_REQUEST";
            case 12:
                return "IO_ERROR";
            case 13:
                return "UNEXPECTED_CHANGE";
            case 14:
                return "VERIFICATION_FAILURE";
            case 15:
                return "INTERNAL_EXCEPTION";
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return "CONSISTENCY_FAILURE";
            case 17:
                return "DOWNLOADER_DISABLED";
            case 18:
                return "SHIBA_ATTACK_PREVENTION";
            case 19:
                return "INSTALLED_APP_SIGNATURE_MISMATCH";
            case 20:
                return "INSTALLED_APP_NO_SIGNATURES";
            case 21:
                return "NO_NEW_BINARIES_AVAILABLE";
            case 22:
                return "NOT_MANAGED_BY_OCULUS";
            case 23:
                return "NOT_INSTALLED";
            case 24:
                return "UNINSTALLER_ERROR";
            case 25:
                return "ASSET_NOT_FOUND";
            case 26:
                return "LICENSE_INSTALL_ERROR";
            case 27:
                return "INVALID_REQUEST";
            case 28:
                return "MISSING_ASSET_FULL_VERSION_INFO";
            case 29:
                return "AUTHORIZATION_ERROR";
            case 30:
                return "NO_Q4B_UPDATE";
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return "BAD_ENTITLEMENT_STATE_ON_DEVICE";
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return "PIN_VERIFICATION_REQUIRED";
            case 33:
                return "NO_SUPPORTED_BINARY_AVAILABLE";
            case 34:
                return "APP_ACTIVE";
            case 35:
                return "DEPENDENCIES_NOT_SATISFIED";
            default:
                return "UNKNOWN_ERROR";
        }
    }
}
