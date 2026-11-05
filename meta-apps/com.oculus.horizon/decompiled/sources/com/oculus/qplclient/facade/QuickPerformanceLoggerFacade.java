package com.oculus.qplclient.facade;

import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.oculus.qplclient.QplClient;
import java.util.Arrays;
import java.util.concurrent.TimeUnit;
import java.util.function.DoubleFunction;
import java.util.function.IntFunction;
import java.util.function.LongFunction;
import java.util.stream.Collectors;
import java.util.stream.IntStream;
import kotlin.AbstractC02860Xg;
import kotlin.C0Xn;

/* loaded from: classes2.dex */
public class QuickPerformanceLoggerFacade implements QuickPerformanceLogger {
    public static QuickPerformanceLoggerFacade sFacade;
    public QplClient mQplClient;

    @Override // kotlin.InterfaceC02850Xe
    public final void A4o(int i, int i2, String str, String str2) {
    }

    @Override // kotlin.InterfaceC02850Xe
    public final void A4p(int i, int i2) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final AbstractC02860Xg A93(int i, int i2) {
        return null;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, int i2, boolean z) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final boolean isMarkerOn(int i, boolean z) {
        return false;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerDrop(int i, int i2) {
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final int sampleRateForMarker(int i) {
        return 0;
    }

    @Override // kotlin.InterfaceC02850Xe
    public final void A4q(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // kotlin.InterfaceC02850Xe
    public final void A4r(String str, @Nullable int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // kotlin.InterfaceC02850Xe
    public final void A4s(String str, int i, int i2, long j, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // kotlin.InterfaceC02850Xe
    public final void A4t(int i, int i2, long j, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s) {
        this.mQplClient.markerEnd(i, s, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit, String str) {
        throw new UnsupportedOperationException("Oculus QPL client currently doesn't support sampling basis");
    }

    public QuickPerformanceLoggerFacade(QplClient qplClient) {
        this.mQplClient = qplClient;
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final long currentMonotonicTimestamp() {
        return System.currentTimeMillis();
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str) {
        this.mQplClient.markerPoint(i, str, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, @Nullable String str2) {
        this.mQplClient.markerPoint(i, str, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i) {
        this.mQplClient.markerStart(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, boolean z) {
        this.mQplClient.markerStart(i, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, long j, TimeUnit timeUnit, int i3) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, boolean z) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2) {
        this.mQplClient.markerStart(i, i2);
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, int i2, String str, String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerAnnotate(int i, int i2, String str, String str2) {
        this.mQplClient.markerAnnotation(i, str, str2, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, String str, String str2) {
        this.mQplClient.markerStart(i, 0);
        this.mQplClient.markerAnnotation(i, str, str2, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStart(int i, String str, String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, 0);
        this.mQplClient.markerAnnotation(i, str, str2, 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerAnnotate(int i, int i2, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerAnnotate(int i, int i2, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerAnnotate(int i, int i2, String str, int i3) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i3), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerAnnotate(int i, int i2, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, int i2, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", strArr), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, int i2, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$TVde-Wj4lzMc86PL0JGwHPydmVA
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, int i2, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$X0FF4usy2eHZHelA-43QCaysC-U
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return Integer.toString(i3);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, int i2, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$JgdaI34xd-r35j5mZsYEMF-gUS4
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, String str, long[] jArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(jArr).mapToObj(new LongFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$o7gQt8T94rCWWy4kcuc3IixEL88
            @Override // java.util.function.LongFunction
            public final Object apply(long j) {
                return Long.toString(j);
            }
        }).collect(Collectors.toList())), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, String str, double[] dArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(dArr).mapToObj(new DoubleFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$COG_MZ0Mur66GHm4kz9wAXeFrw0
            @Override // java.util.function.DoubleFunction
            public final Object apply(double d) {
                return Double.toString(d);
            }
        }).collect(Collectors.toList())), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, String str, int[] iArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) Arrays.stream(iArr).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$Nb_3nODjGNq4ecJdo1rDZrNf9Sk
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return Integer.toString(i2);
            }
        }).collect(Collectors.toList())), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, String str, final boolean[] zArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) IntStream.range(0, zArr.length).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$lN93RVJJvd1bRN219YYzJOVbHJs
            @Override // java.util.function.IntFunction
            public final Object apply(int i2) {
                return zArr[i2] ? "true" : "false";
            }
        }).collect(Collectors.toList())), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, int i2, String str, final boolean[] zArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", (Iterable<? extends CharSequence>) IntStream.range(0, zArr.length).mapToObj(new IntFunction() { // from class: com.oculus.qplclient.facade.-$$Lambda$QuickPerformanceLoggerFacade$LAArxZCvBMPF8cJ-_KN4bGu_Ya4
            @Override // java.util.function.IntFunction
            public final Object apply(int i3) {
                return zArr[i3] ? "true" : "false";
            }
        }).collect(Collectors.toList())), i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, double d) {
        this.mQplClient.markerAnnotation(i, str, Double.toString(d), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, long j) {
        this.mQplClient.markerAnnotation(i, str, Long.toString(j), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, int i2) {
        this.mQplClient.markerAnnotation(i, str, Integer.toString(i2), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerAnnotate(int i, String str, boolean z) {
        this.mQplClient.markerAnnotation(i, str, Boolean.toString(z), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    @RequiresApi(api = 26)
    public final void markerAnnotate(int i, String str, String[] strArr) {
        this.mQplClient.markerAnnotation(i, str, String.join(",", strArr), 0);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, int i3, String str, @Nullable C0Xn c0Xn, long j, TimeUnit timeUnit, int i4) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger, kotlin.InterfaceC02850Xe
    public final void markerPoint(int i, int i2, String str) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, @Nullable String str2) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerPoint(int i, int i2, String str, @Nullable String str2, long j, TimeUnit timeUnit, int i3) {
        this.mQplClient.markerPoint(i, str, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerStartWithCancelPolicy(int i, boolean z, int i2, long j, TimeUnit timeUnit) {
        this.mQplClient.markerStart(i, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, int i2, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, i2);
    }

    @Override // com.facebook.quicklog.QuickPerformanceLogger
    public final void markerEnd(int i, short s, long j, TimeUnit timeUnit) {
        this.mQplClient.markerEnd(i, s, 0);
    }
}
