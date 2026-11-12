package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;

/* renamed from: X.02g, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005202g extends AbstractC005402i {
    public static final long serialVersionUID = 5103025038320311429L;
    public final String errorCode;
    public final String errorDetails;
    public final String errorDomain;
    public final String videoId;

    public C005202g(String str, String str2, String str3, String str4) {
        super(C0CZ.A0R);
        this.videoId = str;
        this.errorDomain = str2;
        this.errorCode = str3;
        this.errorDetails = str4;
    }

    public static void A00(VpsEventCallback vpsEventCallback, String str, String str2, String str3, String str4) {
        vpsEventCallback.A2M(new C005202g(str, str2, str3, str4));
    }
}
