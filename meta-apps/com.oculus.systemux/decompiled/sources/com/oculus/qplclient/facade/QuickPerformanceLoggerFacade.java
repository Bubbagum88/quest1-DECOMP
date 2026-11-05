package com.oculus.qplclient.facade;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.base.lwperf.perfstats.PerfStats;
import com.facebook.quicklog.EventBuilder;
import com.facebook.quicklog.MarkerEditor;
import com.facebook.quicklog.PointData;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.qplclient.QplClient;
import java.util.Arrays;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.DoubleFunction;
import java.util.function.IntFunction;
import java.util.function.LongFunction;
import java.util.stream.Collectors;
import java.util.stream.IntStream;

/* loaded from: classes.dex */
public class QuickPerformanceLoggerFacade implements QuickPerformanceLogger {
    private static QuickPerformanceLoggerFacade sFacade;
    private QplClient mQplClient;

    public void clearModuleTags(short s) {
    }

    public void dropAllInstancesOfMarker(int i) {
    }

    public void dropAllInstancesOfMarker(int i, int i2) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void endAllInstancesOfMarker(int i, short s) {
    }

    public void endAllInstancesOfMarker(int i, short s, int i2) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void endAllMarkers(short s, boolean z) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public boolean isMarkerOn(int i) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public boolean isMarkerOn(int i, int i2) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public boolean isMarkerOn(int i, int i2, boolean z) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public boolean isMarkerOn(int i, boolean z) {
        return false;
    }

    public void markEvent(int i, String str, int i2) {
    }

    public EventBuilder markEventBuilder(int i, int i2, String str) {
        return null;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public EventBuilder markEventBuilder(int i, String str) {
        return null;
    }

    public void markJoinRequestForE2E(int i, int i2, String str) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
    }

