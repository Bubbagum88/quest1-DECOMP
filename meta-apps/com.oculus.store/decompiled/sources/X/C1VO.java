package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1VO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VO {
    public final long A00;
    public final long A01;
    public final C1VV A02;
    public final C1VS A03;
    public final Integer A04;
    public final Integer A05;
    public final String A06;
    public final String A07;
    public final String A08;
    public final boolean A09;
    public final Integer A0A;
    public final String A0B;

    public C1VO(C1VV c1vv, C1VS c1vs, Integer num, Integer num2, Integer num3, String str, String str2, String str3, String str4, long j, long j2, boolean z) {
        this.A07 = str;
        this.A08 = str2;
        this.A06 = str3;
        this.A0B = str4;
        this.A01 = j;
        this.A00 = j2;
        this.A09 = z;
        this.A0A = num;
        this.A05 = num2;
        this.A04 = num3;
        this.A02 = c1vv;
        this.A03 = c1vs;
    }

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNKNOWN";
            case 1:
                return "NOT_INSTALLED";
            case 2:
                return "INSTALLED";
            case 3:
                return "DISABLED";
            case 4:
                return "DOWNLOAD_QUEUED";
            case 5:
                return "DOWNLOADING";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "INSTALLING";
            case 7:
                return "CORRUPTED";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "UNINSTALLING";
            case 9:
                return "INSTALL_QUEUED";
            case 10:
                return "DOWNLOAD_PAUSED";
            case 11:
                return "QUEUEING";
            case 12:
                return "PRIORITIZING";
            case 13:
                return "PAUSING";
            default:
                return "CANCELLING";
        }
    }

    public static String A01(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNSET_OR_UNRECOGNIZED_ENUM_VALUE";
            case 1:
                return "APPS";
            case 2:
                return "CONCEPTS";
            case 3:
                return "EARLY_ACCESS";
            case 4:
                return "ENTERTAINMENT";
            case 5:
                return "ENVIRONMENTS";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "ENVIRONMENT_CUSTOMIZATION";
            case 7:
                return "GALLERY";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "GAMES";
            case 9:
                return "INTERNAL";
            case 10:
                return "SYSTEM";
            case 11:
                return "TRACKED_KEYBOARD";
            case 12:
                return "VISTA";
            default:
                return "FOOTPRINT";
        }
    }

    public static String A02(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "UNKNOWN";
            case 1:
                return "STORE";
            case 2:
                return "Q4B";
            default:
                return "PC";
        }
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1VO) {
                C1VO c1vo = (C1VO) obj;
                if (!C12060fs.areEqual(this.A07, c1vo.A07) || !this.A08.equals(c1vo.A08) || !this.A06.equals(c1vo.A06) || !this.A0B.equals(c1vo.A0B) || this.A01 != c1vo.A01 || this.A00 != c1vo.A00 || this.A09 != c1vo.A09 || this.A0A != c1vo.A0A || this.A05 != c1vo.A05 || this.A04 != c1vo.A04 || !C12060fs.areEqual(this.A02, c1vo.A02) || !C12060fs.areEqual(this.A03, c1vo.A03)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        int iA04 = (AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass001.A0E(this.A0B, AnonymousClass001.A0E(this.A06, AnonymousClass001.A0E(this.A08, AnonymousClass002.A0F(this.A07) * 31))), this.A01), this.A00) + AnonymousClass002.A01(this.A09 ? 1 : 0)) * 31;
        Integer num = this.A0A;
        int iA09 = AnonymousClass003.A09(num, A02(num), iA04);
        Integer num2 = this.A05;
        int iA092 = AnonymousClass003.A09(num2, A00(num2), iA09);
        Integer num3 = this.A04;
        return ((AnonymousClass003.A09(num3, A01(num3), iA092) + AnonymousClass002.A0A(this.A02)) * 31) + AnonymousClass001.A0A(this.A03);
    }

    public final String toString() {
        String str = this.A07;
        String str2 = this.A08;
        String str3 = this.A06;
        String str4 = this.A0B;
        long j = this.A01;
        long j2 = this.A00;
        boolean z = this.A09;
        Integer num = this.A0A;
        Integer num2 = this.A05;
        Integer num3 = this.A04;
        C1VV c1vv = this.A02;
        C1VS c1vs = this.A03;
        StringBuilder sbA0r = AnonymousClass001.A0r("PackageInfo(id=", str);
        sbA0r.append(", packageName=");
        sbA0r.append(str2);
        sbA0r.append(", displayName=");
        sbA0r.append(str3);
        sbA0r.append(", tileImageUri=");
        sbA0r.append(str4);
        sbA0r.append(", totalSize=");
        sbA0r.append(j);
        sbA0r.append(", latestVersionCode=");
        sbA0r.append(j2);
        sbA0r.append(", hasUpdate=");
        sbA0r.append(z);
        sbA0r.append(", origin=");
        sbA0r.append(A02(num));
        sbA0r.append(", status=");
        sbA0r.append(A00(num2));
        sbA0r.append(", category=");
        sbA0r.append(A01(num3));
        sbA0r.append(", settings=");
        sbA0r.append(c1vv);
        sbA0r.append(", packageExtras=");
        return AnonymousClass003.A0Y(c1vs, sbA0r);
    }
}
