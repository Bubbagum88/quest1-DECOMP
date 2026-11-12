package X;

import android.media.MediaCodec;
import android.media.MediaFormat;
import android.os.SystemClock;
import android.util.Log;
import com.facebook.common.time.RealtimeSinceBootClock;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Deque;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.ScheduledFuture;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0SX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0SX implements C0TB {
    public static final C0SX A0A = new C0SX();
    public ScheduledExecutorService A03;
    public ScheduledFuture<?> A04;
    public final Object A05 = AnonymousClass000.A0b();
    public final Map<String, Deque<C07080Th>> A07 = AnonymousClass000.A0w();
    public final Map<String, Deque<C07080Th>> A08 = AnonymousClass000.A0w();
    public int A00 = 0;
    public int A01 = 0;
    public final Map<String, Integer> A06 = AnonymousClass000.A0w();
    public final Set<String> A09 = AnonymousClass000.A0x();
    public long A02 = 0;

    /* JADX WARN: Incorrect types in method signature: (Ljava/util/Map<Ljava/lang/String;Ljava/util/Deque<LX/0Th;>;>;JJLjava/util/List<LX/0Th;>;)I */
    public static int A00(List list, Map map, long j, long j2) {
        Iterator itA10 = AnonymousClass002.A10(map);
        int i = 0;
        while (itA10.hasNext()) {
            Deque deque = (Deque) AnonymousClass002.A0h(itA10);
            Iterator it = deque.iterator();
            while (it.hasNext()) {
                C07080Th c07080Th = (C07080Th) it.next();
                if (j - c07080Th.A00 >= j2) {
                    list.add(c07080Th);
                    it.remove();
                    i++;
                }
            }
            if (deque.isEmpty()) {
                itA10.remove();
            }
        }
        return i;
    }

    private C0SO A01(AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, boolean z) throws IOException, C07120Tl {
        C0SO c0q6;
        C0SO c0so;
        if (A06(c06810Sg, str, z)) {
            synchronized (this.A05) {
                Deque<C07080Th> deque = this.A08.get(str);
                if (deque == null || deque.isEmpty()) {
                    c0so = null;
                } else {
                    c0so = deque.pollFirst().A01;
                    this.A01--;
                }
            }
            if (c0so != null) {
                abstractC07000Sz.A05(num, str, c0so.hashCode(), z);
                return c0so;
            }
        }
        try {
            C12060fs.A0V(str, num);
            C05380Mm c05380Mm = new C05380Mm(num, str, RealtimeSinceBootClock.A00.now(), z);
            boolean z2 = c06810Sg.A0b;
            if (z && "meta.dav1d.av1.decoder".equals(str)) {
                try {
                    c0q6 = (C0SO) AnonymousClass003.A0T(Class.forName("exoplayer2.av1.src.Dav1dMediaCodecAdapter"));
                } catch (Exception e) {
                    Log.w("MediaCodecPoolV2", AbstractC10410d4.A0G("Exception instantiating exoplayer2.av1.src.Dav1dMediaCodecAdapter: ", e.getMessage()));
                }
            } else {
                MediaCodec mediaCodecCreateByCodecName = MediaCodec.createByCodecName(str);
                if (z2 && mediaCodecCreateByCodecName == null) {
                    throw AnonymousClass000.A0T(AbstractC10410d4.A0G("MediaCodec.createByCodecName returned null for ", str));
                }
                c0q6 = new C0Q6(mediaCodecCreateByCodecName);
            }
            abstractC07000Sz.A04(c05380Mm, c0q6.hashCode());
            return c0q6;
        } catch (Exception e2) {
            throw new C07120Tl(str, e2);
        }
    }

    private void A02(int i) {
        if (i > 0) {
            this.A02 = i;
            ScheduledExecutorService scheduledExecutorServiceNewSingleThreadScheduledExecutor = this.A03;
            if (scheduledExecutorServiceNewSingleThreadScheduledExecutor == null) {
                scheduledExecutorServiceNewSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor(new ThreadFactoryC30271cu(2));
                this.A03 = scheduledExecutorServiceNewSingleThreadScheduledExecutor;
            }
            if (this.A04 == null) {
                long jMax = Math.max(1000L, this.A02 / 2);
                this.A04 = scheduledExecutorServiceNewSingleThreadScheduledExecutor.scheduleWithFixedDelay(new Runnable() { // from class: X.07U
                    public static final String __redex_internal_original_name = "MediaCodecPoolV2$$ExternalSyntheticLambda1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0SX c0sx = this.A00;
                        long jUptimeMillis = SystemClock.uptimeMillis();
                        ArrayList arrayListA0t = AnonymousClass000.A0t();
                        synchronized (c0sx.A05) {
                            long j = c0sx.A02;
                            if (j > 0) {
                                c0sx.A00 -= C0SX.A00(arrayListA0t, c0sx.A07, jUptimeMillis, j);
                                c0sx.A01 -= C0SX.A00(arrayListA0t, c0sx.A08, jUptimeMillis, j);
                            }
                            if (c0sx.A00 == 0 && c0sx.A01 == 0) {
                                ScheduledFuture<?> scheduledFuture = c0sx.A04;
                                if (scheduledFuture != null) {
                                    scheduledFuture.cancel(false);
                                    c0sx.A04 = null;
                                }
                                ScheduledExecutorService scheduledExecutorService = c0sx.A03;
                                if (scheduledExecutorService != null) {
                                    scheduledExecutorService.shutdown();
                                    c0sx.A03 = null;
                                }
                            }
                        }
                        C0SX.A04(arrayListA0t);
                    }
                }, jMax, jMax, TimeUnit.MILLISECONDS);
            }
        }
    }

    private void A03(String str) {
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        synchronized (this.A05) {
            Map<String, Integer> map = this.A06;
            int iIntValue = map.getOrDefault(str, 0).intValue() + 1;
            AnonymousClass001.A1G(str, map, iIntValue);
            if (iIntValue >= 3) {
                this.A09.add(str);
                Deque<C07080Th> dequeRemove = this.A07.remove(str);
                if (dequeRemove != null) {
                    arrayListA0t.addAll(dequeRemove);
                    this.A00 -= dequeRemove.size();
                }
                Log.w("MediaCodecPoolV2", AbstractC10410d4.A0X("flush reuse circuit-broken for codec=", str, " after ", " failures", iIntValue));
            }
        }
        A04(arrayListA0t);
    }

    public static void A04(List<C07080Th> list) {
        for (C07080Th c07080Th : list) {
            try {
                c07080Th.A01.AJx();
            } catch (RuntimeException unused) {
            }
            C07070Tg c07070Tg = c07080Th.A02;
            if (c07070Tg != null) {
                c07070Tg.A01.release();
                c07070Tg.A00.release();
            }
        }
    }

    public static boolean A05(MediaFormat mediaFormat, MediaFormat mediaFormat2, String str) {
        Integer numValueOf;
        Integer numValueOf2;
        try {
            numValueOf = Integer.valueOf(mediaFormat.getInteger(str));
        } catch (RuntimeException unused) {
            numValueOf = null;
        }
        try {
            numValueOf2 = Integer.valueOf(mediaFormat2.getInteger(str));
        } catch (RuntimeException unused2) {
            numValueOf2 = null;
        }
        if (numValueOf != null) {
            if (numValueOf2 != null && numValueOf2.intValue() <= numValueOf.intValue()) {
                return true;
            }
        } else if (numValueOf2 == null) {
            return true;
        }
        return false;
    }

    public static boolean A06(C06810Sg c06810Sg, String str, boolean z) {
        boolean z2;
        Set<String> set = c06810Sg.A0A;
        if (set != null && !set.isEmpty() && !set.contains(AnonymousClass001.A0h(str))) {
            return false;
        }
        if ("meta.dav1d.av1.decoder".equals(str)) {
            return c06810Sg.A0Y;
        }
        if (z) {
            if (c06810Sg.A0O) {
                return true;
            }
            if (!c06810Sg.A0c) {
                return false;
            }
            z2 = c06810Sg.A0Z;
        } else {
            if (c06810Sg.A0M) {
                return true;
            }
            if (!c06810Sg.A0c) {
                return false;
            }
            z2 = c06810Sg.A0X;
        }
        return z2;
    }

    @Override // X.C0TB
    public final C0SO A1M(AbstractC07000Sz abstractC07000Sz, C06810Sg c06810Sg, Integer num, String str, boolean z) {
        return A01(abstractC07000Sz, c06810Sg, num, str, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:108:0x007c A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:111:0x00ba A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:118:0x00a3 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0079 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:93:0x00e5 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @Override // X.C0TB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0SO A1N(android.media.MediaFormat r18, android.view.Surface r19, X.AbstractC07000Sz r20, X.C06810Sg r21, java.lang.Integer r22, java.lang.String r23, boolean r24) {
        /*
            Method dump skipped, instructions count: 307
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SX.A1N(android.media.MediaFormat, android.view.Surface, X.0Sz, X.0Sg, java.lang.Integer, java.lang.String, boolean):X.0SO");
    }

    /* JADX WARN: Removed duplicated region for block: B:65:0x00de  */
    @Override // X.C0TB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AK3(X.AbstractC07000Sz r10, X.C06810Sg r11, java.lang.Integer r12, java.lang.String r13, X.C0SO r14, boolean r15) {
        /*
            Method dump skipped, instructions count: 410
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0SX.AK3(X.0Sz, X.0Sg, java.lang.Integer, java.lang.String, X.0SO, boolean):void");
    }
}