    public void markJoinResponseForE2E(int i, int i2, String str) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markJoinResponseForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
    }

    public void markerAnnotateCrucialForUserFlow(int i, int i2, String str, int i3) {
    }

    public void markerAnnotateCrucialForUserFlow(int i, int i2, String str, String str2) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerDrop(int i) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerDrop(int i, int i2) {
    }

    public void markerDropForUserFlow(int i, int i2) {
    }

    public void markerDropForUserFlow(int i, int i2, long j, TimeUnit timeUnit) {
    }

    public void markerGenerate(int i, short s, long j, TimeUnit timeUnit) {
    }

    public void markerGenerateWithAnnotations(int i, short s, long j, TimeUnit timeUnit, @Nullable Map<String, String> map) {
    }

    public void markerGenerateWithAnnotationsForUserFlow(int i, short s, long j, TimeUnit timeUnit, @Nullable Map<String, String> map) {
    }

    public void markerLinkPivot(int i, int i2, String str) {
    }

    public void markerStartForE2E(int i, int i2, String str) {
    }

    public void markerStartForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit) {
    }

    public void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit, int i3) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerTag(int i, int i2, String str) {
    }

    public void markerTag(int i, String str) {
    }

    public void moduleTag(short s, String str) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public int sampleRateForMarker(int i) {
        return 0;
    }

    public void setMissingConfigSampleRate(int i, int i2) {
    }

    public void updateListenerMarkers() {
    }

    public MarkerEditor withMarker(int i) {
        return null;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public MarkerEditor withMarker(int i, int i2) {
        return null;
    }

    private QuickPerformanceLoggerFacade(QplClient qplClient) {
        this.mQplClient = qplClient;
    }

    public static void init(QplClient qplClient) {
        if (sFacade != null) {
            return;
        }
        synchronized (QuickPerformanceLoggerFacade.class) {
            if (sFacade != null) {
                return;
            }
            sFacade = new QuickPerformanceLoggerFacade(qplClient);
            QuickPerformanceLoggerProvider.setQuickPerformanceLogger(sFacade);
        }
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public void markerStart(int i) {
        this.mQplClient.markerStart(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, boolean z) {
        this.mQplClient.markerStart(i);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        throw new UnsupportedOperationException("Oculus QPL client currently doesn't support sampling basis");
    }

    public void markerStartWithSamplingBasis(int i, int i2, String str) {
        throw new UnsupportedOperationException("Oculus QPL client currently doesn't support sampling basis");
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, String str, String str2) {
        this.mQplClient.markerStart(i);
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i);
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, String str, String str2) {
        this.mQplClient.markerStart(i, i2);
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    public void markerStartForUserFlow(int i, int i2, boolean z, long j) {
        this.mQplClient.markerStart(i, i2);
    }

    public void markerStartForUserFlow(int i, int i2, long j, TimeUnit timeUnit, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    public void markerStartForUserFlow(int i, int i2, String str, boolean z, long j) {
        this.mQplClient.markerStart(i, i2);
    }

    public void markerStartForLegacy(int i, long j, TimeUnit timeUnit, PerfStats perfStats) {
        this.mQplClient.markerStart(i);
    }

    public void markerStartForLegacy(int i, int i2, long j, TimeUnit timeUnit, PerfStats perfStats) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public void markerAnnotate(int i, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", strArr));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", strArr), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public void markerAnnotate(int i, String str, int i2) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, int i3) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i3), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$Nb_3nODjGNq4ecJdo1rDZrNf9Sk
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return Integer.toString(i2);
            }
        }).collect(Collectors.toList())));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$X0FF4usy2eHZHelA-43QCaysC-U
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return Integer.toString(i3);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$COG_MZ0Mur66GHm4kz9wAXeFrw0
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        }).collect(Collectors.toList())));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$TVde-Wj4lzMc86PL0JGwHPydmVA
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$o7gQt8T94rCWWy4kcuc3IixEL88
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        }).collect(Collectors.toList())));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$JgdaI34xd-r35j5mZsYEMF-gUS4
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, final boolean[] zArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) IntStream.range(0, zArr.length).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$lN93RVJJvd1bRN219YYzJOVbHJs
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return QuickPerformanceLoggerFacade.lambda$markerAnnotate$6(zArr, i2);
            }
        }).collect(Collectors.toList())));
    }

    static /* synthetic */ String lambda$markerAnnotate$6(boolean[] zArr, int i) {
        return zArr[i] ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false";
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, final boolean[] zArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) IntStream.range(0, zArr.length).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$LAArxZCvBMPF8cJ-_KN4bGu_Ya4
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return QuickPerformanceLoggerFacade.lambda$markerAnnotate$7(zArr, i3);
            }
        }).collect(Collectors.toList())), i2);
    }

    static /* synthetic */ String lambda$markerAnnotate$7(boolean[] zArr, int i) {
        return zArr[i] ? SocialBundleConstants.FB_UPSELL_MUST_INTERACT : "false";
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public void markerPoint(int i, String str) {
        this.mQplClient.markerPoint(i, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, @Nullable String str2) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, String str, @Nullable String str2) {
        this.mQplClient.markerPoint(i, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit, int i3) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, int i3, String str, @Nullable PointData pointData, long j, TimeUnit timeUnit, int i4) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, com.facebook.quicklog.LightweightQuickPerformanceLogger
    public void markerEnd(int i, short s) {
        this.mQplClient.markerEnd(i, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, @Nullable String str, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, @Nullable String str, int i2, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndAtPoint(int i, short s, String str) {
        this.mQplClient.markerEnd(i, s);
    }

    public void markerEndAtPoint(int i, int i2, short s, String str) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndAtPointForUserFlow(int i, int i2, short s, String str) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndAtPointForUserFlow(int i, int i2, short s, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public long currentMonotonicTimestamp() {
        return System.currentTimeMillis();
    }

    public long currentMonotonicTimestampNanos() {
        return System.nanoTime();
    }
}
