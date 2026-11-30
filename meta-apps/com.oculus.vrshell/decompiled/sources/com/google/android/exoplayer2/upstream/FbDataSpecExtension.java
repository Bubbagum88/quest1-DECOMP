package com.google.android.exoplayer2.upstream;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class FbDataSpecExtension {
    public final String FBIndexBinary;
    public final String FBInitBinary;
    public final long avgBitrate;
    public final int bufferedDurationMs;
    public final String cdnTracingClientId;
    public final long confidenceBasedBitrateEstimate;
    public final int confidencePctForBitrateEstimate;
    public final long creationTimestamp;
    public final int expectedPredictedNumber;
    public final String fbQualityLabel;
    public final HttpPriority httpPriority;
    public final String httpVersion;
    public final boolean httpsOnly;
    public final boolean inRewoundState;
    public final boolean isLowestBitrate;
    public final boolean isPredictedURL;
    public final boolean isSkipAheadChunk;
    public final int maxRedirects;
    public final int minimumLoadPositionMs;
    public final int networkPriority;
    public final long numSegmentsToEndOfManifest;
    public final int predictedNumberMapping;
    public final Map<String, String> requestProperties;
    public final String sanitizedUserAgent;
    public final int segmentDurationMs;
    public final int segmentStartMs;
    public final String sessionId;
    public final TADataSpec taDataSpec;
    public final long targetContentReadyTimeMs;
    public final int trackType;

    public static final class TADataSpec {
        public final boolean isPrefetch;
        public String origin;
        public String subOrigin;
        public final String videoId;

        public TADataSpec() {
            this("", false, "", "");
        }

        public TADataSpec(String str, boolean z, String str2, String str3) {
            this.videoId = str;
            this.isPrefetch = z;
            this.origin = str2;
            this.subOrigin = str3;
        }

        public TADataSpec(String str, boolean z) {
            this.videoId = str;
            this.isPrefetch = true;
            this.origin = "";
            this.subOrigin = "";
        }
    }

    public static final class HttpPriority {
        public static final HttpPriority DEFAULT = new HttpPriority();
        public boolean incremental;
        public byte urgency;

        public HttpPriority(byte b, boolean z) {
            this.urgency = b;
            this.incremental = z;
        }

        public HttpPriority() {
            this.urgency = (byte) 3;
            this.incremental = true;
        }

        public final int hashCode() {
            return Byte.valueOf(this.urgency).hashCode() + Boolean.valueOf(this.incremental).hashCode();
        }

        public final boolean equals(Object obj) {
            if (obj == this) {
                return true;
            }
            if (obj != null && (obj instanceof HttpPriority)) {
                HttpPriority httpPriority = (HttpPriority) obj;
                if (this.urgency == httpPriority.urgency && this.incremental == httpPriority.incremental) {
                    return true;
                }
            }
            return false;
        }
    }

    public FbDataSpecExtension() {
        this("", -1L, false, -1, -1, -1, -1, false, false, -1, -1L, new TADataSpec(), -1L, false, -1, -1, -1L, -1L, -1, null, -1, null, null, HttpPriority.DEFAULT, -1, false, "", "", "", null);
    }

    public FbDataSpecExtension(FbDataSpecExtension fbDataSpecExtension) {
        this(fbDataSpecExtension, fbDataSpecExtension.httpVersion);
    }

    private FbDataSpecExtension(FbDataSpecExtension fbDataSpecExtension, String str) {
        this(fbDataSpecExtension.fbQualityLabel, fbDataSpecExtension.avgBitrate, fbDataSpecExtension.isLowestBitrate, fbDataSpecExtension.segmentStartMs, fbDataSpecExtension.segmentDurationMs, fbDataSpecExtension.bufferedDurationMs, fbDataSpecExtension.trackType, fbDataSpecExtension.isSkipAheadChunk, fbDataSpecExtension.inRewoundState, fbDataSpecExtension.networkPriority, fbDataSpecExtension.creationTimestamp, fbDataSpecExtension.taDataSpec, fbDataSpecExtension.targetContentReadyTimeMs, fbDataSpecExtension.isPredictedURL, fbDataSpecExtension.predictedNumberMapping, fbDataSpecExtension.expectedPredictedNumber, fbDataSpecExtension.numSegmentsToEndOfManifest, fbDataSpecExtension.confidenceBasedBitrateEstimate, fbDataSpecExtension.confidencePctForBitrateEstimate, fbDataSpecExtension.requestProperties, fbDataSpecExtension.minimumLoadPositionMs, fbDataSpecExtension.FBInitBinary, fbDataSpecExtension.FBIndexBinary, fbDataSpecExtension.httpPriority, fbDataSpecExtension.maxRedirects, fbDataSpecExtension.httpsOnly, fbDataSpecExtension.sanitizedUserAgent, fbDataSpecExtension.cdnTracingClientId, fbDataSpecExtension.sessionId, str);
    }

    public FbDataSpecExtension(FbDataSpecExtension fbDataSpecExtension, int i, TADataSpec tADataSpec, HttpPriority httpPriority, int i2, boolean z, String str) {
        this(fbDataSpecExtension.fbQualityLabel, fbDataSpecExtension.avgBitrate, fbDataSpecExtension.isLowestBitrate, fbDataSpecExtension.segmentStartMs, fbDataSpecExtension.segmentDurationMs, fbDataSpecExtension.bufferedDurationMs, fbDataSpecExtension.trackType, fbDataSpecExtension.isSkipAheadChunk, fbDataSpecExtension.inRewoundState, i, fbDataSpecExtension.creationTimestamp, tADataSpec, fbDataSpecExtension.targetContentReadyTimeMs, fbDataSpecExtension.isPredictedURL, fbDataSpecExtension.predictedNumberMapping, fbDataSpecExtension.expectedPredictedNumber, fbDataSpecExtension.numSegmentsToEndOfManifest, fbDataSpecExtension.confidenceBasedBitrateEstimate, fbDataSpecExtension.confidencePctForBitrateEstimate, fbDataSpecExtension.requestProperties, fbDataSpecExtension.minimumLoadPositionMs, fbDataSpecExtension.FBInitBinary, fbDataSpecExtension.FBIndexBinary, httpPriority, i2, z, str, fbDataSpecExtension.cdnTracingClientId, fbDataSpecExtension.sessionId, fbDataSpecExtension.httpVersion);
    }

    public FbDataSpecExtension(String str, long j, boolean z, int i, int i2, int i3, int i4, boolean z2, boolean z3, int i5, long j2, TADataSpec tADataSpec, long j3, boolean z4, int i6, int i7, long j4, long j5, int i8, Map<String, String> map, int i9, String str2, String str3, HttpPriority httpPriority, int i10, boolean z5, String str4, String str5, String str6) {
        this(str, j, false, i, i2, -1, i4, false, false, -1, j2, tADataSpec, j3, false, -1, i7, -1L, -1L, -1, null, -1, str2, str3, httpPriority, -1, false, null, str5, str6, null);
    }

    public FbDataSpecExtension(String str, long j, boolean z, int i, int i2, int i3, int i4, boolean z2, boolean z3, int i5, long j2, TADataSpec tADataSpec, long j3, boolean z4, int i6, int i7, long j4, long j5, int i8, Map<String, String> map, int i9, String str2, String str3, HttpPriority httpPriority, int i10, boolean z5, String str4, String str5, String str6, String str7) {
        this.requestProperties = new HashMap();
        this.fbQualityLabel = str;
        this.avgBitrate = j;
        this.isLowestBitrate = z;
        this.segmentStartMs = i;
        this.segmentDurationMs = i2;
        this.bufferedDurationMs = i3;
        this.trackType = i4;
        this.isSkipAheadChunk = z2;
        this.inRewoundState = z3;
        this.networkPriority = i5;
        this.creationTimestamp = j2;
        this.taDataSpec = tADataSpec;
        this.targetContentReadyTimeMs = j3;
        this.isPredictedURL = z4;
        this.predictedNumberMapping = i6;
        this.expectedPredictedNumber = i7;
        this.numSegmentsToEndOfManifest = j4;
        this.confidenceBasedBitrateEstimate = j5;
        this.confidencePctForBitrateEstimate = i8;
        this.minimumLoadPositionMs = i9;
        this.FBIndexBinary = str3;
        this.FBInitBinary = str2;
        if (map != null) {
            this.requestProperties.putAll(map);
        }
        this.httpPriority = httpPriority;
        this.maxRedirects = i10;
        this.httpsOnly = z5;
        this.sanitizedUserAgent = str4;
        this.cdnTracingClientId = str5;
        this.sessionId = str6;
        this.httpVersion = str7;
    }

    public final String toString() {
        return this.fbQualityLabel + ", " + this.avgBitrate + ", " + this.isLowestBitrate + ", " + this.segmentStartMs + ", " + this.segmentDurationMs + ", " + this.bufferedDurationMs + ", " + this.trackType + ", " + this.isSkipAheadChunk + ", " + this.inRewoundState + ", " + this.networkPriority + ", " + this.numSegmentsToEndOfManifest + ", " + this.confidenceBasedBitrateEstimate + ", " + this.confidencePctForBitrateEstimate + ", " + this.minimumLoadPositionMs + ", " + this.predictedNumberMapping + ", " + this.expectedPredictedNumber + ", " + this.maxRedirects + ", " + this.httpsOnly + ", " + this.sanitizedUserAgent;
    }
}
