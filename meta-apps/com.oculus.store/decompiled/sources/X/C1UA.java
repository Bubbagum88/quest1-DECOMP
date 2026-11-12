package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1UA, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1UA extends Enum<C1UA> {
    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "LowStorage";
            case 2:
                return "NetworkError";
            case 3:
                return "UserCancelled";
            case 4:
                return "NotLoggedIn";
            case 5:
                return "IOError";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "VerificationFailure";
            case 7:
                return "InstalledAppSignatureMismatch";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "NoNewBinariesAvailable";
            case 9:
                return "PackageNotFound";
            case 10:
                return "BadEntitlementStateOnDevice";
            case 11:
                return "DuplicatePackageRequest";
            case 12:
                return "NotEntitled";
            case 13:
                return "UnknownError";
            default:
                return "Succeeded";
        }
    }
}
