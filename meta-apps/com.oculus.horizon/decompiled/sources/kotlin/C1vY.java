package kotlin;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.muxing.MuxerWrapper;
import com.oculus.horizon.capture.VideoCapture;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vY, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vY {
    public static final C1wW A0G = new C1wW() { // from class: X.1wT
        @Override // kotlin.C1wW
        public final void A5G(C1v1 c1v1) {
        }

        @Override // kotlin.C1wW
        public final void onSuccess() {
        }
    };
    public C1Y9 A00;

    @Nullable
    public C1w7 A01;

    @Nullable
    public C09581vt A02;
    public HashMap<C1w3, C1wX> A03;
    public final Handler A05;
    public final C1Ys A06;
    public final C1wY A07;
    public final C1lf A09;
    public volatile long A0A;
    public volatile boolean A0B;
    public volatile boolean A0C;
    public volatile boolean A0D;
    public volatile boolean A0E;
    public volatile int[] A0F = new int[1];
    public final Runnable A08 = new Runnable() { // from class: X.1w5
        public static final String __redex_internal_original_name = "AvRecordingTrackMuxer$1";

        @Override // java.lang.Runnable
        public final void run() {
            C1vY c1vY = this.A00;
            C1w7 c1w7 = c1vY.A01;
            if (c1vY.A0E && c1vY.A04.compareAndSet(false, true)) {
                c1vY.A0E = false;
                if (c1w7 != null) {
                    C1v2 c1v2 = new C1v2("Timeout while waiting for first samples for muxing", null, 21003);
                    C1vY.A00(c1v2, c1vY);
                    c1vY.A05.post(new C1w0(c1v2, c1w7, c1vY));
                }
            }
        }
    };
    public AtomicBoolean A04 = C08540qd.A0y();

    public static void A00(C1v1 c1v1, C1vY c1vY) {
        c1v1.A00("muxer_first_samples_written", String.format(null, "v%b_a%b", Boolean.valueOf(c1vY.A0D), Boolean.valueOf(c1vY.A0C)));
        c1v1.A00("muxer_has_started", String.valueOf(c1vY.A0E));
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:10:0x001e  */
    /* JADX WARN: Removed duplicated region for block: B:14:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00c0 A[Catch: IOException | InterruptedException -> 0x0178, TryCatch #1 {IOException | InterruptedException -> 0x0178, blocks: (B:21:0x0051, B:23:0x0058, B:28:0x0068, B:30:0x0070, B:33:0x0076, B:34:0x008f, B:36:0x0097, B:38:0x009d, B:39:0x00a3, B:40:0x00b3, B:41:0x00ba, B:43:0x00c0, B:45:0x00ca, B:47:0x00ce, B:48:0x00d8, B:52:0x00e7, B:51:0x00e1, B:54:0x00eb, B:56:0x00ef), top: B:98:0x0051 }] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00e1 A[Catch: IOException | InterruptedException -> 0x0178, TryCatch #1 {IOException | InterruptedException -> 0x0178, blocks: (B:21:0x0051, B:23:0x0058, B:28:0x0068, B:30:0x0070, B:33:0x0076, B:34:0x008f, B:36:0x0097, B:38:0x009d, B:39:0x00a3, B:40:0x00b3, B:41:0x00ba, B:43:0x00c0, B:45:0x00ca, B:47:0x00ce, B:48:0x00d8, B:52:0x00e7, B:51:0x00e1, B:54:0x00eb, B:56:0x00ef), top: B:98:0x0051 }] */
    /* JADX WARN: Removed duplicated region for block: B:80:0x015c A[Catch: IOException | InterruptedException -> 0x016e, TryCatch #0 {IOException | InterruptedException -> 0x016e, blocks: (B:57:0x00f3, B:61:0x0101, B:63:0x010b, B:68:0x0118, B:69:0x011e, B:70:0x0135, B:72:0x013b, B:74:0x0145, B:76:0x0149, B:77:0x0153, B:81:0x0162, B:80:0x015c, B:83:0x0166, B:85:0x016a), top: B:96:0x00f3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A01(android.media.MediaCodec.BufferInfo r21, kotlin.C1w3 r22, java.nio.ByteBuffer r23) throws java.lang.InterruptedException {
        /*
            Method dump skipped, instructions count: 420
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1vY.A01(android.media.MediaCodec$BufferInfo, X.1w3, java.nio.ByteBuffer):void");
    }

    /* JADX WARN: Multi-variable type inference failed */
    public final void A02(C1wW c1wW) {
        boolean zA8F;
        this.A0F[0] = 0;
        C1Ys c1Ys = this.A06;
        hashCode();
        VideoCapture.AnonymousClass4 anonymousClass4 = (VideoCapture.AnonymousClass4) c1Ys;
        C08540qd.A1C(anonymousClass4, null);
        Handler handler = this.A05;
        handler.removeCallbacks(this.A08);
        boolean z = this.A0E;
        this.A0E = false;
        C09581vt c09581vt = this.A02;
        boolean zA1V = AnonymousClass000.A1V(c09581vt);
        try {
            if (c09581vt != null) {
                int[] iArr = this.A0F;
                List<MuxerWrapper> list = c09581vt.A04;
                zA1V = !list.isEmpty();
                Iterator<MuxerWrapper> it = list.iterator();
                while (it.hasNext()) {
                    C09571vs next = it.next();
                    synchronized (next) {
                        zA8F = next.A06;
                        try {
                            if (next.A06) {
                                zA8F = next.A01.A8F(iArr);
                            }
                        } finally {
                        }
                    }
                    zA1V &= zA8F;
                }
                this.A0F[0] = 4;
            }
            if (!zA1V && z) {
                C1v2 c1v2 = new C1v2("Muxer output is empty", "low", null, 21001);
                A00(c1v2, this);
                C1wC.A00(handler, c1v2, c1wW);
            } else {
                hashCode();
                C08540qd.A1C(anonymousClass4, null);
                this.A0F[0] = 5;
                C1wC.A01(handler, c1wW);
            }
        } catch (Exception e) {
            C09581vt c09581vt2 = this.A02;
            long j = -1;
            if (c09581vt2.A02 != -1) {
                if (c09581vt2.A00 != -1) {
                    j = (long) ((r2 - r0) * 1.0d);
                }
            }
            long j2 = -1;
            if (c09581vt2.A03 != -1) {
                if (c09581vt2.A01 != -1) {
                    j2 = (long) ((r6 - r0) * 1.0d);
                }
            }
            C1v2 c1v22 = ((j <= -1 || j >= 10000) && (j2 <= -1 || j2 >= 10000)) ? new C1v2("Error while stopping", "medium", e, 21000) : new C1v2("Muxer output is empty - not enough data written", "low", e, 21001);
            A00(c1v22, this);
            C1wC.A00(handler, c1v22, c1wW);
        } finally {
            this.A02 = null;
            this.A01 = null;
        }
    }

    public C1vY(Handler handler, C1lf c1lf, C1Ys c1Ys, C1wY c1wY) {
        this.A05 = handler;
        this.A06 = c1Ys;
        this.A09 = c1lf;
        this.A07 = c1wY;
    }
}
