package X;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
/* renamed from: X.07S, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07S {
    public static final /* synthetic */ InterfaceC06680Rs A00;
    public static final /* synthetic */ C07S[] A01;
    public static final C07S A02;
    public static final C07S A03;
    public static final C07S A04;
    public static final C07S A05;
    public static final C07S A06;
    public static final C07S A07;
    public static final C07S A08;
    public static final C07S A09;
    public static final C07S A0A;
    public static final C07S A0B;
    public static final C07S A0C;

    static {
        C07S c07s = new C07S("VIDEO_FRAME_PROCESSOR_RELEASE_FRAME_UPPER_THRESHOLD", 0);
        A0B = c07s;
        C07S c07s2 = new C07S("VIDEO_FRAME_PROCESSOR_RELEASE_FRAME_LOWER_THRESHOLD", 1);
        A0A = c07s2;
        C07S c07s3 = new C07S("EXOPLAYER_THREAD_POLLING_INTERVAL_MS", 2);
        A04 = c07s3;
        C07S c07s4 = new C07S("VIDEO_WIDTH_TO_ENABLE_SR_EFFECTS", 3);
        A0C = c07s4;
        C07S c07s5 = new C07S("THREAD_SLEEP_TIME_MS_FOR_DECODER_INIT_FAILURE", 4);
        A09 = c07s5;
        C07S c07s6 = new C07S("MAXIMUM_BUFFER_AHEAD_PERIODS", 5);
        A06 = c07s6;
        C07S c07s7 = new C07S("BUFFER_VERY_LATE_THRESHOLD_US", 6);
        A03 = c07s7;
        C07S c07s8 = new C07S("AUDIO_TRACK_POOL_SIZE_PER_CONFIG", 7);
        A02 = c07s8;
        C07S c07s9 = new C07S("MAX_AUDIO_TRACK_POOL_SIZE", 8);
        A07 = c07s9;
        C07S c07s10 = new C07S("INPUT_BUFFER_GUARD_DROP_BUDGET", 9);
        A05 = c07s10;
        C07S c07s11 = new C07S("PROACTIVE_AV1_INPUT_DROP_SPEED_THRESHOLD_X100", 10);
        A08 = c07s11;
        C07S[] c07sArr = {c07s, c07s2, c07s3, c07s4, c07s5, c07s6, c07s7, c07s8, c07s9, c07s10, c07s11};
        A01 = c07sArr;
        A00 = C12770hQ.A00(c07sArr);
    }

    public C07S(String str, int i) {
    }

    public static C07S valueOf(String str) {
        return (C07S) Enum.valueOf(C07S.class, str);
    }

    public static C07S[] values() {
        return (C07S[]) A01.clone();
    }
}
