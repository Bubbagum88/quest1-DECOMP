package X;

/* renamed from: X.0Mj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05350Mj extends AbstractC005402i {
    public final EnumC05370Ml action;
    public final int codecInstanceId;
    public final String codecName;
    public final Boolean isVideo;
    public final C02I source;
    public final long timeMs;

    public C05350Mj(EnumC05370Ml enumC05370Ml, C02I c02i, Boolean bool, String str, int i, long j) {
        super(C0CZ.A0O);
        this.timeMs = j;
        this.isVideo = bool;
        this.codecName = str;
        this.action = enumC05370Ml;
        this.source = c02i;
        this.codecInstanceId = i;
    }
}
