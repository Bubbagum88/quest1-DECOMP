package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.util.List;
import java.util.Map;

/* renamed from: X.1VS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VS {
    public final long A00;
    public final long A01;
    public final Integer A02;
    public final Integer A03;
    public final Integer A04;
    public final Integer A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final List<String> A09;
    public final int A0A;
    public final long A0B;
    public final long A0C;
    public final long A0D;
    public final long A0E;
    public final C04O A0F;
    public final Integer A0G;
    public final Integer A0H;
    public final Integer A0I;
    public final Integer A0J;
    public final Integer A0K;
    public final Integer A0L;
    public final String A0M;
    public final String A0N;
    public final String A0O;
    public final String A0P;
    public final String A0Q;
    public final List<String> A0R;
    public final List<C1VF> A0S;
    public final List<String> A0T;
    public final List<C1VK> A0U;
    public final Map<String, String> A0V;
    public final boolean A0W;
    public final boolean A0X;

    public C1VS(C04O c04o, Integer num, Integer num2, Integer num3, Integer num4, Integer num5, Integer num6, Integer num7, Integer num8, Integer num9, Integer num10, String str, String str2, String str3, String str4, String str5, String str6, String str7, String str8, List list, List list2, List list3, List list4, List list5, Map map, int i, long j, long j2, long j3, long j4, long j5, long j6, boolean z, boolean z2) {
        this.A0Q = str;
        this.A0A = i;
        this.A0D = j;
        this.A0E = j2;
        this.A03 = num;
        this.A01 = j3;
        this.A0C = j4;
        this.A0B = j5;
        this.A0R = list;
        this.A0P = str2;
        this.A0T = list2;
        this.A0M = str3;
        this.A08 = str4;
        this.A00 = j6;
        this.A0O = str5;
        this.A0N = str6;
        this.A05 = num2;
        this.A0I = num3;
        this.A0J = num4;
        this.A04 = num5;
        this.A0K = num6;
        this.A0S = list3;
        this.A0G = num7;
        this.A0U = list4;
        this.A0L = num8;
        this.A0H = num9;
        this.A0W = z;
        this.A07 = str7;
        this.A02 = num10;
        this.A0V = map;
        this.A06 = str8;
        this.A0F = c04o;
        this.A09 = list5;
        this.A0X = z2;
    }

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "ANDROID_2D";
            case 2:
                return "NONE";
            case 3:
                return "OCULUS_TV";
            case 4:
                return "PANEL_APP";
            case 5:
                return "PWA";
            default:
                return "PWA_OCULUS_TV";
        }
    }

    public static String A01(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
            default:
                return "NOT_RATED";
            case 2:
                return "COMFORTABLE_FOR_FEW";
            case 3:
                return "COMFORTABLE_FOR_MOST";
            case 4:
                return "COMFORTABLE_FOR_SOME";
        }
    }

    public static String A02(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "EXPIRED";
            case 2:
                return "EXPIRING";
            case 3:
                return "PERMANENT";
            case 4:
                return "SCHEDULED";
            default:
                return "REMOVED";
        }
    }

    public static String A03(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "ADDITIONAL_ENTITLEMENT_GRANT";
            case 2:
                return "ADMIN_OFFER";
            case 3:
                return "BUNDLE_OFFER";
            case 4:
                return "CSR";
            case 5:
                return "DEVELOPER";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "ENTERPRISE";
            case 7:
                return "EXTENSION_CONSUMED";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "F2P_IAP_MIGRATION";
            case 9:
                return "FREE_OFFER";
            case 10:
                return "GIFT";
            case 11:
                return "INTERN";
            case 12:
                return "NUX";
            case 13:
                return "NUX_BUNDLE";
            case 14:
                return "OCULUS_EMPLOYEE_OFFER";
            case 15:
                return "OCULUS_KEYS";
            case StringTreeSet.FLAG_NONTERMINAL /* 16 */:
                return "PAID_OFFER";
            case 17:
                return "PLATFORM_SUBSCRIPTION";
            case 18:
                return "PLATFORM_SUBSCRIPTION_CATALOG";
            case 19:
                return "PREORDER";
            case 20:
                return "PRESS_OFFER";
            case 21:
                return "QUEST_PASS";
            case 22:
                return "RELEASE_CHANNEL_OFFER";
            case 23:
                return "RELEASE_CHANNEL_PERMANENT";
            case 24:
                return "RETAIL_DEMO";
            case 25:
                return "SAMSUNG_IMEI_PROMOTION";
            case 26:
                return "SHARED_ON_DEVICE";
            case 27:
                return "STORE_WIDE_OFFER";
            case 28:
                return "TEST_USER";
            case 29:
                return "THREE_DOF_UPGRADE";
            case 30:
                return "TRIAL_OFFER";
            case InbandTelemetryBweEstimate.PRIME /* 31 */:
                return "UNKNOWN";
            case StringTreeSet.SINGLE_SYMBOL_MIN_VALUE /* 32 */:
                return "XBUY";
            case 33:
                return "APP_MIGRATION";
            default:
                return "SHARED_VIA_FAMILY_GROUP";
        }
    }

    public static String A04(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "ALLOW_6DOF";
            case 2:
                return "REQUIRE_3DOF";
            default:
                return "REQUIRE_6DOF";
        }
    }

    public static String A05(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "NOT_REQUIRED";
            case 2:
                return "REQUIRED";
            default:
                return "REQUIRED_FOR_DOWNLOAD";
        }
    }

    public static String A06(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "CALLBACK";
            case 2:
                return "E2E";
            case 3:
                return "PLATFORM";
            case 4:
                return "PLUGIN";
            default:
                return "UNSET";
        }
    }

    public static String A07(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "ANDROID";
            case 2:
                return "ANDROID_6DOF";
            case 3:
                return "ANDROID_XROS";
            case 4:
                return "NON_EXECUTABLE";
            default:
                return "PC";
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1VS) {
                C1VS c1vs = (C1VS) obj;
                if (!C12060fs.areEqual(this.A0Q, c1vs.A0Q) || this.A0A != c1vs.A0A || this.A0D != c1vs.A0D || this.A0E != c1vs.A0E || this.A03 != c1vs.A03 || this.A01 != c1vs.A01 || this.A0C != c1vs.A0C || this.A0B != c1vs.A0B || !C12060fs.areEqual(this.A0R, c1vs.A0R) || !C12060fs.areEqual(this.A0P, c1vs.A0P) || !C12060fs.areEqual(this.A0T, c1vs.A0T) || !C12060fs.areEqual(this.A0M, c1vs.A0M) || !C12060fs.areEqual(this.A08, c1vs.A08) || this.A00 != c1vs.A00 || !C12060fs.areEqual(this.A0O, c1vs.A0O) || !C12060fs.areEqual(this.A0N, c1vs.A0N) || this.A05 != c1vs.A05 || this.A0I != c1vs.A0I || this.A0J != c1vs.A0J || this.A04 != c1vs.A04 || this.A0K != c1vs.A0K || !C12060fs.areEqual(this.A0S, c1vs.A0S) || this.A0G != c1vs.A0G || !C12060fs.areEqual(this.A0U, c1vs.A0U) || this.A0L != c1vs.A0L || this.A0H != c1vs.A0H || this.A0W != c1vs.A0W || !C12060fs.areEqual(this.A07, c1vs.A07) || this.A02 != c1vs.A02 || !C12060fs.areEqual(this.A0V, c1vs.A0V) || !C12060fs.areEqual(this.A06, c1vs.A06) || !C12060fs.areEqual(this.A0F, c1vs.A0F) || !this.A09.equals(c1vs.A09) || this.A0X != c1vs.A0X) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        String str;
        String str2;
        int iA04 = AnonymousClass002.A04(AnonymousClass002.A04(((AnonymousClass002.A0F(this.A0Q) * 31) + this.A0A) * 31, this.A0D), this.A0E);
        Integer num = this.A03;
        int iA042 = (((AnonymousClass002.A04((((((((((AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass003.A09(num, A02(num), iA04), this.A01), this.A0C), this.A0B) + AnonymousClass002.A0A(this.A0R)) * 31) + AnonymousClass002.A0F(this.A0P)) * 31) + AnonymousClass002.A0A(this.A0T)) * 31) + AnonymousClass002.A0F(this.A0M)) * 31) + AnonymousClass002.A0F(this.A08)) * 31, this.A00) + AnonymousClass002.A0F(this.A0O)) * 31) + AnonymousClass002.A0F(this.A0N)) * 31;
        Integer num2 = this.A05;
        int iA09 = AnonymousClass003.A09(num2, A07(num2), iA042);
        Integer num3 = this.A0I;
        int iA092 = AnonymousClass003.A09(num3, A04(num3), iA09);
        Integer num4 = this.A0J;
        int iA093 = AnonymousClass003.A09(num4, A05(num4), iA092);
        Integer num5 = this.A04;
        int iA094 = AnonymousClass003.A09(num5, A03(num5), iA093);
        int iIntValue = this.A0K.intValue();
        switch (iIntValue) {
            case 0:
                str = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                break;
            case 1:
                str = "EXCLUSIVE";
                break;
            default:
                str = "NONE";
                break;
        }
        int iA0H = (AnonymousClass002.A0H(str, iIntValue, iA094) + AnonymousClass002.A0A(this.A0S)) * 31;
        Integer num6 = this.A0G;
        int iA095 = (AnonymousClass003.A09(num6, A00(num6), iA0H) + AnonymousClass002.A0A(this.A0U)) * 31;
        Integer num7 = this.A0L;
        int iA096 = AnonymousClass003.A09(num7, A06(num7), iA095);
        int iIntValue2 = this.A0H.intValue();
        switch (iIntValue2) {
            case 0:
                str2 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                break;
            case 1:
                str2 = "NONE";
                break;
            default:
                str2 = "STATIONARY";
                break;
        }
        int iA0H2 = (((AnonymousClass002.A0H(str2, iIntValue2, iA096) + AnonymousClass002.A01(this.A0W ? 1 : 0)) * 31) + AnonymousClass002.A0F(this.A07)) * 31;
        Integer num8 = this.A02;
        return AnonymousClass001.A0C(this.A09, (((((AnonymousClass003.A09(num8, A01(num8), iA0H2) + AnonymousClass002.A0A(this.A0V)) * 31) + AnonymousClass002.A0F(this.A06)) * 31) + AnonymousClass001.A0A(this.A0F)) * 31) + AnonymousClass002.A01(this.A0X ? 1 : 0);
    }

    public final String toString() {
        String str;
        String str2;
        String str3 = this.A0Q;
        int i = this.A0A;
        long j = this.A0D;
        long j2 = this.A0E;
        Integer num = this.A03;
        long j3 = this.A01;
        long j4 = this.A0C;
        long j5 = this.A0B;
        List<String> list = this.A0R;
        String str4 = this.A0P;
        List<String> list2 = this.A0T;
        String str5 = this.A0M;
        String str6 = this.A08;
        long j6 = this.A00;
        String str7 = this.A0O;
        String str8 = this.A0N;
        Integer num2 = this.A05;
        Integer num3 = this.A0I;
        Integer num4 = this.A0J;
        Integer num5 = this.A04;
        Integer num6 = this.A0K;
        List<C1VF> list3 = this.A0S;
        Integer num7 = this.A0G;
        List<C1VK> list4 = this.A0U;
        Integer num8 = this.A0L;
        Integer num9 = this.A0H;
        boolean z = this.A0W;
        String str9 = this.A07;
        Integer num10 = this.A02;
        Map<String, String> map = this.A0V;
        String str10 = this.A06;
        C04O c04o = this.A0F;
        List<String> list5 = this.A09;
        boolean z2 = this.A0X;
        StringBuilder sbA0r = AnonymousClass001.A0r("PackageExtras(latestVersionName=", str3);
        sbA0r.append(", latestTargetSdkVersion=");
        sbA0r.append(i);
        sbA0r.append(", minRecommendedVersionCode=");
        sbA0r.append(j);
        sbA0r.append(", minRequiredVersionCode=");
        sbA0r.append(j2);
        sbA0r.append(", entActiveState=");
        sbA0r.append(A02(num));
        sbA0r.append(", entitlementFlags=");
        sbA0r.append(j3);
        sbA0r.append(", grantTimeMs=");
        sbA0r.append(j4);
        sbA0r.append(", grantExpirationMs=");
        sbA0r.append(j5);
        sbA0r.append(", accessFeatureKeys=");
        sbA0r.append(list);
        sbA0r.append(", iarcAgeRatingId=");
        sbA0r.append(str4);
        sbA0r.append(", latestPermissions=");
        sbA0r.append(list2);
        sbA0r.append(", applicationOrganizationId=");
        sbA0r.append(str5);
        sbA0r.append(", isDemoOf=");
        sbA0r.append(str6);
        sbA0r.append(", allowedPlayTimeSecs=");
        sbA0r.append(j6);
        sbA0r.append(", environmentSourceId=");
        sbA0r.append(str7);
        sbA0r.append(", environmentSourceDisplayName=");
        sbA0r.append(str8);
        sbA0r.append(", platform=");
        sbA0r.append(A07(num2));
        sbA0r.append(", headTracking=");
        sbA0r.append(A04(num3));
        sbA0r.append(", internetConnection=");
        sbA0r.append(A05(num4));
        sbA0r.append(", grantReason=");
        sbA0r.append(A03(num5));
        sbA0r.append(", microphoneUsage=");
        switch (num6.intValue()) {
            case 0:
                str = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                break;
            case 1:
                str = "EXCLUSIVE";
                break;
            default:
                str = "NONE";
                break;
        }
        sbA0r.append(str);
        sbA0r.append(", appMediaCapabilities=");
        sbA0r.append(list3);
        sbA0r.append(", app2DMode=");
        sbA0r.append(A00(num7));
        sbA0r.append(", userInteractionModes=");
        sbA0r.append(list4);
        sbA0r.append(", reportMethod=");
        sbA0r.append(A06(num8));
        sbA0r.append(", boundaryTypePreference=");
        switch (num9.intValue()) {
            case 0:
                str2 = "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
                break;
            case 1:
                str2 = "NONE";
                break;
            default:
                str2 = "STATIONARY";
                break;
        }
        sbA0r.append(str2);
        sbA0r.append(", isCloudBackupEnabled=");
        sbA0r.append(z);
        sbA0r.append(", applicationGroupingId=");
        sbA0r.append(str9);
        sbA0r.append(", comfortRating=");
        sbA0r.append(A01(num10));
        sbA0r.append(", images=");
        sbA0r.append(map);
        sbA0r.append(", achievementApiNameThatEndsTheTrial=");
        sbA0r.append(str10);
        sbA0r.append(", q4bInfo=");
        sbA0r.append(c04o);
        sbA0r.append(", hiddenSurfaces=");
        sbA0r.append(list5);
        return AnonymousClass003.A0g(", isUpdateRequired=", sbA0r, z2);
    }
}
