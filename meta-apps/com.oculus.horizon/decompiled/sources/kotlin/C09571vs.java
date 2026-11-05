package kotlin;

import android.annotation.TargetApi;
import android.media.MediaFormat;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import java.util.concurrent.CountDownLatch;
import javax.annotation.Nullable;

@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09571vs {

    @Nullable
    public CountDownLatch A00;
    public final InterfaceC09631vy A01;

    @Nullable
    public final C1wX A02;

    @Nullable
    public final C1wX A03;

    @Nullable
    public final C1Ys A04;
    public final String A05;
    public volatile boolean A06;
    public volatile boolean A07;

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r4v0 X.1vs) */
    public static synchronized void A00(C09571vs c09571vs) throws IOException {
        C1wX c1wX;
        C1wX c1wX2;
        MediaFormat mediaFormatA3K;
        MediaFormat mediaFormatA3K2;
        synchronized (c09571vs) {
            if (!c09571vs.A06 && !c09571vs.A07 && (((c1wX = c09571vs.A02) == null || c1wX.A3K() != null) && ((c1wX2 = c09571vs.A03) == null || c1wX2.A3K() != null))) {
                InterfaceC09631vy interfaceC09631vy = c09571vs.A01;
                interfaceC09631vy.A1m(c09571vs.A05);
                if (c1wX != null && (mediaFormatA3K2 = c1wX.A3K()) != null) {
                    interfaceC09631vy.A7Z(mediaFormatA3K2);
                }
                if (c1wX2 != null && (mediaFormatA3K = c1wX2.A3K()) != null) {
                    interfaceC09631vy.A7r(mediaFormatA3K);
                }
                interfaceC09631vy.A7g(0);
                interfaceC09631vy.start();
                c09571vs.A06 = true;
            }
        }
    }

    public C09571vs(C1wX c1wX, C1wX c1wX2, @Nullable C1Ys c1Ys, @Nullable InterfaceC09631vy interfaceC09631vy, String str) {
        this.A01 = interfaceC09631vy;
        this.A05 = str;
        this.A02 = c1wX;
        this.A03 = c1wX2;
        if (c1wX != null && c1wX2 != null) {
            this.A00 = new CountDownLatch(2);
        }
        this.A04 = c1Ys;
    }
}
