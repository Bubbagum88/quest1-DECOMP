package X;

import android.os.Handler;
import android.os.Looper;
import android.view.FrameMetrics;
import android.view.Window;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1RF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1RF {
    public static final long A0F;
    public static final long A0G;
    public double A00;
    public double A01;
    public double A02;
    public double A03;
    public int A04;
    public long A05;
    public long A06;
    public long A07;
    public long A08;
    public long A09;
    public long A0A;
    public final Window A0B;
    public final C1RD A0C;
    public final C1RI A0D;
    public final Handler A0E;

    static {
        TimeUnit timeUnit = TimeUnit.SECONDS;
        A0F = timeUnit.toMillis(30L);
        A0G = timeUnit.toMillis(30L);
    }

    public C1RF(Window window, C1RI c1ri) {
        this.A0D = c1ri;
        this.A0B = window;
        Handler handler = new Handler(Looper.getMainLooper());
        this.A0E = handler;
        this.A0C = new C1RD(handler, new Window.OnFrameMetricsAvailableListener() { // from class: X.1RH
            @Override // android.view.Window.OnFrameMetricsAvailableListener
            public final void onFrameMetricsAvailable(Window window2, FrameMetrics frameMetrics, int i) {
                C12060fs.A0P(frameMetrics, 1);
                long metric = frameMetrics.getMetric(11) - frameMetrics.getMetric(10);
                if (metric > 0) {
                    C1RF c1rf = this.A00;
                    c1rf.A0A += TimeUnit.NANOSECONDS.toMillis(metric);
                    c1rf.A02 += Math.min(metric / c1rf.A08, 1000.0d);
                }
                C1RF c1rf2 = this.A00;
                long j = c1rf2.A08;
                if (metric >= j - 100000) {
                    c1rf2.A03 += Math.min(metric / j, 1000.0d);
                }
                long j2 = c1rf2.A07;
                if (metric >= j2) {
                    c1rf2.A01 += Math.min(metric / j2, 1000.0d);
                }
                long j3 = c1rf2.A06;
                if (metric >= j3) {
                    c1rf2.A00 += Math.min(metric / j3, 1000.0d);
                }
                c1rf2.A04 += i;
            }
        }, window);
        this.A08 = 16666666L;
        this.A07 = 33333333L;
        this.A06 = 66666664L;
    }

    public final void A00() {
        this.A05 = System.nanoTime();
        C1RD c1rd = this.A0C;
        if (c1rd.A00) {
            c1rd.A00 = false;
            c1rd.A03.removeOnFrameMetricsAvailableListener(c1rd.A02);
        }
        this.A0E.post(new Runnable() { // from class: X.1RG
            public static final String __redex_internal_original_name = "FrameMetricsFramePerformanceLogger$disable$2";

            @Override // java.lang.Runnable
            public final void run() {
                C1RF c1rf = this.A00;
                long jMin = (long) Math.min(c1rf.A0A, C1RF.A0F);
                if (jMin < 0) {
                    jMin = 0;
                }
                double dMin = Math.min(c1rf.A03, 10000.0d);
                double dMin2 = Math.min(c1rf.A00, 10000.0d);
                long jMin2 = (long) Math.min(TimeUnit.NANOSECONDS.toMillis(c1rf.A05 - c1rf.A09), C1RF.A0G);
                if (jMin2 < 0) {
                    jMin2 = 0;
                }
                C1RI c1ri = c1rf.A0D;
                int i = c1rf.A04;
                QuickPerformanceLogger quickPerformanceLogger = c1ri.A01;
                MarkerEditor markerEditorWithMarker = quickPerformanceLogger.withMarker(707006990);
                markerEditorWithMarker.annotate("sfd", dMin);
                markerEditorWithMarker.annotate("lfd", dMin2);
                markerEditorWithMarker.annotate("ts", jMin2);
                markerEditorWithMarker.annotate("tracker_version", "frame_metrics");
                markerEditorWithMarker.annotate("total_stall_time", jMin);
                markerEditorWithMarker.annotate("drop_count", i);
                markerEditorWithMarker.markerEditingCompleted();
                quickPerformanceLogger.markerEnd(707006990, (short) 2);
                c1rf.A0A = 0L;
                c1rf.A02 = 0.0d;
                c1rf.A03 = 0.0d;
                c1rf.A01 = 0.0d;
                c1rf.A00 = 0.0d;
                c1rf.A04 = 0;
                c1rf.A09 = 0L;
                c1rf.A05 = 0L;
            }
        });
    }
}
