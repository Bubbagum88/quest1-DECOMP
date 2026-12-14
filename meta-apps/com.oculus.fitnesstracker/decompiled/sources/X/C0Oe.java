package X;

import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.oculus.fitnesstracker.database.FitnessTrackerMoveContract;
import com.oculus.video.ImageModule;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Oe, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Oe implements C0HH {
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public double A04;
    public double A05;
    public double A06;
    public double A07;
    public double A08;
    public double A09;
    public double A0A;
    public C02890Od A0B;
    public C02880Oc A0C;
    public Integer A0D;
    public Integer A0E;
    public Integer A0F;
    public Integer A0G;
    public Integer A0H;
    public Integer A0I;
    public Integer A0J;
    public Integer A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public String A0Q;
    public List A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;

    @Override // X.C0HH
    public final WritableMap A1q() {
        String str;
        String str2;
        String str3;
        String str4;
        String str5;
        WritableNativeArray writableNativeArray;
        String str6;
        String str7;
        WritableNativeMap A0A = AnonymousClass000.A0A();
        A0A.putDouble("apkFullSizeBytes", this.A00);
        A0A.putString("applicationGroupingId", this.A0L);
        switch (this.A0D.intValue()) {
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
            case 6:
                str = "GALLERY";
                break;
            case 7:
                str = "GAMES";
                break;
            case 8:
                str = "INTERNAL";
                break;
            case 9:
                str = "SYSTEM";
                break;
            case 10:
                str = "TRACKED_KEYBOARD";
                break;
            case 11:
                str = "UNKNOWN";
                break;
            default:
                str = "APPS";
                break;
        }
        A0A.putString(NotificationsProperties.EXTRA_NOTIFICATION_CATEGORY_KEY, str);
        switch (this.A0E.intValue()) {
            case 1:
                str2 = "DOWNLOAD_SYNCING";
                break;
            case 2:
                str2 = "ENABLED";
                break;
            case 3:
                str2 = "UPLOAD_SYNCING";
                break;
            case 4:
                str2 = "UPLOAD_SYNC_REQUIRED";
                break;
            default:
                str2 = "DISABLED";
                break;
        }
        A0A.putString("cloudStorageStatus", str2);
        switch (this.A0F.intValue()) {
            case 1:
                str3 = "COMFORTABLE_FOR_FEW";
                break;
            case 2:
                str3 = "COMFORTABLE_FOR_MOST";
                break;
            case 3:
                str3 = "COMFORTABLE_FOR_SOME";
                break;
            case 4:
                str3 = "NOT_RATED";
                break;
            case 5:
                str3 = "UNKNOWN";
                break;
            default:
                str3 = "COMFORTABLE_FOR_ALL";
                break;
        }
        A0A.putString("comfortRating", str3);
        A0A.putString(C03x.DISPLAYNAME_FIELD, this.A0M);
        A0A.putDouble("downloadedSizeBytes", this.A02);
        A0A.putDouble("downloadSizeBytes", this.A01);
        C02880Oc c02880Oc = this.A0C;
        if (c02880Oc != null) {
            A0A.putMap("environmentSource", c02880Oc.A1q());
        } else {
            A0A.putNull("environmentSource");
        }
        switch (this.A0G.intValue()) {
            case 1:
                str4 = "ADMIN_OFFER";
                break;
            case 2:
                str4 = "BUNDLE_OFFER";
                break;
            case 3:
                str4 = "CSR";
                break;
            case 4:
                str4 = "DEVELOPER";
                break;
            case 5:
                str4 = "ENTERPRISE";
                break;
            case 6:
                str4 = "EXTENSION_CONSUMED";
                break;
            case 7:
                str4 = "F2P_IAP_MIGRATION";
                break;
            case 8:
                str4 = "FREE_OFFER";
                break;
            case 9:
                str4 = "GIFT";
                break;
            case 10:
                str4 = "INTERN";
                break;
            case 11:
                str4 = "NUX";
                break;
            case 12:
                str4 = "NUX_BUNDLE";
                break;
            case 13:
                str4 = "OCULUS_EMPLOYEE_OFFER";
                break;
            case 14:
                str4 = "OCULUS_KEYS";
                break;
            case 15:
                str4 = "PAID_OFFER";
                break;
            case 16:
                str4 = "PREORDER";
                break;
            case 17:
                str4 = "PRESS_OFFER";
                break;
            case 18:
                str4 = "RELEASE_CHANNEL_OFFER";
                break;
            case 19:
                str4 = "RELEASE_CHANNEL_PERMANENT";
                break;
            case 20:
                str4 = "RETAIL_DEMO";
                break;
            case 21:
                str4 = "SAMSUNG_IMEI_PROMOTION";
                break;
            case 22:
                str4 = "SHARED_ON_DEVICE";
                break;
            case 23:
                str4 = "STORE_WIDE_OFFER";
                break;
            case 24:
                str4 = "TEST_USER";
                break;
            case 25:
                str4 = "THREE_DOF_UPGRADE";
                break;
            case 26:
                str4 = "TRIAL_OFFER";
                break;
            case 27:
                str4 = "UNKNOWN";
                break;
            case 28:
                str4 = "XBUY";
                break;
            default:
                str4 = "ADDITIONAL_ENTITLEMENT_GRANT";
                break;
        }
        A0A.putString("grantReason", str4);
        A0A.putDouble("grantTimeMs", this.A03);
        A0A.putBoolean("hasUpdate", this.A0S);
        switch (this.A0H.intValue()) {
            case 1:
                str5 = "REQUIRE_3DOF";
                break;
            case 2:
                str5 = "REQUIRE_6DOF";
                break;
            case 3:
                str5 = "UNKNOWN";
                break;
            default:
                str5 = "ALLOW_6DOF";
                break;
        }
        A0A.putString("headTracking", str5);
        A0A.putString("id", this.A0N);
        A0A.putMap(ImageModule.IMAGE_SURFACE_NAME, this.A0B.A1q());
        A0A.putBoolean("isConcept", this.A0T);
        A0A.putString("isDemoOf", this.A0O);
        A0A.putBoolean("isTest", this.A0U);
        A0A.putBoolean("isUnseen", this.A0V);
        List list = this.A0R;
        if (list == null) {
            writableNativeArray = null;
        } else {
            writableNativeArray = new WritableNativeArray();
            Iterator it = list.iterator();
            while (it.hasNext()) {
                writableNativeArray.pushString(AnonymousClass000.A0T(it));
            }
        }
        A0A.putArray("latestPermissions", writableNativeArray);
        A0A.putDouble("latestTargetSdkVersion", this.A04);
        A0A.putDouble("latestVersionCode", this.A05);
        A0A.putString("microphoneUsage", 1 - this.A0I.intValue() != 0 ? "EXCLUSIVE" : "NONE");
        A0A.putDouble("minimalContentDownloadSizeBytes", this.A08);
        A0A.putDouble("minRecommendedVersionCode", this.A06);
        A0A.putDouble("minRequiredVersionCode", this.A07);
        A0A.putString(FitnessTrackerMoveContract.Session.PACKAGE_NAME, this.A0P);
        switch (this.A0J.intValue()) {
            case 1:
                str6 = "ANDROID_6DOF";
                break;
            case 2:
                str6 = "ANDROID_XROS";
                break;
            case 3:
                str6 = "UNKNOWN";
                break;
            default:
                str6 = "ANDROID";
                break;
        }
        A0A.putString("platform", str6);
        A0A.putDouble("recentActivityMs", this.A09);
        switch (this.A0K.intValue()) {
            case 1:
                str7 = "DOWNLOADING_AND_LAUNCHABLE";
                break;
            case 2:
                str7 = "DOWNLOAD_QUEUED";
                break;
            case 3:
                str7 = "ENTITLED";
                break;
            case 4:
                str7 = "INCOMPATIBLE";
                break;
            case 5:
                str7 = "INCOMPLETE_AND_LAUNCHABLE";
                break;
            case 6:
                str7 = "INCOMPLETE_REQUIRED_UPDATE";
                break;
            case 7:
                str7 = "INSTALLED";
                break;
            case 8:
                str7 = "INSTALLING";
                break;
            case 9:
                str7 = "INSTALL_AVAILABLE";
                break;
            case 10:
                str7 = "NOT_ENTITLED";
                break;
            case 11:
                str7 = "RUNNING";
                break;
            case 12:
                str7 = "UNINSTALLING";
                break;
            case 13:
                str7 = "UNKNOWN";
                break;
            default:
                str7 = "DOWNLOADING";
                break;
        }
        A0A.putString("status", str7);
        String str8 = this.A0Q;
        if (str8 != null) {
            A0A.putString("trustedBinaryStatus", str8);
        }
        A0A.putDouble("versionCode", this.A0A);
        return A0A;
    }
}
