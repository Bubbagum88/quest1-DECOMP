package com.facebook.hyperspace.api2.models;

import com.facebook.advancedcryptotransport.api.AdvancedCryptoTransport;

/* loaded from: classes2.dex */
public class Utils {
    public static String audioStateToString(int i) {
        if (i == 0) {
            return "Muted";
        }
        if (i == 1) {
            return "Un-Muted";
        }
        if (i != 2) {
            return null;
        }
        return "MicRecordingInactive";
    }

    public static String callAppToString(int i) {
        if (i == 0) {
            return AdvancedCryptoTransport.MESSENGER_PLATFORM;
        }
        if (i != 1) {
            return null;
        }
        return "OCCommunicator";
    }

    public static String callEndedReasonToString(int i) {
        switch (i) {
            case 0:
                return "Unknown";
            case 1:
                return "Ignore Call";
            case 2:
                return "Hangup Call";
            case 3:
                return "In Another Call";
            case 4:
                return "No Answer";
            case 5:
                return "Incoming Timeout";
            case 6:
                return "Other Instance Handled";
            case 7:
                return "Network Failure";
            case 8:
                return "Invalid Call Permission";
            case 9:
                return "Unsupported Version";
            case 10:
                return "Microphone Permission Denied";
            case 11:
                return "Camera Permission Denied";
            case 12:
                return "Ring Muted";
            case 13:
                return "Max Participants Reached";
            case 14:
                return "Unspecified App Termination";
            case 15:
                return "E2EE Mismatch";
            case 16:
                return "Unsupported Capabilities";
            case 17:
                return "Other Error";
            default:
                return null;
        }
    }

    public static String callStatusToString(int i) {
        if (i == 0) {
            return "Unknown";
        }
        if (i == 1) {
            return "Idle";
        }
        if (i == 2) {
            return "Setup";
        }
        if (i == 3) {
            return "In Call";
        }
        if (i == 4) {
            return "Ending";
        }
        if (i != 5) {
            return null;
        }
        return "Ended";
    }

    public static String participantStateToString(int i) {
        switch (i) {
            case 0:
                return "Unknown";
            case 1:
                return "Adding";
            case 2:
                return "Contacting";
            case 3:
                return "Ringing";
            case 4:
                return "Accepting";
            case 5:
                return "Pre-Connecting";
            case 6:
                return "Connecting";
            case 7:
                return "Connected";
            case 8:
                return "Removing";
            case 9:
                return "Disconnected";
            case 10:
                return "No Answer";
            case 11:
                return "Rejected";
            case 12:
                return "Unreachable";
            case 13:
                return "Connection Dropped";
            case 14:
                return "Participant Limit Reached";
            case 15:
                return "In Another Call";
            case 16:
                return "Ring Type Unsupported";
            case 17:
                return "Pending Approval";
            case 18:
            default:
                return null;
            case 19:
                return "Denying";
            case 20:
                return "Approved";
            case 21:
                return "Failed Approval";
            case 22:
                return "Hangup In Waiting Room";
        }
    }
}
