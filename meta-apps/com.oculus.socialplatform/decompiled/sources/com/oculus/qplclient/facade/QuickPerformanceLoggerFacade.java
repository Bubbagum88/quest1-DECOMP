package com.oculus.qplclient.facade;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.oculus.qplclient.QplClient;
import java.util.Arrays;
import java.util.Map;
import java.util.concurrent.TimeUnit;
import java.util.function.DoubleFunction;
import java.util.function.IntFunction;
import java.util.function.LongFunction;
import java.util.stream.IntStream;
import kotlin.AbstractC02890gk;
import kotlin.C02900gr;
import kotlin.C0N2;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.InterfaceC02870ge;

/* loaded from: classes2.dex */
public class QuickPerformanceLoggerFacade implements QuickPerformanceLogger {
    public static QuickPerformanceLoggerFacade sFacade;
    public QplClient mQplClient;

    public void clearModuleTags(short s) {
    }

    public void dropAllInstancesOfMarker(int i) {
    }

    public void dropAllInstancesOfMarker(int i, int i2) {
    }

    public void endAllInstancesOfMarker(int i, short s) {
    }

    public void endAllInstancesOfMarker(int i, short s, int i2) {
    }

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

    public InterfaceC02870ge markEventBuilder(int i, int i2, String str) {
        return null;
    }

    public InterfaceC02870ge markEventBuilder(int i, String str) {
        return null;
    }

    public void markJoinRequestForE2E(int i, int i2, String str) {
    }

    public void markJoinRequestForE2E(int i, int i2, String str, long j, TimeUnit timeUnit) {
    }

    public void markJoinResponseForE2E(int i, int i2, String str) {
    }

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

    public void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit) {
    }

    public void markerStartForE2E(int i, int i2, String str, boolean z, long j, TimeUnit timeUnit, int i3) {
    }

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

    public AbstractC02890gk withMarker(int i) {
        return null;
    }

    public AbstractC02890gk withMarker(int i, int i2) {
        return null;
    }

    public static void init(QplClient qplClient) {
        if (sFacade == null) {
            synchronized (QuickPerformanceLoggerFacade.class) {
                if (sFacade != null) {
                    return;
                }
                QuickPerformanceLoggerFacade quickPerformanceLoggerFacade = new QuickPerformanceLoggerFacade(qplClient);
                sFacade = quickPerformanceLoggerFacade;
                QuickPerformanceLoggerProvider.A00 = quickPerformanceLoggerFacade;
            }
        }
    }

    public static /* synthetic */ String lambda$markerAnnotate$6(boolean[] zArr, int i) {
        return zArr[i] ? "true" : "false";
    }

    public static /* synthetic */ String lambda$markerAnnotate$7(boolean[] zArr, int i) {
        return zArr[i] ? "true" : "false";
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s);
    }

    public void markerEndAtPoint(int i, int i2, short s, String str) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndAtPointForUserFlow(int i, int i2, short s, String str) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, @Nullable String str, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerStartForLegacy(int i, long j, TimeUnit timeUnit, C0N2 c0n2) {
        this.mQplClient.markerStart(i, 0);
    }

    public void markerStartForUserFlow(int i, int i2, boolean z, long j) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        throw C1Gd.A0t("Oculus QPL client currently doesn't support sampling basis");
    }

    public void markerStartWithSamplingBasis(int i, int i2, String str) {
        throw C1Gd.A0t("Oculus QPL client currently doesn't support sampling basis");
    }

    public QuickPerformanceLoggerFacade(QplClient qplClient) {
        this.mQplClient = qplClient;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public long currentMonotonicTimestamp() {
        return System.currentTimeMillis();
    }

    public long currentMonotonicTimestampNanos() {
        return System.nanoTime();
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i) {
        this.mQplClient.markerStart(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, boolean z) {
        this.mQplClient.markerStart(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, String str, String str2) {
        this.mQplClient.markerStart(i, 0);
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, 0);
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, String str) {
        this.mQplClient.markerPoint(i, str);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str);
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
    public void markerStart(int i, int i2) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStart(int i, int i2, boolean z) {
        this.mQplClient.markerStart(i, i2);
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
    public void markerAnnotate(int i, int i2, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, int i3) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i3), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, int i2, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, QuickPerformanceLoggerFacade$$ExternalSyntheticBackport0.m(",", strArr), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, QuickPerformanceLoggerFacade$$ExternalSyntheticBackport0.m(",", strArr));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, int i2) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i2));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerAnnotate(int i, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda3
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        })), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda7
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return Integer.toString(i3);
            }
        })), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda9
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        })), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda8
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        })));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda2
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        })));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, C1Gc.A0z(Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda6
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return Integer.toString(i2);
            }
        })));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, String str, final boolean[] zArr) {
        IntStream range;
        QplClient qplClient = this.mQplClient;
        range = IntStream.range(0, zArr.length);
        qplClient.markerAnnotation(i, str, C1Gc.A0z(range.mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda4
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return QuickPerformanceLoggerFacade.lambda$markerAnnotate$6(zArr, i2);
            }
        })));
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public void markerAnnotate(int i, int i2, String str, final boolean[] zArr) {
        IntStream range;
        QplClient qplClient = this.mQplClient;
        range = IntStream.range(0, zArr.length);
        qplClient.markerAnnotation(i, str, C1Gc.A0z(range.mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.QuickPerformanceLoggerFacade$$ExternalSyntheticLambda5
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return QuickPerformanceLoggerFacade.lambda$markerAnnotate$7(zArr, i3);
            }
        })), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, int i3, String str, @Nullable C02900gr c02900gr, long j, TimeUnit timeUnit, int i4) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerPoint(int i, int i2, String str, @Nullable String str2) {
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
    public void markerEnd(int i, short s) {
        this.mQplClient.markerEnd(i, s);
    }

    public void markerEndAtPoint(int i, short s, String str) {
        this.mQplClient.markerEnd(i, s);
    }

    public void markerEndAtPointForUserFlow(int i, int i2, short s, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, @Nullable String str, int i2, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerStartForLegacy(int i, int i2, long j, TimeUnit timeUnit, C0N2 c0n2) {
        this.mQplClient.markerStart(i, i2);
    }

    public void markerStartForUserFlow(int i, int i2, long j, TimeUnit timeUnit, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerEndForUserFlow(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    public void markerStartForUserFlow(int i, int i2, String str, boolean z, long j) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public void markerEnd(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }
}
