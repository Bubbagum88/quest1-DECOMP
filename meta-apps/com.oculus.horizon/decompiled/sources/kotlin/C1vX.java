package kotlin;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.os.Handler;
import androidx.annotation.RequiresApi;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.muxing.MuxerWrapper;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@RequiresApi(18)
@TargetApi(18)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1vX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1vX {
    public int A00;
    public Handler A01;
    public EnumC09621vx A02;
    public C1Ys A03;
    public C1vY A04;
    public Map<C1w3, InterfaceC09391va> A05 = AnonymousClass000.A0l();
    public final Handler A06;

    @Nullable
    public volatile InterfaceC08691bb A07;

    public static void A00(final C1Z2 c1z2, final C1vX c1vX, final List list) {
        EnumC09621vx enumC09621vx = c1vX.A02;
        EnumC09621vx enumC09621vx2 = EnumC09621vx.STOPPED;
        if (enumC09621vx != enumC09621vx2 && enumC09621vx != EnumC09621vx.PREPARED) {
            c1vX.A05(new C1bf() { // from class: X.1vw
                @Override // kotlin.C1bf
                public final void A5T() {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = c1vX.A02.toString();
                    c1z2.A5J(new C1v2(20004, String.format(null, "prepareRecordingVideo can't be called in %s state", objArrA08)));
                }
            });
            return;
        }
        if (enumC09621vx == enumC09621vx2) {
            Iterator itA0s = C08520qb.A0s(c1vX.A05);
            while (itA0s.hasNext()) {
                ((InterfaceC09391va) itA0s.next()).release();
            }
        }
        EnumC09621vx enumC09621vx3 = EnumC09621vx.PREPARE_STARTED;
        c1vX.A02 = enumC09621vx3;
        enumC09621vx3.toString();
        final C1Z2 c1z22 = new C1Z2() { // from class: X.1w2
            @Override // kotlin.C1Z2
            public final void A5J(final Throwable th) {
                C1vX c1vX2 = c1vX;
                final C1Z2 c1z23 = c1z2;
                c1vX2.A05(new C1bf() { // from class: X.1wO
                    @Override // kotlin.C1bf
                    public final void A5T() {
                        c1z23.A5J(th);
                    }
                });
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                C1vX c1vX2 = c1vX;
                EnumC09621vx enumC09621vx4 = EnumC09621vx.PREPARED;
                c1vX2.A02 = enumC09621vx4;
                enumC09621vx4.toString();
                c1z2.onSuccess();
            }
        };
        C09411vc c09411vc = new C09411vc(c1vX.A01, new C1Z2() { // from class: X.1vZ
            @Override // kotlin.C1Z2
            public final void A5J(final Throwable th) {
                C1vX c1vX2 = c1vX;
                final C1Z2 c1z23 = c1z2;
                c1vX2.A05(new C1bf() { // from class: X.1wN
                    @Override // kotlin.C1bf
                    public final void A5T() {
                        c1z23.A5J(th);
                    }
                });
            }

            @Override // kotlin.C1Z2
            public final void onSuccess() {
                C1vX c1vX2 = c1vX;
                List list2 = list;
                C1Z2 c1z23 = c1z22;
                HashMap<C1w3, C1wX> mapA0l = AnonymousClass000.A0l();
                Iterator it = list2.iterator();
                while (it.hasNext()) {
                    InterfaceC09391va interfaceC09391va = c1vX2.A05.get(((InterfaceC09651wa) it.next()).A3n());
                    if (interfaceC09391va != null && interfaceC09391va.A4L()) {
                        C1wX c1wXA3L = interfaceC09391va.A3L();
                        if (c1wXA3L == null) {
                            Object[] objArrA08 = AnonymousClass001.A08();
                            objArrA08[0] = interfaceC09391va.A3n().toString();
                            c1z23.A5J(new C1v2(21002, String.format(null, "One of the configured tracks %s has null Output MediaFormatProvider", objArrA08)));
                            return;
                        }
                        mapA0l.put(interfaceC09391va.A3n(), c1wXA3L);
                    }
                }
                C1vY c1vY = c1vX2.A04;
                c1vY.A03 = mapA0l;
                c1vY.A02(C1vY.A0G);
                c1vY.A0E = false;
                c1z23.onSuccess();
            }
        });
        Iterator it = list.iterator();
        while (it.hasNext()) {
            InterfaceC09651wa interfaceC09651wa = (InterfaceC09651wa) it.next();
            final InterfaceC09391va interfaceC09391va = c1vX.A05.get(interfaceC09651wa.A3n());
            if (interfaceC09391va != null) {
                interfaceC09391va.A7p(c1vX.A04);
                interfaceC09391va.A6I(c09411vc.A00(new Runnable() { // from class: X.1wA
                    public static final String __redex_internal_original_name = "RecordingThreadController$5";

                    @Override // java.lang.Runnable
                    public final void run() {
                        interfaceC09391va.release();
                    }
                }), interfaceC09651wa);
            }
        }
        c09411vc.A01();
    }

    public final void A03(final C1v1 c1v1) {
        final InterfaceC08691bb interfaceC08691bb = this.A07;
        if (interfaceC08691bb != null) {
            this.A07 = null;
            c1v1.A01(A02());
            this.A06.post(new Runnable() { // from class: X.1bc
                public static final String __redex_internal_original_name = "RecordingThreadController$17";

                @Override // java.lang.Runnable
                public final void run() {
                    C1v1 c1v12 = c1v1;
                    interfaceC08691bb.A57(c1v12 instanceof C1v2 ? (C1v2) c1v12 : new C1v2(c1v12));
                }
            });
        } else {
            C1Ys c1Ys = this.A03;
            hashCode();
            A01();
            C08530qc.A1K(c1Ys, "recording_controller_error", c1v1);
        }
    }

    public final void A04(C1Y9 c1y9, InterfaceC08691bb interfaceC08691bb, final C1bf c1bf) {
        this.A03.A4j(19, "recording_start_requested");
        final EnumC09621vx enumC09621vx = this.A02;
        if (enumC09621vx == EnumC09621vx.RECORDING) {
            A03(new C1v2("Recording video has already started"));
            c1bf.A5T();
            return;
        }
        if (enumC09621vx != EnumC09621vx.PREPARED) {
            A05(new C1bf() { // from class: X.1kG
                @Override // kotlin.C1bf
                public final void A5T() {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = enumC09621vx;
                    this.A03(new C1v2(String.format(null, "prepare must be called before start. Current state: %s", objArrA08)));
                    c1bf.A5T();
                }
            });
            return;
        }
        EnumC09621vx enumC09621vx2 = EnumC09621vx.RECORDING_STARTED;
        this.A02 = enumC09621vx2;
        enumC09621vx2.toString();
        this.A07 = interfaceC08691bb;
        C1vY c1vY = this.A04;
        c1vY.A01 = new C1w7(c1bf, this);
        c1vY.A00 = c1y9;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        HashMap<C1w3, C1wX> map = c1vY.A03;
        C1w3 c1w3 = C1w3.AUDIO;
        arrayListA0j.add(new C09571vs(c1vY.A03.get(c1w3), c1vY.A03.get(C1w3.VIDEO), c1vY.A06, map.get(c1w3) != null ? new InterfaceC09631vy() { // from class: X.1wg
            public int A00;
            public int A01;
            public MediaMuxer A02;
            public volatile boolean A03;
            public volatile boolean A04;
            public volatile boolean A05;
            public volatile boolean A06;

            @Override // kotlin.InterfaceC09631vy
            public final void A1m(String str) throws IOException {
                this.A02 = new MediaMuxer(str, 0);
                this.A03 = false;
                this.A05 = false;
            }

            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.InterfaceC09631vy
            public final boolean A8F(int[] iArr) throws IllegalStateException, IOException {
                try {
                    boolean z = true;
                    if (this.A02 == null || ((this.A04 && !this.A03) || (this.A06 && !this.A05))) {
                        z = false;
                    } else {
                        iArr[0] = 1;
                        int i = C09721wh.A00;
                        C09721wh.A00 = i - 1;
                        if (i > 0) {
                            try {
                                Thread.sleep(10000L);
                            } catch (InterruptedException unused) {
                            }
                        }
                        this.A02.stop();
                        iArr[0] = 2;
                        this.A02.release();
                        iArr[0] = 3;
                    }
                    return z;
                } finally {
                    this.A03 = false;
                    this.A05 = false;
                    this.A02 = null;
                    this.A00 = 0;
                    this.A01 = 0;
                }
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7Z(MediaFormat mediaFormat) {
                this.A00 = this.A02.addTrack(mediaFormat);
                this.A04 = true;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7g(int i) {
                this.A02.setOrientationHint(i);
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7r(MediaFormat mediaFormat) {
                this.A01 = this.A02.addTrack(mediaFormat);
                this.A06 = true;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A99(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException {
                this.A02.writeSampleData(this.A00, byteBuffer, bufferInfo);
                this.A03 = true;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A9I(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException {
                if ((bufferInfo.flags & 2) == 0) {
                    this.A02.writeSampleData(this.A01, byteBuffer, bufferInfo);
                    this.A05 = true;
                }
            }

            @Override // kotlin.InterfaceC09631vy
            public final void start() throws IOException {
                this.A02.start();
            }
        } : new InterfaceC09631vy() { // from class: X.1wf
            public int A00;

            @Nullable
            public MediaMuxer A01;
            public volatile boolean A02;
            public volatile boolean A03;

            @Override // kotlin.InterfaceC09631vy
            public final void A1m(String str) throws IOException {
                this.A01 = new MediaMuxer(str, 0);
                this.A02 = false;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7Z(MediaFormat mediaFormat) {
                throw AnonymousClass001.A01("VideoOnlyMuxer does not accept an audio format.");
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7g(int i) {
                MediaMuxer mediaMuxer = this.A01;
                if (mediaMuxer != null) {
                    mediaMuxer.setOrientationHint(i);
                }
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A7r(MediaFormat mediaFormat) {
                MediaMuxer mediaMuxer = this.A01;
                if (mediaMuxer != null) {
                    this.A00 = mediaMuxer.addTrack(mediaFormat);
                    this.A03 = true;
                }
            }

            @Override // kotlin.InterfaceC09631vy
            public final boolean A8F(int[] iArr) throws IllegalStateException, IOException {
                boolean z;
                if (this.A01 == null || (this.A03 && !this.A02)) {
                    z = false;
                } else {
                    z = true;
                    this.A01.stop();
                    this.A01.release();
                }
                this.A02 = false;
                this.A01 = null;
                this.A00 = 0;
                return z;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A99(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException {
                throw AnonymousClass001.A01("VideoOnlyMuxer does not have audio to write.");
            }

            @Override // kotlin.InterfaceC09631vy
            public final void A9I(MediaCodec.BufferInfo bufferInfo, ByteBuffer byteBuffer) throws IOException {
                MediaMuxer mediaMuxer;
                if ((bufferInfo.flags & 2) != 0 || (mediaMuxer = this.A01) == null) {
                    return;
                }
                mediaMuxer.writeSampleData(this.A00, byteBuffer, bufferInfo);
                this.A02 = true;
            }

            @Override // kotlin.InterfaceC09631vy
            public final void start() throws IOException {
                MediaMuxer mediaMuxer = this.A01;
                if (mediaMuxer != null) {
                    mediaMuxer.start();
                }
            }
        }, c1y9.A00.getAbsolutePath()));
        C09581vt c09581vt = new C09581vt(arrayListA0j);
        c1vY.A02 = c09581vt;
        Iterator<MuxerWrapper> it = c09581vt.A04.iterator();
        while (it.hasNext()) {
            it.next();
        }
        c1vY.A0C = false;
        c1vY.A0D = false;
        c1vY.A04.set(false);
        Map<C1w3, InterfaceC09391va> map2 = this.A05;
        Iterator itA0s = C08520qb.A0s(map2);
        int i = 0;
        while (itA0s.hasNext()) {
            if (((InterfaceC09391va) itA0s.next()).A4L()) {
                i++;
            }
        }
        AtomicInteger atomicInteger = new AtomicInteger(i);
        Iterator itA0s2 = C08520qb.A0s(map2);
        while (itA0s2.hasNext()) {
            final InterfaceC09391va interfaceC09391va = (InterfaceC09391va) itA0s2.next();
            if (interfaceC09391va.A4L()) {
                interfaceC09391va.A84(new C1Z2() { // from class: X.1bg
                    @Override // kotlin.C1Z2
                    public final void A5J(Throwable th) {
                        C1vX c1vX = this;
                        c1vX.A03(new C1v2(th));
                        c1vX.A05(c1bf);
                    }

                    @Override // kotlin.C1Z2
                    public final void onSuccess() {
                    }
                }, new C1k0(interfaceC09391va, c1bf, this, atomicInteger));
            }
        }
    }

    @VisibleForTesting
    public final void A05(@Nullable final C1bf c1bf) {
        A06(new C1bf() { // from class: X.1vb
            @Override // kotlin.C1bf
            public final void A5T() {
                C1vX c1vX = this;
                c1vX.A00 = 4;
                EnumC09621vx enumC09621vx = EnumC09621vx.STOPPED;
                c1vX.A02 = enumC09621vx;
                enumC09621vx.toString();
                Iterator itA0s = C08520qb.A0s(c1vX.A05);
                while (itA0s.hasNext()) {
                    ((InterfaceC09391va) itA0s.next()).release();
                }
                c1vX.A07 = null;
                c1vX.A00 = 5;
                C1bf c1bf2 = c1bf;
                if (c1bf2 != null) {
                    c1bf2.A5T();
                }
            }
        });
    }

    public final void A06(final C1bf c1bf) {
        EnumC09621vx enumC09621vx;
        C1wW c1wW;
        EnumC09621vx enumC09621vx2 = this.A02;
        if (enumC09621vx2 == EnumC09621vx.STOPPED || enumC09621vx2 == (enumC09621vx = EnumC09621vx.STOP_STARTED)) {
            c1bf.A5T();
            return;
        }
        if (enumC09621vx2 == EnumC09621vx.PREPARED) {
            this.A02 = enumC09621vx;
            enumC09621vx.toString();
            A05(new C1bf() { // from class: X.1wZ
                @Override // kotlin.C1bf
                public final void A5T() {
                    c1bf.A5T();
                }
            });
            return;
        }
        this.A00 = 0;
        this.A02 = enumC09621vx;
        enumC09621vx.toString();
        final C09551vq c09551vq = new C09551vq(this.A01, new C1wW() { // from class: X.1kF
            @Override // kotlin.C1wW
            public final void A5G(C1v1 c1v1) {
                C1vX c1vX = this;
                c1vX.A03(c1v1);
                c1vX.A05(c1bf);
            }

            @Override // kotlin.C1wW
            public final void onSuccess() {
                final C1vX c1vX = this;
                c1vX.A00 = 2;
                final C1bf c1bf2 = c1bf;
                c1vX.A04.A02(new C1wW() { // from class: X.1kE
                    @Override // kotlin.C1wW
                    public final void A5G(C1v1 c1v1) {
                        boolean z = c1v1 instanceof C1v2;
                        C1vX c1vX2 = c1vX;
                        if (z) {
                            c1vX2.A03(c1v1);
                        } else {
                            c1vX2.A03(new C1v2(c1v1));
                        }
                        c1vX2.A05(c1bf2);
                    }

                    @Override // kotlin.C1wW
                    public final void onSuccess() {
                        final C1vX c1vX2 = c1vX;
                        c1vX2.A00 = 3;
                        c1vX2.A03.A4j(19, "recording_stop_finished");
                        final InterfaceC08691bb interfaceC08691bb = c1vX2.A07;
                        if (interfaceC08691bb != null) {
                            c1vX2.A07 = null;
                            c1vX2.A06.post(new Runnable() { // from class: X.1be
                                public static final String __redex_internal_original_name = "RecordingThreadController$16";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    interfaceC08691bb.A58();
                                }
                            });
                        }
                        Iterator itA0s = C08520qb.A0s(c1vX2.A05);
                        while (itA0s.hasNext()) {
                            ((InterfaceC09391va) itA0s.next()).A7p(null);
                        }
                        c1vX2.A05(c1bf2);
                    }
                });
            }
        });
        Map<C1w3, InterfaceC09391va> map = this.A05;
        Iterator itA0s = C08520qb.A0s(map);
        while (itA0s.hasNext()) {
            InterfaceC09391va interfaceC09391va = (InterfaceC09391va) itA0s.next();
            if (interfaceC09391va.A4L()) {
                synchronized (c09551vq) {
                    if (c09551vq.A01) {
                        throw AnonymousClass000.A0J("Cannot generate callbacks after complete is called");
                    }
                    c09551vq.A00++;
                    c1wW = new C1wW() { // from class: X.1vo
                        @Override // kotlin.C1wW
                        public final void A5G(C1v1 c1v1) {
                            C09551vq c09551vq2 = c09551vq;
                            synchronized (c09551vq2) {
                                c09551vq2.A02 = true;
                                C1wC.A00(c09551vq2.A03, c1v1, c09551vq2.A04);
                                while (true) {
                                    LinkedList<Runnable> linkedList = c09551vq2.A05;
                                    if (!linkedList.isEmpty()) {
                                        linkedList.pop().run();
                                    }
                                }
                            }
                        }

                        @Override // kotlin.C1wW
                        public final void onSuccess() {
                            C09551vq c09551vq2 = c09551vq;
                            synchronized (c09551vq2) {
                                int iAddAndGet = c09551vq2.A06.addAndGet(1);
                                if (!c09551vq2.A02 && c09551vq2.A01 && iAddAndGet == c09551vq2.A00) {
                                    C1wC.A01(c09551vq2.A03, c09551vq2.A04);
                                }
                            }
                        }
                    };
                }
                interfaceC09391va.A8D(c1wW);
            }
        }
        Iterator itA0s2 = C08520qb.A0s(map);
        while (itA0s2.hasNext()) {
            itA0s2.next();
        }
        this.A00 = 1;
        synchronized (c09551vq) {
            try {
                c09551vq.A01 = true;
                if (c09551vq.A06.get() == c09551vq.A00) {
                    C1wC.A01(c09551vq.A03, c09551vq.A04);
                }
            } catch (Throwable th) {
            }
        }
    }

    public C1vX(Handler handler, C1Ys c1Ys) {
        this.A06 = handler;
        this.A03 = c1Ys;
        EnumC09621vx enumC09621vx = EnumC09621vx.STOPPED;
        this.A02 = enumC09621vx;
        enumC09621vx.toString();
    }

    public final String A01() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        Iterator itA0r = C08530qc.A0r(this.A05);
        while (itA0r.hasNext()) {
            sbA0b.append(itA0r.next());
            sbA0b.append(",");
        }
        return sbA0b.toString();
    }

    public final Map<String, String> A02() {
        HashMap mapA0l = AnonymousClass000.A0l();
        Iterator itA0s = C08520qb.A0s(this.A05);
        while (itA0s.hasNext()) {
            Map<String, String> mapA2m = ((InterfaceC09391va) itA0s.next()).A2m();
            if (mapA2m != null) {
                mapA0l.putAll(mapA2m);
            }
        }
        C1vY c1vY = this.A04;
        HashMap mapA0q = C08540qd.A0q(1);
        mapA0q.put("recording_muxer_stop_progress", String.valueOf(c1vY.A0F[0]));
        mapA0l.putAll(mapA0q);
        mapA0l.put("recording_contrl_stop_progress", String.valueOf(this.A00));
        return mapA0l;
    }
}
