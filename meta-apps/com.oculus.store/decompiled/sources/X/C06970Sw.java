package X;

import android.media.MediaCodec;

/* renamed from: X.0Sw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06970Sw extends C0U0 {
    public final C0SZ codecInfo;
    public final String diagnosticInfo;
    public final int errorCode;

    public C06970Sw(Throwable th, C0SZ c0sz) {
        super(AbstractC10410d4.A0G("Decoder failed: ", c0sz == null ? null : c0sz.A06), th);
        this.codecInfo = c0sz;
        boolean z = th instanceof MediaCodec.CodecException;
        this.diagnosticInfo = z ? ((MediaCodec.CodecException) th).getDiagnosticInfo() : null;
        this.errorCode = z ? ((MediaCodec.CodecException) th).getErrorCode() : 0;
    }
}
