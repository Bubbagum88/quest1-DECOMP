package X;

import android.content.Context;
import android.media.metrics.LogSessionId;
import android.media.metrics.MediaMetricsManager;
import android.media.metrics.NetworkEvent;
import android.media.metrics.PlaybackErrorEvent;
import android.media.metrics.PlaybackMetrics;
import android.media.metrics.PlaybackSession;
import android.media.metrics.PlaybackStateEvent;
import android.media.metrics.TrackChangeEvent;
import android.os.SystemClock;
import android.util.Pair;
import androidx.media3.common.Timeline;
import java.io.IOException;
import java.util.HashMap;
import java.util.concurrent.Executor;

/* renamed from: X.0P2, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P2 implements InterfaceC07960Wt, C0PI {
    public int A00;
    public int A03;
    public int A04;
    public PlaybackMetrics.Builder A05;
    public C0SU A06;
    public C0SU A07;
    public C0SU A08;
    public C01V A09;
    public C0PJ A0A;
    public C0PJ A0B;
    public C0PJ A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public int A0G;
    public int A0H;
    public String A0I;
    public final Context A0K;
    public final C0PA A0L;
    public final PlaybackSession A0N;
    public final Executor A0M = C0KY.A00();
    public final C0NS A0P = new C0NS();
    public final C0V3 A0O = new C0V3();
    public final HashMap<String, Long> A0Q = new HashMap<>();
    public final HashMap<String, Long> A0R = new HashMap<>();
    public final long A0J = SystemClock.elapsedRealtime();
    public int A02 = 0;
    public int A01 = 0;

    public C0P2(Context context, PlaybackSession playbackSession) {
        this.A0K = context.getApplicationContext();
        this.A0N = playbackSession;
        C0P6 c0p6 = new C0P6();
        this.A0L = c0p6;
        c0p6.A02 = this;
    }

    public static C0P2 A00(Context context) {
        MediaMetricsManager mediaMetricsManager = (MediaMetricsManager) context.getSystemService("media_metrics");
        if (mediaMetricsManager == null) {
            return null;
        }
        return new C0P2(context, mediaMetricsManager.createPlaybackSession());
    }

    /* JADX WARN: Removed duplicated region for block: B:16:0x0051  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A01() {
        /*
            r8 = this;
            android.media.metrics.PlaybackMetrics$Builder r1 = r8.A05
            r5 = 0
            if (r1 == 0) goto L65
            boolean r0 = r8.A0F
            if (r0 == 0) goto L65
            int r0 = r8.A00
            r1.setAudioUnderrunCount(r0)
            android.media.metrics.PlaybackMetrics$Builder r1 = r8.A05
            int r0 = r8.A0G
            r1.setVideoFramesDropped(r0)
            android.media.metrics.PlaybackMetrics$Builder r1 = r8.A05
            int r0 = r8.A0H
            r1.setVideoFramesPlayed(r0)
            java.util.HashMap<java.lang.String, java.lang.Long> r1 = r8.A0R
            java.lang.String r0 = r8.A0I
            java.lang.Object r0 = r1.get(r0)
            java.lang.Number r0 = (java.lang.Number) r0
            android.media.metrics.PlaybackMetrics$Builder r2 = r8.A05
            r6 = 0
            if (r0 != 0) goto L7e
            r0 = 0
        L2e:
            r2.setNetworkTransferDurationMillis(r0)
            java.util.HashMap<java.lang.String, java.lang.Long> r1 = r8.A0Q
            java.lang.String r0 = r8.A0I
            java.lang.Object r3 = r1.get(r0)
            java.lang.Number r3 = (java.lang.Number) r3
            android.media.metrics.PlaybackMetrics$Builder r2 = r8.A05
            if (r3 != 0) goto L79
            r0 = 0
        L41:
            r2.setNetworkBytesRead(r0)
            android.media.metrics.PlaybackMetrics$Builder r4 = r8.A05
            if (r3 == 0) goto L51
            long r2 = r3.longValue()
            int r1 = (r2 > r6 ? 1 : (r2 == r6 ? 0 : -1))
            r0 = 1
            if (r1 > 0) goto L52
        L51:
            r0 = 0
        L52:
            r4.setStreamSource(r0)
            android.media.metrics.PlaybackMetrics$Builder r0 = r8.A05
            android.media.metrics.PlaybackMetrics r2 = r0.build()
            java.util.concurrent.Executor r1 = r8.A0M
            X.0PG r0 = new X.0PG
            r0.<init>()
            r1.execute(r0)
        L65:
            r0 = 0
            r8.A05 = r0
            r8.A0I = r0
            r8.A00 = r5
            r8.A0G = r5
            r8.A0H = r5
            r8.A08 = r0
            r8.A06 = r0
            r8.A07 = r0
            r8.A0F = r5
            return
        L79:
            long r0 = r3.longValue()
            goto L41
        L7e:
            long r0 = r0.longValue()
            goto L2e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P2.A01():void");
    }

    private void A02(C0SU c0su, int i, int i2, long j) {
        TrackChangeEvent.Builder timeSinceCreatedMillis = new TrackChangeEvent.Builder(i).setTimeSinceCreatedMillis(j - this.A0J);
        if (c0su != null) {
            timeSinceCreatedMillis.setTrackState(1);
            timeSinceCreatedMillis.setTrackChangeReason(i2 != 1 ? i2 != 2 ? i2 != 3 ? 1 : 4 : 3 : 2);
            String str = c0su.A0X;
            if (str != null) {
                timeSinceCreatedMillis.setContainerMimeType(str);
            }
            String str2 = c0su.A0b;
            if (str2 != null) {
                timeSinceCreatedMillis.setSampleMimeType(str2);
            }
            String str3 = c0su.A0W;
            if (str3 != null) {
                timeSinceCreatedMillis.setCodecName(str3);
            }
            int i3 = c0su.A05;
            if (i3 != -1) {
                timeSinceCreatedMillis.setBitrate(i3);
            }
            int i4 = c0su.A0Q;
            if (i4 != -1) {
                timeSinceCreatedMillis.setWidth(i4);
            }
            int i5 = c0su.A0D;
            if (i5 != -1) {
                timeSinceCreatedMillis.setHeight(i5);
            }
            int i6 = c0su.A06;
            if (i6 != -1) {
                timeSinceCreatedMillis.setChannelCount(i6);
            }
            int i7 = c0su.A0L;
            if (i7 != -1) {
                timeSinceCreatedMillis.setAudioSampleRate(i7);
            }
            String str4 = c0su.A0a;
            if (str4 != null) {
                String[] strArrSplit = str4.split("-", -1);
                Pair pairCreate = Pair.create(strArrSplit[0], strArrSplit.length >= 2 ? strArrSplit[1] : null);
                timeSinceCreatedMillis.setLanguage((String) pairCreate.first);
                Object obj = pairCreate.second;
                if (obj != null) {
                    timeSinceCreatedMillis.setLanguageRegion((String) obj);
                }
            }
            float f = c0su.A01;
            if (f != -1.0f) {
                timeSinceCreatedMillis.setVideoFrameRate(f);
            }
        } else {
            timeSinceCreatedMillis.setTrackState(0);
        }
        this.A0F = true;
        final TrackChangeEvent trackChangeEventBuild = timeSinceCreatedMillis.build();
        this.A0M.execute(new Runnable() { // from class: X.0PD
            public static final String __redex_internal_original_name = "MediaMetricsListener$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                this.A0A(trackChangeEventBuild);
            }
        });
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to find 'out' block for switch in B:52:0x00b2. Please report as an issue. */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0071  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00b5  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x00df  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A03(androidx.media3.common.Timeline r9, X.C0PM r10) {
        /*
            Method dump skipped, instructions count: 294
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P2.A03(androidx.media3.common.Timeline, X.0PM):void");
    }

    private boolean A04(C0PJ c0pj) {
        String str;
        if (c0pj != null) {
            String str2 = c0pj.A02;
            C0P6 c0p6 = (C0P6) this.A0L;
            synchronized (c0p6) {
                str = c0p6.A03;
            }
            if (str2.equals(str)) {
                return true;
            }
        }
        return false;
    }

    public final LogSessionId A05() {
        return this.A0N.getSessionId();
    }

    public final /* synthetic */ void A06(NetworkEvent networkEvent) {
        this.A0N.reportNetworkEvent(networkEvent);
    }

    public final /* synthetic */ void A07(PlaybackErrorEvent playbackErrorEvent) {
        this.A0N.reportPlaybackErrorEvent(playbackErrorEvent);
    }

    public final /* synthetic */ void A08(PlaybackMetrics playbackMetrics) {
        this.A0N.reportPlaybackMetrics(playbackMetrics);
    }

    public final /* synthetic */ void A09(PlaybackStateEvent playbackStateEvent) {
        this.A0N.reportPlaybackStateEvent(playbackStateEvent);
    }

    public final /* synthetic */ void A0A(TrackChangeEvent trackChangeEvent) {
        this.A0N.reportTrackChangeEvent(trackChangeEvent);
    }

    @Override // X.C0PI
    public final void ADC(String str) {
    }

    @Override // X.InterfaceC07960Wt
    public final void ADV(C0P5 c0p5, int i, long j) {
        String str;
        C0PM c0pm = c0p5.A09;
        if (c0pm != null) {
            C0PA c0pa = this.A0L;
            Timeline timeline = c0p5.A07;
            C0P6 c0p6 = (C0P6) c0pa;
            synchronized (c0p6) {
                str = C0P6.A00(c0p6, c0pm, C0V3.A01(c0p6.A04, timeline, c0pm.A04)).A05;
            }
            HashMap<String, Long> map = this.A0Q;
            Long l = map.get(str);
            HashMap<String, Long> map2 = this.A0R;
            Long l2 = map2.get(str);
            AnonymousClass001.A1E(str, map, (l == null ? 0L : l.longValue()) + j);
            AnonymousClass001.A1E(str, map2, (l2 != null ? l2.longValue() : 0L) + i);
        }
    }

    @Override // X.InterfaceC07960Wt
    public final void ADy(C0P5 c0p5, C05740Ny c05740Ny) {
        String str;
        C0PM c0pm = c0p5.A09;
        if (c0pm != null) {
            C0SU c0su = c05740Ny.A05;
            c0su.getClass();
            int i = c05740Ny.A01;
            C0PA c0pa = this.A0L;
            Timeline timeline = c0p5.A07;
            C0P6 c0p6 = (C0P6) c0pa;
            synchronized (c0p6) {
                str = C0P6.A00(c0p6, c0pm, timeline.A0C(c0p6.A04, c0pm.A04).A00).A05;
            }
            C0PJ c0pj = new C0PJ(c0su, str, i);
            int i2 = c05740Ny.A02;
            if (i2 != 0) {
                if (i2 == 1) {
                    this.A0A = c0pj;
                    return;
                } else if (i2 != 2) {
                    if (i2 == 3) {
                        this.A0B = c0pj;
                        return;
                    }
                    return;
                }
            }
            this.A0C = c0pj;
        }
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AE6(Exception exc) {
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AE9(int i) {
    }

    /* JADX WARN: Removed duplicated region for block: B:101:0x01c7  */
    /* JADX WARN: Removed duplicated region for block: B:112:0x01f4  */
    /* JADX WARN: Removed duplicated region for block: B:162:0x02d2 A[PHI: r5
  0x02d2: PHI (r5v20 int) = (r5v19 int), (r5v18 int), (r5v18 int), (r5v18 int) binds: [B:160:0x02cd, B:145:0x02a6, B:146:0x02a8, B:147:0x02aa] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:231:0x03b9  */
    /* JADX WARN: Removed duplicated region for block: B:245:0x03ed  */
    /* JADX WARN: Removed duplicated region for block: B:255:0x0406  */
    /* JADX WARN: Removed duplicated region for block: B:275:0x0454  */
    /* JADX WARN: Removed duplicated region for block: B:276:0x0457  */
    /* JADX WARN: Removed duplicated region for block: B:277:0x045a  */
    /* JADX WARN: Removed duplicated region for block: B:278:0x045d  */
    /* JADX WARN: Removed duplicated region for block: B:279:0x0460  */
    /* JADX WARN: Removed duplicated region for block: B:71:0x0154  */
    /* JADX WARN: Removed duplicated region for block: B:78:0x016d  */
    /* JADX WARN: Removed duplicated region for block: B:90:0x019a  */
    @Override // X.InterfaceC07960Wt
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void AEI(X.AnonymousClass024 r22, X.C0P9 r23) throws java.lang.NumberFormatException {
        /*
            Method dump skipped, instructions count: 1200
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0P2.AEI(X.024, X.0P9):void");
    }

    @Override // X.InterfaceC07960Wt
    public final void AFA(C05740Ny c05740Ny, IOException iOException) {
        this.A04 = c05740Ny.A00;
    }

    @Override // X.InterfaceC07960Wt
    public final void AFt(C01V c01v) {
        this.A09 = c01v;
    }

    @Override // X.InterfaceC07960Wt
    public final void AG4(C02u c02u, int i) {
        if (i == 1) {
            this.A0E = true;
        }
        this.A03 = i;
    }

    @Override // X.InterfaceC07960Wt
    public final /* synthetic */ void AGb(int i, boolean z) {
    }

    @Override // X.C0PI
    public final void AH4(C0P5 c0p5, String str) {
        C0PM c0pm = c0p5.A09;
        if (c0pm == null || !AnonymousClass002.A1N(c0pm.A00, -1)) {
            A01();
            this.A0I = str;
            this.A05 = new PlaybackMetrics.Builder().setPlayerName("ExoPlayer").setPlayerVersion("2.8.1");
            A03(c0p5.A07, c0pm);
        }
    }

    @Override // X.C0PI
    public final void AH5(C0P5 c0p5, String str) {
    }

    @Override // X.C0PI
    public final void AH6(C0P5 c0p5, String str, boolean z) {
        C0PM c0pm = c0p5.A09;
        if ((c0pm == null || !AnonymousClass002.A1N(c0pm.A00, -1)) && str.equals(this.A0I)) {
            A01();
        }
        this.A0R.remove(str);
        this.A0Q.remove(str);
    }

    @Override // X.InterfaceC07960Wt
    public final void AI2(C012605r c012605r) {
        this.A0G += c012605r.A04;
        this.A0H += c012605r.A0C;
    }

    @Override // X.InterfaceC07960Wt
    public final void AIB(C012305n c012305n) {
        C0PJ c0pj = this.A0C;
        if (c0pj != null) {
            C0SU c0su = c0pj.A01;
            if (c0su.A0D == -1) {
                C06750Sa c06750Sa = new C06750Sa(c0su);
                c06750Sa.A0O = c012305n.A02;
                c06750Sa.A0B = c012305n.A01;
                this.A0C = new C0PJ(AnonymousClass000.A0N(c06750Sa), c0pj.A02, c0pj.A00);
            }
        }
    }
}
