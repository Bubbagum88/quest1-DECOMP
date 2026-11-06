package X;

/* renamed from: X.1VV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1VV {
    public final long A00;
    public final long A01;
    public final long A02;
    public final long A03;
    public final long A04;
    public final long A05;
    public final long A06;
    public final boolean A07;
    public final boolean A08;
    public final boolean A09;
    public final boolean A0A;
    public final boolean A0B;
    public final int A0C;
    public final int A0D;
    public final long A0E;
    public final long A0F;
    public final Integer A0G;
    public final String A0H;
    public final String A0I;
    public final String A0J;
    public final String A0K;
    public final String A0L;
    public final String A0M;
    public final String A0N;
    public final boolean A0O;
    public final boolean A0P;
    public final boolean A0Q;
    public final boolean A0R;

    public C1VV(Integer num, String str, String str2, String str3, String str4, String str5, String str6, String str7, int i, int i2, long j, long j2, long j3, long j4, long j5, long j6, long j7, long j8, long j9, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, boolean z7, boolean z8, boolean z9) {
        this.A02 = j;
        this.A01 = j2;
        this.A0F = j3;
        this.A0J = str;
        this.A0K = str2;
        this.A03 = j4;
        this.A0R = z;
        this.A06 = j5;
        this.A00 = j6;
        this.A04 = j7;
        this.A0B = z2;
        this.A0Q = z3;
        this.A0A = z4;
        this.A0O = z5;
        this.A0C = i;
        this.A0D = i2;
        this.A0M = str3;
        this.A0L = str4;
        this.A0I = str5;
        this.A0N = str6;
        this.A0E = j8;
        this.A0P = z6;
        this.A0G = num;
        this.A0H = str7;
        this.A08 = z7;
        this.A05 = j9;
        this.A07 = z8;
        this.A09 = z9;
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof C1VV) {
                C1VV c1vv = (C1VV) obj;
                if (this.A02 != c1vv.A02 || this.A01 != c1vv.A01 || this.A0F != c1vv.A0F || !C12060fs.areEqual(this.A0J, c1vv.A0J) || !C12060fs.areEqual(this.A0K, c1vv.A0K) || this.A03 != c1vv.A03 || this.A0R != c1vv.A0R || this.A06 != c1vv.A06 || this.A00 != c1vv.A00 || this.A04 != c1vv.A04 || this.A0B != c1vv.A0B || this.A0Q != c1vv.A0Q || this.A0A != c1vv.A0A || this.A0O != c1vv.A0O || this.A0C != c1vv.A0C || this.A0D != c1vv.A0D || !C12060fs.areEqual(this.A0M, c1vv.A0M) || !C12060fs.areEqual(this.A0L, c1vv.A0L) || !C12060fs.areEqual(this.A0I, c1vv.A0I) || !C12060fs.areEqual(this.A0N, c1vv.A0N) || this.A0E != c1vv.A0E || this.A0P != c1vv.A0P || this.A0G != c1vv.A0G || !C12060fs.areEqual(this.A0H, c1vv.A0H) || this.A08 != c1vv.A08 || this.A05 != c1vv.A05 || this.A07 != c1vv.A07 || this.A09 != c1vv.A09) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        long j = this.A02;
        int iA04 = (AnonymousClass002.A04((((((((((((((((((((AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04((AnonymousClass002.A04((((AnonymousClass002.A04(AnonymousClass002.A04(((int) (j ^ (j >>> 32))) * 31, this.A01), this.A0F) + AnonymousClass002.A0F(this.A0J)) * 31) + AnonymousClass002.A0F(this.A0K)) * 31, this.A03) + AnonymousClass002.A01(this.A0R ? 1 : 0)) * 31, this.A06), this.A00), this.A04) + AnonymousClass002.A01(this.A0B ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A0Q ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A0A ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A0O ? 1 : 0)) * 31) + this.A0C) * 31) + this.A0D) * 31) + AnonymousClass002.A0F(this.A0M)) * 31) + AnonymousClass002.A0F(this.A0L)) * 31) + AnonymousClass002.A0F(this.A0I)) * 31) + AnonymousClass002.A0F(this.A0N)) * 31, this.A0E) + AnonymousClass002.A01(this.A0P ? 1 : 0)) * 31;
        int iIntValue = this.A0G.intValue();
        int iA0H = AnonymousClass002.A0H(iIntValue != 0 ? "MAS_CONSENT_REQUIRED" : "UNSET", iIntValue, iA04);
        String str = this.A0H;
        return ((AnonymousClass002.A04((((iA0H + (str != null ? str.hashCode() : 0)) * 31) + AnonymousClass002.A01(this.A08 ? 1 : 0)) * 31, this.A05) + AnonymousClass002.A01(this.A07 ? 1 : 0)) * 31) + AnonymousClass002.A01(this.A09 ? 1 : 0);
    }

    public final String toString() {
        long j = this.A02;
        long j2 = this.A01;
        long j3 = this.A0F;
        String str = this.A0J;
        String str2 = this.A0K;
        long j4 = this.A03;
        boolean z = this.A0R;
        long j5 = this.A06;
        long j6 = this.A00;
        long j7 = this.A04;
        boolean z2 = this.A0B;
        boolean z3 = this.A0Q;
        boolean z4 = this.A0A;
        boolean z5 = this.A0O;
        int i = this.A0C;
        int i2 = this.A0D;
        String str3 = this.A0M;
        String str4 = this.A0L;
        String str5 = this.A0I;
        String str6 = this.A0N;
        long j8 = this.A0E;
        boolean z6 = this.A0P;
        Integer num = this.A0G;
        String str7 = this.A0H;
        boolean z7 = this.A08;
        long j9 = this.A05;
        boolean z8 = this.A07;
        boolean z9 = this.A09;
        StringBuilder sbA0q = AnonymousClass001.A0q("AppSetting(downloadedBytes=", j);
        sbA0q.append(", downloadBytes=");
        sbA0q.append(j2);
        sbA0q.append(", minContentDownloadBytes=");
        sbA0q.append(j3);
        sbA0q.append(", installedSignature=");
        sbA0q.append(str);
        sbA0q.append(", installedVersionName=");
        sbA0q.append(str2);
        sbA0q.append(", installedVersionCode=");
        sbA0q.append(j4);
        sbA0q.append(", sigMatchWithInstall=");
        sbA0q.append(z);
        sbA0q.append(", totalActivitySeconds=");
        sbA0q.append(j5);
        sbA0q.append(", currentTrialActivitySecs=");
        sbA0q.append(j6);
        sbA0q.append(", lastUsedTs=");
        sbA0q.append(j7);
        sbA0q.append(", unseen=");
        sbA0q.append(z2);
        sbA0q.append(", isSystemApp=");
        sbA0q.append(z3);
        sbA0q.append(", trialStarted=");
        sbA0q.append(z4);
        sbA0q.append(", cloudBackupInProgress=");
        sbA0q.append(z5);
        sbA0q.append(", cloudStorageStatus=");
        sbA0q.append(i);
        sbA0q.append(", preDownloadedVersionCode=");
        sbA0q.append(i2);
        sbA0q.append(", preDownloadedVersionName=");
        sbA0q.append(str3);
        sbA0q.append(", preDownloadedPatchAlgorithm=");
        sbA0q.append(str4);
        sbA0q.append(", currentLanguagePack=");
        sbA0q.append(str5);
        sbA0q.append(", trustedBinaryStatus=");
        sbA0q.append(str6);
        sbA0q.append(", lastUpdatedTs=");
        sbA0q.append(j8);
        sbA0q.append(", isSideLoaded=");
        sbA0q.append(z6);
        sbA0q.append(", appDisableReason=");
        sbA0q.append(num.intValue() != 0 ? "MAS_CONSENT_REQUIRED" : "UNSET");
        sbA0q.append(", componentName=");
        sbA0q.append(str7);
        sbA0q.append(", isLaunchable=");
        sbA0q.append(z7);
        sbA0q.append(", launchTargetBytes=");
        sbA0q.append(j9);
        sbA0q.append(", isCancelable=");
        sbA0q.append(z8);
        return AnonymousClass003.A0g(", isTrialAchievementUnlocked=", sbA0q, z9);
    }
}
