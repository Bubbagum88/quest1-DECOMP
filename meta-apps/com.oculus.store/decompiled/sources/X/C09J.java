package X;

import android.media.MediaCodec;
import android.os.Build;

/* renamed from: X.09J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09J extends C07R {
    public static final C017507t A00 = new C017507t();
    public static final InterfaceC017807y A01 = new C017907z();

    @Override // X.C07R
    public final void A00() {
        if (Build.VERSION.SDK_INT >= 35) {
            C0A5.A00 = new C0A7() { // from class: X.09r
                @Override // X.C0A7
                public final /* bridge */ /* synthetic */ void accept(Object obj) {
                    MediaCodec mediaCodec = (MediaCodec) obj;
                    C12060fs.A0P(mediaCodec, 0);
                    mediaCodec.detachOutputSurface();
                }
            };
        }
    }
}
