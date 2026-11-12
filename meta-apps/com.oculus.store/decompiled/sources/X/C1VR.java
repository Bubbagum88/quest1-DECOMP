package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1VR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VR implements InterfaceC18520tE {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public double A04;
    public double A05;
    public double A06;
    public C1VX A07;
    public Boolean A08;
    public Boolean A09;
    public Boolean A0A;
    public Boolean A0B;
    public Boolean A0C;
    public Double A0D;
    public Double A0E;
    public Double A0F;
    public Double A0G;
    public Integer A0H;
    public Integer A0I;
    public Integer A0J;
    public Integer A0K;
    public Integer A0L;
    public Integer A0M;
    public Integer A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public String A0R;
    public String A0S;
    public String A0T;
    public List<String> A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;

    @Override // X.InterfaceC18520tE
    public final WritableMap A31() {
        String str;
        String str2;
        String str3;
        String str4;
        String str5;
        String str6;
        String str7;
        WritableNativeMap writableNativeMap = new WritableNativeMap();
        writableNativeMap.putDouble("apkFullSizeBytes", this.A00);
        writableNativeMap.putString("applicationGroupingId", this.A0P);
        switch (this.A0H.intValue()) {
            case 1:
                str = "CONCEPTS";
                break;
            case 2:
                str = "EARLY_ACCESS";
                break;
            case 3:
                str = "ENTERTAINMENT";
                break;
            case 4:
                str = "ENVIRONMENTS";
                break;
            case 5:
                str = "ENVIRONMENT_CUSTOMIZATION";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str = "FOOTPRINT";
                break;
            case 7:
                str = "GALLERY";
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                str = "GAMES";
                break;
            case 9:
                str = "INTERNAL";
                break;
            case 10:
                str = "SYSTEM";
                break;
            case 11:
                str = "TRACKED_KEYBOARD";
                break;
            case 12:
                str = "UNKNOWN";
                break;
            case 13:
                str = "VISTA";
                break;
            default:
                str = "APPS";
                break;
        }
        writableNativeMap.putString("category", str);
        switch (this.A0I.intValue()) {
            case 1:
                str2 = "COMFORTABLE_FOR_FEW";
                break;
            case 2:
                str2 = "COMFORTABLE_FOR_MOST";
                break;
            case 3:
                str2 = "COMFORTABLE_FOR_SOME";
                break;
            case 4:
                str2 = "NOT_RATED";
                break;
            case 5:
                str2 = "UNKNOWN";
                break;
            default:
                str2 = "COMFORTABLE_FOR_ALL";
                break;
        }
        writableNativeMap.putString("comfortRating", str2);
        writableNativeMap.putString("displayName", this.A0Q);
        writableNativeMap.putDouble("downloadedSizeBytes", this.A02);
        writableNativeMap.putDouble("downloadSizeBytes", this.A01);
        switch (this.A0J.intValue()) {
            case 1:
                str3 = "EXPIRING";
                break;
            case 2:
                str3 = "PERMANENT";
                break;
            case 3:
                str3 = "REMOVED";
                break;
            case 4:
                str3 = "SCHEDULED";
                break;
            case 5:
                str3 = "UNKNOWN";
                break;
            default:
                str3 = "EXPIRED";
                break;
        }
        writableNativeMap.putString("entActiveState", str3);
        switch (this.A0K.intValue()) {
            case 1:
                str4 = "ADMIN_OFFER";
                break;
            case 2:
                str4 = "APP_MIGRATION";
                break;
            case 3:
                str4 = "BUNDLE_OFFER";
                break;
            case 4:
                str4 = "CSR";
                break;
            case 5:
                str4 = "DEVELOPER";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str4 = "ENTERPRISE";
                break;
            case 7:
                str4 = "EXTENSION_CONSUMED";
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                str4 = "F2P_IAP_MIGRATION";
                break;
            case 9:
                str4 = "FREE_OFFER";
                break;
            case 10:
                str4 = "GIFT";
                break;
            case 11:
                str4 = "INTERN";
                break;
            case 12:
                str4 = "NUX";
                break;
            case 13:
                str4 = "NUX_BUNDLE";
                break;
            case 14:
                str4 = "OCULUS_EMPLOYEE_OFFER";
                break;
            case 15:
                str4 = "OCULUS_KEYS";
                break;
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                str4 = "PAID_OFFER";
                break;
            case 17:
                str4 = "PLATFORM_SUBSCRIPTION";
                break;
            case 18:
                str4 = "PLATFORM_SUBSCRIPTION_CATALOG";
                break;
            case 19:
                str4 = "PREORDER";
                break;
            case 20:
                str4 = "PRESS_OFFER";
                break;
            case 21:
                str4 = "QUEST_PASS";
                break;
            case 22:
                str4 = "RELEASE_CHANNEL_OFFER";
                break;
            case 23:
                str4 = "RELEASE_CHANNEL_PERMANENT";
                break;
            case 24:
                str4 = "RETAIL_DEMO";
                break;
            case 25:
                str4 = "SAMSUNG_IMEI_PROMOTION";
                break;
            case 26:
                str4 = "SHARED_ON_DEVICE";
                break;
            case 27:
                str4 = "SHARED_VIA_FAMILY_GROUP";
                break;
            case 28:
                str4 = "STORE_WIDE_OFFER";
                break;
            case 29:
                str4 = "TEST_USER";
                break;
            case 30:
                str4 = "THREE_DOF_UPGRADE";
                break;
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                str4 = "TRIAL_OFFER";
                break;
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                str4 = "UNKNOWN";
                break;
            case 33:
                str4 = "XBUY";
                break;
            default:
                str4 = "ADDITIONAL_ENTITLEMENT_GRANT";
                break;
        }
        writableNativeMap.putString("grantReason", str4);
        writableNativeMap.putBoolean("hasUpdate", this.A0V);
        writableNativeMap.putString("id", this.A0R);
        writableNativeMap.putMap("images", this.A07.A31());
        writableNativeMap.putBoolean("isConcept", this.A0W);
        writableNativeMap.putString("isDemoOf", this.A0S);
        writableNativeMap.putBoolean("isTest", this.A0X);
        writableNativeMap.putBoolean("isUnseen", this.A0Y);
        writableNativeMap.putDouble("latestVersionCode", this.A03);
        writableNativeMap.putDouble("minimalContentDownloadSizeBytes", this.A04);
        writableNativeMap.putString("packageName", this.A0T);
        switch (this.A0L.intValue()) {
            case 1:
                str5 = "ANDROID_6DOF";
                break;
            case 2:
                str5 = "ANDROID_XROS";
                break;
            case 3:
                str5 = "UNKNOWN";
                break;
            default:
                str5 = "ANDROID";
                break;
        }
        writableNativeMap.putString("platform", str5);
        writableNativeMap.putDouble("recentActivityMs", this.A05);
        switch (this.A0M.intValue()) {
            case 1:
                str6 = "DOWNLOADING";
                break;
            case 2:
                str6 = "DOWNLOADING_AND_LAUNCHABLE";
                break;
            case 3:
                str6 = "DOWNLOAD_QUEUED";
                break;
            case 4:
                str6 = "ENTITLED";
                break;
            case 5:
                str6 = "INCOMPATIBLE";
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                str6 = "INCOMPLETE_AND_LAUNCHABLE";
                break;
            case 7:
                str6 = "INCOMPLETE_REQUIRED_UPDATE";
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                str6 = "INSTALLED";
                break;
            case 9:
                str6 = "INSTALLING";
                break;
            case 10:
                str6 = "INSTALL_AVAILABLE";
                break;
            case 11:
                str6 = "INSTALL_QUEUED";
                break;
            case 12:
                str6 = "NOT_ENTITLED";
                break;
            case 13:
                str6 = "RUNNING";
                break;
            case 14:
                str6 = "UNINSTALLING";
                break;
            case 15:
                str6 = "UNKNOWN";
                break;
            default:
                str6 = "CORRUPTED";
                break;
        }
        writableNativeMap.putString("status", str6);
        writableNativeMap.putDouble("versionCode", this.A06);
        switch (this.A0N.intValue()) {
            case 1:
                str7 = "IN_PLACE_UPDATE";
                break;
            case 2:
                str7 = "PATCH";
                break;
            case 3:
                str7 = "UNSET";
                break;
            default:
                str7 = "FULL";
                break;
        }
        writableNativeMap.putString("updateType", str7);
        Boolean bool = this.A09;
        if (bool != null) {
            writableNativeMap.putBoolean("isLaunchable", bool.booleanValue());
        }
        Double d = this.A0F;
        if (d != null) {
            writableNativeMap.putDouble("launchTargetBytes", d.doubleValue());
        }
        Boolean bool2 = this.A08;
        if (bool2 != null) {
            writableNativeMap.putBoolean("isCancelable", bool2.booleanValue());
        }
        List<String> list = this.A0U;
        if (list != null) {
            WritableNativeArray writableNativeArray = new WritableNativeArray();
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                writableNativeArray.pushString(it.next());
            }
            writableNativeMap.putArray("hiddenSurfaces", writableNativeArray);
        }
        Boolean bool3 = this.A0B;
        if (bool3 != null) {
            writableNativeMap.putBoolean("isUninstallRestricted", bool3.booleanValue());
        }
        String str8 = this.A0O;
        if (str8 != null) {
            writableNativeMap.putString("achievementApiNameThatEndsTheTrial", str8);
        }
        Double d2 = this.A0D;
        if (d2 != null) {
            writableNativeMap.putDouble("allowedPlayTimeSecs", d2.doubleValue());
        }
        Double d3 = this.A0G;
        if (d3 != null) {
            writableNativeMap.putDouble("totalActivitySecs", d3.doubleValue());
        }
        Boolean bool4 = this.A0A;
        if (bool4 != null) {
            writableNativeMap.putBoolean("isTrialAchievementUnlocked", bool4.booleanValue());
        }
        Double d4 = this.A0E;
        if (d4 != null) {
            writableNativeMap.putDouble("currentTrialActivitySecs", d4.doubleValue());
        }
        Boolean bool5 = this.A0C;
        if (bool5 != null) {
            writableNativeMap.putBoolean("trialStarted", bool5.booleanValue());
        }
        return writableNativeMap;
    }
}
