package X;

/* renamed from: X.0FD, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0FD {
    public final int A00;
    public final int A01;
    public final int A02;
    public final int A03;
    public final int A04;
    public final C000900h A05;
    public final Boolean A06;
    public final Integer A07;
    public final Long A08;
    public final Long A09;
    public final Long A0A;
    public final Long A0B;
    public final Long A0C;
    public final Long A0D;
    public final Long A0E;
    public final Long A0F;
    public final String A0G;
    public final String A0H;
    public final String A0I;
    public final boolean A0J;
    public final boolean A0K;
    public final boolean A0L;

    public C0FD(C000900h c000900h, Boolean bool, Integer num, Long l, Long l2, Long l3, Long l4, Long l5, Long l6, Long l7, Long l8, String str, String str2, String str3, int i, int i2, int i3, int i4, int i5, boolean z, boolean z2, boolean z3) {
        this.A0G = str;
        this.A07 = num;
        this.A0B = l;
        this.A0C = l2;
        this.A0D = l3;
        this.A08 = l4;
        this.A0F = l5;
        this.A09 = l6;
        this.A0H = str2;
        this.A0A = l7;
        this.A0I = str3;
        this.A0J = z;
        this.A05 = c000900h;
        this.A02 = i;
        this.A03 = i2;
        this.A00 = i3;
        this.A04 = i4;
        this.A01 = i5;
        this.A0K = z2;
        this.A06 = bool;
        this.A0L = z3;
        this.A0E = l8;
    }

    public final String toString() {
        StringBuilder sbA0o = AnonymousClass000.A0o("StartedBufferingDiagnostics{failedRequestType=");
        sbA0o.append(this.A0G);
        sbA0o.append(", lastHttpStatus=");
        sbA0o.append(this.A07);
        sbA0o.append(", lastLoadErrorAgeMs=");
        sbA0o.append(this.A0B);
        sbA0o.append(", lastManifestLoadSuccessAgeMs=");
        sbA0o.append(this.A0C);
        sbA0o.append(", lastMediaLoadSuccessAgeMs=");
        sbA0o.append(this.A0D);
        sbA0o.append(", audioBufferedDurationMs=");
        sbA0o.append(this.A08);
        sbA0o.append(", videoBufferedDurationMs=");
        sbA0o.append(this.A0F);
        sbA0o.append(", bufferEndToLiveHeadDeltaMs=");
        sbA0o.append(this.A09);
        sbA0o.append(", lastLatencyActionType=");
        sbA0o.append(this.A0H);
        sbA0o.append(", lastLatencyActionAgeMs=");
        sbA0o.append(this.A0A);
        sbA0o.append(", latencyLevel=");
        sbA0o.append(this.A0I);
        sbA0o.append(", isAudioStalling=");
        sbA0o.append(this.A0J);
        sbA0o.append(", liveState=");
        sbA0o.append(this.A05);
        sbA0o.append(", manifestLoadFailureCount=");
        sbA0o.append(this.A02);
        sbA0o.append(", videoChunkLoadFailureCount=");
        sbA0o.append(this.A03);
        sbA0o.append(", audioChunkLoadFailureCount=");
        sbA0o.append(this.A00);
        sbA0o.append(", videoInitLoadFailureCount=");
        sbA0o.append(this.A04);
        sbA0o.append(", audioInitLoadFailureCount=");
        sbA0o.append(this.A01);
        sbA0o.append(", isLoading=");
        sbA0o.append(this.A0K);
        sbA0o.append(", loadControlWantsLoading=");
        sbA0o.append(this.A06);
        sbA0o.append(", isNetworkRequestInFlight=");
        sbA0o.append(this.A0L);
        sbA0o.append(", oldestNetworkRequestAgeMs=");
        sbA0o.append(this.A0E);
        return AnonymousClass002.A0q(sbA0o);
    }
}
