package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0AO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AO {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public int A04;
    public int A05;
    public int A06;
    public long A07;
    public long A08;
    public long A09;
    public C0BC A0A;
    public C0BZ A0B;
    public C0SW A0C;
    public C03T A0D;
    public C010304s A0E;
    public C019708v A0F;
    public Boolean A0G;
    public Boolean A0H;
    public Boolean A0I;
    public Integer A0J;
    public Integer A0K;
    public String A0L;
    public String A0M;
    public String A0N;
    public String A0O;
    public String A0P;
    public boolean A0Q;
    public boolean A0R;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public final C0D4 A0Z;
    public final C0BE A0a;
    public final Integer A0b;
    public final String A0c;
    public final String A0d;
    public final boolean A0e;
    public final boolean A0f;
    public final boolean A0g;
    public final boolean A0h;

    public C0AO(C0AO c0ao) {
        this.A0J = C1VU.A00;
        this.A04 = 0;
        this.A0F = c0ao.A0F;
        this.A0M = c0ao.A0M;
        this.A08 = c0ao.A08;
        this.A02 = c0ao.A02;
        this.A03 = c0ao.A03;
        this.A05 = c0ao.A05;
        this.A00 = c0ao.A00;
        this.A01 = c0ao.A01;
        this.A0P = c0ao.A0P;
        this.A06 = c0ao.A06;
        this.A0O = c0ao.A0O;
        this.A0D = c0ao.A0D;
        this.A0K = c0ao.A0K;
        this.A0E = c0ao.A0E;
        this.A0R = c0ao.A0R;
        this.A0U = c0ao.A0U;
        this.A0Y = c0ao.A0Y;
        this.A09 = c0ao.A09;
        this.A07 = c0ao.A07;
        this.A0W = c0ao.A0W;
        this.A0d = c0ao.A0d;
        this.A0c = c0ao.A0c;
        this.A0g = c0ao.A0g;
        this.A0f = c0ao.A0f;
        this.A0S = c0ao.A0S;
        this.A0Q = c0ao.A0Q;
        this.A0e = c0ao.A0e;
        this.A0B = c0ao.A0B;
        this.A0h = c0ao.A0h;
        this.A0Z = c0ao.A0Z;
        this.A0a = c0ao.A0a;
        this.A0J = c0ao.A0J;
        this.A0b = c0ao.A0b;
        this.A0A = c0ao.A0A;
        this.A0L = c0ao.A0L;
        this.A0V = c0ao.A0V;
        this.A04 = c0ao.A04;
        this.A0X = c0ao.A0X;
        this.A0T = c0ao.A0T;
        this.A0N = c0ao.A0N;
        this.A0C = c0ao.A0C;
        this.A0G = c0ao.A0G;
        this.A0H = c0ao.A0H;
        this.A0I = c0ao.A0I;
    }

    public final String toString() {
        String str;
        StringBuilder sbA0o = AnonymousClass000.A0o("VideoPrefetchRequest\nmCacheKey: ");
        sbA0o.append(this.A0M);
        sbA0o.append("\nmPrefetchOffset: ");
        sbA0o.append(this.A08);
        sbA0o.append("\nmPrefetchBytes: ");
        sbA0o.append(this.A02);
        sbA0o.append("\nmPrefetchSegment: ");
        sbA0o.append(this.A03);
        sbA0o.append("\nmStreamType: ");
        sbA0o.append(this.A05);
        sbA0o.append("\nmQueueBehavior: ");
        Integer num = this.A0K;
        if (num != null) {
            switch (num.intValue()) {
                case 1:
                    str = "Front";
                    break;
                case 2:
                    str = "Back";
                    break;
                case 3:
                    str = "LowPriority";
                    break;
                case 4:
                    str = "Urgent";
                    break;
                case 5:
                    str = "Urgent_front";
                    break;
                case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                    str = "Urgent_wth_h3_p3";
                    break;
                case 7:
                    str = "Urgent_front_wth_h3_p3";
                    break;
                case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                    str = "Urgent_front_wth_h3_p0";
                    break;
                case 9:
                    str = "Urgent_wth_h3_p0";
                    break;
                default:
                    str = "Unspecified";
                    break;
            }
        } else {
            str = "null";
        }
        sbA0o.append(str);
        sbA0o.append("\nmAtomSize: ");
        sbA0o.append(this.A00);
        sbA0o.append("\nmBitRate: ");
        sbA0o.append(this.A01);
        sbA0o.append("\nmQualityLabel: ");
        sbA0o.append(this.A0P);
        sbA0o.append("\nmVideoTotalDurationMs: ");
        sbA0o.append(this.A06);
        sbA0o.append("\nmPrefetchSource: ");
        sbA0o.append(this.A0O);
        sbA0o.append("\nmVideoStatus: ");
        sbA0o.append(this.A0D.name());
        sbA0o.append("\nVideoPrefetchRequest.VideoSource\n");
        AnonymousClass001.A1L(sbA0o, this.A0F);
        sbA0o.append("\nmIsAudioOn: ");
        sbA0o.append(this.A0R);
        sbA0o.append("\nmShouldForceHighPriority: ");
        sbA0o.append(this.A0U);
        sbA0o.append("\nmUserOptedInLowLatency: ");
        sbA0o.append(this.A0Y);
        sbA0o.append("\nmStartTimeMs: ");
        sbA0o.append(this.A09);
        sbA0o.append("\nmPrefetchDurationMs: ");
        sbA0o.append(this.A07);
        sbA0o.append("\nmUseHeroBgThread: ");
        sbA0o.append(this.A0W);
        sbA0o.append("\nmTag: ");
        sbA0o.append(this.A0d);
        sbA0o.append("\nmPrefetchingModule: ");
        sbA0o.append(this.A0c);
        sbA0o.append("\nmIsThumbnail: ");
        sbA0o.append(this.A0g);
        sbA0o.append("\nmIsBackgroundPrefetch: ");
        sbA0o.append(this.A0f);
        sbA0o.append("\nmIsFollowUpPrefetch: ");
        sbA0o.append(this.A0S);
        sbA0o.append("\nmDisableFollowUpPrefetch: ");
        sbA0o.append(this.A0Q);
        sbA0o.append("\nmEnableForegroundPrefetchQualityExperimentation: ");
        sbA0o.append(this.A0e);
        sbA0o.append("\nmFromNewsFeedStartup: ");
        sbA0o.append(this.A0h);
        sbA0o.append("\nmCustomDataSoruceFactory: ");
        C0D4 c0d4 = this.A0Z;
        sbA0o.append(c0d4 != null ? String.valueOf(c0d4.hashCode()) : "null");
        sbA0o.append("\nmCustomCache: ");
        C0BE c0be = this.A0a;
        sbA0o.append(c0be != null ? String.valueOf(c0be.hashCode()) : "null");
        sbA0o.append("\nmBytesCalculationOrigin: ");
        Integer num2 = this.A0J;
        sbA0o.append(num2 != null ? AbstractC02870Cj.A00(num2) : "null");
        sbA0o.append("\nmVideoPos: ");
        sbA0o.append(this.A0b);
        sbA0o.append("\nmQplInstanceKey: ");
        sbA0o.append(this.A04);
        return sbA0o.toString();
    }

    public C0AO(C03T c03t, C010304s c010304s, C019708v c019708v, Integer num, Integer num2, String str, String str2, String str3, String str4, int i, int i2, int i3, int i4, long j, long j2, long j3, boolean z, boolean z2, boolean z3, boolean z4, boolean z5) {
        this.A04 = 0;
        this.A0F = c019708v;
        this.A0M = str;
        this.A08 = j;
        this.A02 = i;
        this.A03 = -1;
        this.A05 = i2;
        this.A00 = 0;
        this.A01 = i3;
        this.A0P = str2;
        this.A06 = i4;
        this.A0O = "UnifiedPrefetchManager";
        this.A0D = c03t;
        this.A0K = num;
        this.A0E = c010304s;
        this.A0R = true;
        this.A0U = z;
        this.A0Y = false;
        this.A09 = j2;
        this.A07 = j3;
        this.A0W = false;
        this.A0d = str3;
        this.A0c = str4;
        this.A0g = z2;
        this.A0f = z3;
        this.A0S = false;
        this.A0Q = z4;
        this.A0e = z5;
        this.A0B = null;
        this.A0h = false;
        this.A0Z = null;
        this.A0a = null;
        this.A0J = num2;
        this.A0b = null;
    }

    public C0AO(C03T c03t, C010304s c010304s, C019708v c019708v, Integer num, int i) {
        Integer num2 = C1VU.A00;
        this.A04 = 0;
        this.A0F = c019708v;
        this.A0M = "RL_RN_HERO_CACHE_KEY";
        this.A08 = 0L;
        this.A02 = 524288;
        this.A03 = -1;
        this.A05 = -1;
        this.A00 = -1;
        this.A01 = -1;
        this.A0P = "";
        this.A06 = i;
        this.A0O = "RL_RN_HERO";
        this.A0D = c03t;
        this.A0K = num;
        this.A0E = c010304s;
        this.A0R = true;
        this.A0U = false;
        this.A0Y = false;
        this.A09 = -1L;
        this.A07 = -1L;
        this.A0W = false;
        this.A0d = "";
        this.A0c = "";
        this.A0g = false;
        this.A0f = false;
        this.A0S = false;
        this.A0Q = false;
        this.A0e = false;
        this.A0B = null;
        this.A0h = false;
        this.A0Z = null;
        this.A0a = null;
        this.A0J = num2;
        this.A0b = null;
    }
}
