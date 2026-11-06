package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0BH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BH extends AbstractC29511bZ implements C1Hd<C2RN> {
    public final /* synthetic */ long $cacheSizeBefore;
    public final /* synthetic */ int $cachedVideoCountAfter;
    public final /* synthetic */ long $evictedBytes;
    public final /* synthetic */ String $reason;
    public final /* synthetic */ String $videoId;
    public final /* synthetic */ C0B4 this$0;
    public final /* synthetic */ C2O1<C0DW, C2RN> $detail = null;
    public final /* synthetic */ C2O1<String, C2RN> $videoCallback = null;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0BH(C0B4 c0b4, String str, String str2, int i, long j, long j2) {
        super(0);
        this.$videoId = str;
        this.this$0 = c0b4;
        this.$reason = str2;
        this.$evictedBytes = j;
        this.$cacheSizeBefore = j2;
        this.$cachedVideoCountAfter = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.C1Hd
    public final /* bridge */ /* synthetic */ C2RN ABD() {
        if (this.$detail != null) {
            final String str = this.$videoId;
            String str2 = this.$reason;
            C12060fs.A0P(str2, 0);
            final Integer num = str2.equals("lru_policy") ? C1VU.A00 : str2.equals("ttl_eviction") ? C1VU.A01 : C1VU.A02;
            final long j = this.$evictedBytes;
            final long j2 = this.$cacheSizeBefore;
            final long j3 = this.this$0.A01;
            final int i = this.$cachedVideoCountAfter;
            final Integer num2 = C1VU.A00;
            try {
                this.$detail.ABE(new C01K(num, num2, str, i, j, j2, j3) { // from class: X.0DW
                    public final int A00;
                    public final long A01;
                    public final long A02;
                    public final long A03;
                    public final Integer A04;
                    public final Integer A05;
                    public final String A06;
                    public final boolean A07;

                    {
                        C12060fs.A0P(str, 0);
                        this.A06 = str;
                        this.A05 = num;
                        this.A03 = j;
                        this.A02 = j2;
                        this.A01 = j3;
                        this.A00 = i;
                        this.A04 = num2;
                        this.A07 = true;
                    }

                    public final boolean equals(Object obj) {
                        if (this != obj) {
                            if (obj instanceof C0DW) {
                                C0DW c0dw = (C0DW) obj;
                                if (!C12060fs.areEqual(this.A06, c0dw.A06) || this.A05 != c0dw.A05 || this.A03 != c0dw.A03 || this.A02 != c0dw.A02 || this.A01 != c0dw.A01 || this.A00 != c0dw.A00 || this.A04 != c0dw.A04 || this.A07 != c0dw.A07) {
                                }
                            }
                            return false;
                        }
                        return true;
                    }

                    public final int hashCode() {
                        String str3;
                        String str4;
                        int iA07 = AnonymousClass000.A07(this.A06);
                        int iIntValue = this.A05.intValue();
                        switch (iIntValue) {
                            case 1:
                                str3 = "TTL_EVICTION";
                                break;
                            case 2:
                                str3 = "API_EVICTION";
                                break;
                            case 3:
                                str3 = "USER_DELETED";
                                break;
                            case 4:
                                str3 = "CONTENT_EXPIRED";
                                break;
                            case 5:
                                str3 = "CONTENT_INVALIDATED";
                                break;
                            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                str3 = "FEED_CACHE_PURGE";
                                break;
                            case 7:
                                str3 = "STALE_CLEANUP";
                                break;
                            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                                str3 = "SEEN";
                                break;
                            case 9:
                                str3 = "DOWNLOAD_FAILED";
                                break;
                            case 10:
                                str3 = "OTHER";
                                break;
                            default:
                                str3 = "LRU_EVICTION";
                                break;
                        }
                        int iA04 = (AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A04(AnonymousClass002.A0H(str3, iIntValue, iA07), this.A03), this.A02), this.A01) + this.A00) * 31;
                        int iIntValue2 = this.A04.intValue();
                        switch (iIntValue2) {
                            case 1:
                                str4 = "QUEUED";
                                break;
                            case 2:
                                str4 = "PREPARING";
                                break;
                            case 3:
                                str4 = "DOWNLOADING";
                                break;
                            case 4:
                                str4 = "PAUSED";
                                break;
                            case 5:
                                str4 = "COMPLETED";
                                break;
                            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                                str4 = "FAILED";
                                break;
                            case 7:
                                str4 = "EVICTED";
                                break;
                            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                                str4 = "CANCELLED";
                                break;
                            default:
                                str4 = "UNKNOWN";
                                break;
                        }
                        return (AnonymousClass002.A0H(str4, iIntValue2, iA04) + AnonymousClass002.A01(this.A07 ? 1 : 0)) * 31;
                    }
                });
            } catch (Exception e) {
                AnonymousClass001.A1J("onEvictionDetail callback threw for videoId=%s", "OfflineCacheEvictionHandler", e, new Object[]{this.$videoId});
            }
        }
        C2O1<String, C2RN> c2o1 = this.$videoCallback;
        if (c2o1 != null) {
            c2o1.ABE(this.$videoId);
        }
        return C2RN.A00;
    }
}
