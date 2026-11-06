package X;

/* renamed from: X.0SH, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SH extends Exception {
    public final C0SZ codecInfo;
    public final String diagnosticInfo;
    public final C0SH fallbackDecoderInitializationException;
    public final String mimeType;
    public final boolean secureDecoderRequired;

    public C0SH(C0SU c0su, Throwable th, int i, boolean z) {
        this(AnonymousClass002.A0l(c0su, "], ", AnonymousClass001.A0p("Decoder init failed: [", i)), c0su.A0b, AbstractC10410d4.A0J("androidx.media3.exoplayer.mediacodec.MediaCodecRenderer2_", "neg_", Math.abs(i)), th, null, null, z);
    }

    public C0SH(String str, String str2, String str3, Throwable th, C0SZ c0sz, C0SH c0sh, boolean z) {
        super(str, th);
        this.mimeType = str2;
        this.secureDecoderRequired = z;
        this.codecInfo = c0sz;
        this.diagnosticInfo = str3;
        this.fallbackDecoderInitializationException = c0sh;
    }
}
