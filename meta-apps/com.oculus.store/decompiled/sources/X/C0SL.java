package X;

import android.media.MediaCodec;
import android.media.MediaCrypto;
import android.media.MediaFormat;
import android.os.Bundle;
import android.os.Handler;
import android.util.Pair;
import android.view.Surface;
import java.nio.ByteBuffer;

/* renamed from: X.0SL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SL implements C0SO {
    public String A00;
    public C0SO A01;
    public C0SM A02;

    @Override // X.C0SO
    public final void A2o(MediaCrypto mediaCrypto, MediaFormat mediaFormat, Surface surface, Object obj, int i) {
        this.A01.A2o(mediaCrypto, mediaFormat, surface, obj, i);
    }

    @Override // X.C0SK
    public final int A3p() {
        return this.A01.A3p();
    }

    @Override // X.C0SK
    public final int A3r(MediaCodec.BufferInfo bufferInfo) {
        return this.A01.A3r(bufferInfo);
    }

    @Override // X.C0SK
    public final void A3s() {
        this.A01.A3s();
    }

    @Override // X.C0SO
    public final /* synthetic */ MediaFormat A6D() {
        return null;
    }

    @Override // X.C0SK
    public final ByteBuffer A7d(int i) {
        return this.A01.A7d(i);
    }

    @Override // X.C0SO
    public final Integer A7w() {
        return this.A01.A7w();
    }

    @Override // X.C0SK
    public final ByteBuffer A8d(int i) {
        return this.A01.A8d(i);
    }

    @Override // X.C0SK
    public final MediaFormat A8e() {
        return this.A01.A8e();
    }

    @Override // X.C0SO
    public final Pair<Long, Integer> A8j() {
        return this.A01.A8j();
    }

    @Override // X.C0SO
    public final int AAA() {
        return this.A01.AAA();
    }

    @Override // X.C0SO
    public final boolean ABo() {
        return this.A01.ABo();
    }

    @Override // X.C0SO
    public final /* synthetic */ boolean ABr() {
        return true;
    }

    @Override // X.C0SO
    public final /* synthetic */ boolean ABu() {
        return false;
    }

    @Override // X.C0SO
    public final boolean ABv(int i) {
        return this.A01.ABv(i);
    }

    @Override // X.C0SK
    public final boolean ACr() {
        return this.A01.ACr();
    }

    @Override // X.C0SK
    public final void AJO(int i, int i2, int i3, long j, int i4) {
        this.A01.AJO(i, i2, i3, j, i4);
    }

    @Override // X.C0SK
    public final void AJR(C0QS c0qs, int i, int i2, int i3, long j) {
        this.A01.AJR(c0qs, i, i2, i3, j);
    }

    @Override // X.C0SK
    public final void AJx() {
        C0SM c0sm = this.A02;
        C0SO c0so = this.A01;
        String str = this.A00;
        C06910Sq c06910Sq = C06910Sq.A00;
        boolean z = c0sm.A03;
        c06910Sq.AK3(c0sm.A00.A00, c0sm.A01, C1VU.A01, str, c0so, z);
    }

    @Override // X.C0SK
    public final void AK5(int i, long j) {
        this.A01.AK5(i, j);
    }

    @Override // X.C0SK
    public final void AK6(int i, boolean z) {
        this.A01.AK6(i, z);
    }

    @Override // X.C0SK
    public final void AM0(Handler handler, C0R4 c0r4) {
        this.A01.AM0(handler, c0r4);
    }

    @Override // X.C0SK
    public final void AM2(Surface surface) {
        this.A01.AM2(surface);
    }

    @Override // X.C0SK
    public final void AM3(Bundle bundle) {
        this.A01.AM3(bundle);
    }

    @Override // X.C0SO
    public final /* synthetic */ void AMD(boolean z) {
    }

    @Override // X.C0SO
    public final /* synthetic */ void AMO(boolean z) {
    }

    @Override // X.C0SK
    public final void AMf(int i) {
        this.A01.AMf(i);
    }

    @Override // X.C0SK
    public final void flush() {
        this.A01.flush();
    }

    @Override // X.C0SO
    public final void reset() {
        this.A01.reset();
    }

    @Override // X.C0SO
    public final void start() {
        this.A01.start();
    }

    @Override // X.C0SO
    public final void stop() {
        this.A01.stop();
    }
}
