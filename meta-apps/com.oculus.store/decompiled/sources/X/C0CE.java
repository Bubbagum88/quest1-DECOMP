package X;

/* renamed from: X.0CE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0CE extends AbstractC005402i {
    public static final long serialVersionUID = -1995751016961335956L;
    public final String mActionId;
    public final int mAverageBitrate;
    public final String mCodec;
    public final String mContainerMimeType;
    public final String mEncodingTag;
    public final float mFrameRate;
    public final int mHeight;
    public final int mPeakBitrate;
    public final C0AO mRequest;
    public final int mWidth;

    public C0CE(C0AO c0ao, String str, String str2, String str3, String str4, float f, int i, int i2, int i3, int i4) {
        super(C0CZ.A0Z);
        this.mRequest = c0ao;
        this.mActionId = str;
        this.mCodec = str2;
        this.mContainerMimeType = str3;
        this.mHeight = i;
        this.mWidth = i2;
        this.mFrameRate = f;
        this.mAverageBitrate = i3;
        this.mPeakBitrate = i4;
        this.mEncodingTag = str4;
    }
}
