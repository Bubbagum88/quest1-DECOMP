package X;

/* renamed from: X.0Fp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03660Fp extends AbstractC29511bZ implements C2O1<C03640Fn, C2RN> {
    public final /* synthetic */ long $clientTimestamp;
    public final /* synthetic */ String $sessionToken;
    public final /* synthetic */ C0FZ $tagMetadata;
    public final /* synthetic */ long $videoDuration;
    public final /* synthetic */ String $videoLoggingEventName;
    public final /* synthetic */ long $videoPosition;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C03660Fp(C0FZ c0fz, String str, String str2, long j, long j2, long j3) {
        super(1);
        this.$videoPosition = j;
        this.$videoDuration = j2;
        this.$clientTimestamp = j3;
        this.$videoLoggingEventName = str;
        this.$tagMetadata = c0fz;
        this.$sessionToken = str2;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ C2RN ABE(C03640Fn c03640Fn) {
        C03640Fn c03640Fn2 = c03640Fn;
        C12060fs.A0P(c03640Fn2, 0);
        long j = this.$videoPosition;
        long j2 = this.$videoDuration;
        long j3 = this.$clientTimestamp;
        c03640Fn2.A04(this.$tagMetadata, this.$videoLoggingEventName, this.$sessionToken, j, j2, j3);
        return C2RN.A00;
    }
}
