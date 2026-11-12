package X;

import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import android.util.Pair;
import android.view.Surface;
import java.nio.ByteBuffer;

/* renamed from: X.0Q6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q6 implements C0SO {
    public MediaFormat A00;
    public boolean A02;
    public final MediaCodec A03;
    public volatile boolean A04 = false;
    public boolean A01 = true;

    public C0Q6(MediaCodec mediaCodec) {
        this.A03 = mediaCodec;
    }

    @Override // X.C0SO
    public final void A2o(MediaCrypto mediaCrypto, MediaFormat mediaFormat, Surface surface, Object obj, int i) {
        this.A03.configure(mediaFormat, surface, mediaCrypto, i);
        this.A00 = mediaFormat;
    }

    @Override // X.C0SK
    public final int A3p() {
        return this.A03.dequeueInputBuffer(0L);
    }

    @Override // X.C0SK
    public final int A3r(MediaCodec.BufferInfo bufferInfo) {
        int iDequeueOutputBuffer;
        if (this.A04 && C07Q.A03(C07O.A1R)) {
            Log.w("SyncMediaCodecAdapterExt", "Skipping dequeueOutputBuffer: codec already released");
            return -1;
        }
        do {
            iDequeueOutputBuffer = this.A03.dequeueOutputBuffer(bufferInfo, 0L);
        } while (iDequeueOutputBuffer == -3);
        return iDequeueOutputBuffer;
    }

    @Override // X.C0SK
    public final void A3s() {
        C0A5.A00.accept(this.A03);
    }

    @Override // X.C0SO
    public final MediaFormat A6D() {
        return this.A00;
    }

    @Override // X.C0SK
    public final ByteBuffer A7d(int i) {
        return this.A03.getInputBuffer(i);
    }

    @Override // X.C0SO
    public final /* synthetic */ Integer A7w() {
        return C1VU.A00;
    }

    @Override // X.C0SK
    public final ByteBuffer A8d(int i) {
        if (!this.A04 || !C07Q.A03(C07O.A1R)) {
            return this.A03.getOutputBuffer(i);
        }
        Log.w("SyncMediaCodecAdapterExt", "Skipping getOutputBuffer: codec already released");
        return null;
    }

    @Override // X.C0SK
    public final MediaFormat A8e() {
        return this.A03.getOutputFormat();
    }

    @Override // X.C0SO
    public final Pair<Long, Integer> A8j() {
        return AnonymousClass002.A0a(AnonymousClass002.A0g(), 0);
    }

    @Override // X.C0SO
    public final int AAA() {
        return 0;
    }

    @Override // X.C0SO
    public final /* synthetic */ boolean ABo() {
        return false;
    }

    @Override // X.C0SO
    public final boolean ABr() {
        return this.A01;
    }

    @Override // X.C0SO
    public final boolean ABu() {
        return this.A02;
    }

    @Override // X.C0SO
    public final /* synthetic */ boolean ABv(int i) {
        return false;
    }

    @Override // X.C0SK
    public final boolean ACr() {
        return false;
    }

    @Override // X.C0SK
    public final void AJO(int i, int i2, int i3, long j, int i4) throws MediaCodec.CryptoException {
        this.A03.queueInputBuffer(i, i2, i3, j, i4);
    }

    @Override // X.C0SK
    public final void AJR(C0QS c0qs, int i, int i2, int i3, long j) throws MediaCodec.CryptoException {
        this.A03.queueSecureInputBuffer(i, i2, c0qs.A04, j, i3);
    }

    @Override // X.C0SK
    public final void AJx() {
        this.A04 = true;
        this.A03.release();
    }

    @Override // X.C0SK
    public final void AK5(int i, long j) {
        if (this.A04 && C07Q.A03(C07O.A1R)) {
            Log.w("SyncMediaCodecAdapterExt", "Skipping releaseOutputBuffer: codec already released");
        } else {
            this.A03.releaseOutputBuffer(i, j);
        }
    }

    @Override // X.C0SK
    public final void AK6(int i, boolean z) {
        if (this.A04 && C07Q.A03(C07O.A1R)) {
            Log.w("SyncMediaCodecAdapterExt", "Skipping releaseOutputBuffer: codec already released");
        } else {
            this.A03.releaseOutputBuffer(i, z);
        }
    }

    @Override // X.C0SK
    public final void AM0(Handler handler, final C0R4 c0r4) {
        this.A03.setOnFrameRenderedListener(new MediaCodec.OnFrameRenderedListener() { // from class: X.0Qe
            @Override // android.media.MediaCodec.OnFrameRenderedListener
            public final void onFrameRendered(MediaCodec mediaCodec, long j, long j2) {
                c0r4.AEh(j);
            }
        }, handler);
    }

    @Override // X.C0SK
    public final void AM2(Surface surface) {
        this.A03.setOutputSurface(surface);
    }

    @Override // X.C0SK
    public final void AM3(Bundle bundle) {
        this.A03.setParameters(bundle);
    }

    @Override // X.C0SO
    public final void AMD(boolean z) {
        this.A01 = z;
    }

    @Override // X.C0SO
    public final void AMO(boolean z) {
        this.A02 = z;
    }

    @Override // X.C0SK
    public final void AMf(int i) {
        this.A03.setVideoScalingMode(i);
    }

    @Override // X.C0SK
    public final void flush() {
        this.A03.flush();
    }

    @Override // X.C0SO
    public final void reset() {
        this.A03.reset();
        this.A01 = true;
        this.A00 = null;
    }

    @Override // X.C0SO
    public final void start() {
        this.A03.start();
    }

    @Override // X.C0SO
    public final void stop() {
        this.A03.stop();
    }
}
