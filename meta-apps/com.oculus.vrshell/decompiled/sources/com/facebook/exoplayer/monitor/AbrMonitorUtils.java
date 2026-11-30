package com.facebook.exoplayer.monitor;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.video.heroplayer.common.MosScoreCalculation;
import com.facebook.video.heroplayer.ipc.AbrDecisionEvent;
import com.facebook.video.heroplayer.ipc.ParcelableFormat;
import com.google.android.exoplayer2.Format;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class AbrMonitorUtils {
    private static ParcelableFormat[] getParcelableFormats(Format[] formatArr) {
        ParcelableFormat[] parcelableFormatArr = new ParcelableFormat[formatArr.length];
        int i = 0;
        while (i < formatArr.length) {
            ParcelableFormat[] parcelableFormatArr2 = parcelableFormatArr;
            parcelableFormatArr2[i] = new ParcelableFormat(formatArr[i].id, formatArr[i].containerMimeType, formatArr[i].width, formatArr[i].height, formatArr[i].frameRate, formatArr[i].channelCount, formatArr[i].sampleRate, formatArr[i].bitrate, formatArr[i].language, formatArr[i].codecs, formatArr[i].mFbFormatExtension.fbQualityLabel, formatArr[i].mFbFormatExtension.fbPlaybackResolutionMos, formatArr[i].mFbFormatExtension.fbPlaybackResolutionMosConfidenceLevel, formatArr[i].mFbFormatExtension.fbEncodingTag, formatArr[i].mFbFormatExtension.fbIsHvqLandscape, formatArr[i].mFbFormatExtension.fbIsHvqPortrait, formatArr[i].mFbFormatExtension.fbAvoidOnCellularForUnintentionalView, formatArr[i].mFbFormatExtension.fbAvoidOnCellularForIntentionalView, formatArr[i].mFbFormatExtension.fbAvoidOnCellularDataSaverForUnintentionalView, formatArr[i].mFbFormatExtension.fbAvoidOnCellularDataSaverForIntentionalView, formatArr[i].mFbFormatExtension.fbAvoidOnABRForUnintentionalView, formatArr[i].mFbFormatExtension.fbAvoidOnABRForIntentionalView, formatArr[i].mFbFormatExtension.fbIsProtectedContent, formatArr[i].mFbFormatExtension.fbIsDefaultFormat, formatArr[i].mFbFormatExtension.fbMaxBandwidth, formatArr[i].containerMimeType);
            i++;
            parcelableFormatArr = parcelableFormatArr2;
        }
        return parcelableFormatArr;
    }

    public static void reportAbrDecision$1abb248d(Format format, AbrDecision abrDecision, VpsEventCallback vpsEventCallback, boolean z, boolean z2, String str, long j, boolean z3, boolean z4, boolean z5, int i) {
        Format format2;
        long j2;
        long j3;
        int i2;
        int i3;
        int i4;
        String str2;
        if (format != null) {
            abrDecision.mNextFormat = format;
        }
        if (abrDecision.mNextFormat == null) {
            format2 = abrDecision.currentFormat;
        } else {
            format2 = abrDecision.mNextFormat;
        }
        String str3 = format2 != null ? format2.mFbFormatExtension.fbQualityLabel : null;
        if (vpsEventCallback != null) {
            AbrDecisionBitrateInfo bandwidthEstimateForFormat = abrDecision.getBandwidthEstimateForFormat(str3);
            AbrDecisionBitrateInfo explicitClientBandwidthEstimateForFormat = abrDecision.getExplicitClientBandwidthEstimateForFormat(str3);
            if (bandwidthEstimateForFormat != null) {
                j2 = bandwidthEstimateForFormat.bitrateEstimate;
                j3 = bandwidthEstimateForFormat.confidenceBasedBitrateEstimate;
            } else {
                j2 = -1;
                j3 = -1;
            }
            long j4 = explicitClientBandwidthEstimateForFormat != null ? explicitClientBandwidthEstimateForFormat.confidenceBasedBitrateEstimate : -1L;
            Format format3 = abrDecision.mNextFormat;
            if (format3 != null) {
                int i5 = format3.bitrate;
                int i6 = format3.mFbFormatExtension.fbMaxBandwidth;
                int segmentBitrateForFormat = (int) abrDecision.getSegmentBitrateForFormat(format3);
                if (segmentBitrateForFormat <= 0) {
                    segmentBitrateForFormat = format3.bitrate;
                }
                str2 = format3.mFbFormatExtension.fbQualityLabel;
                i2 = i5;
                i4 = i6;
                i3 = segmentBitrateForFormat;
            } else {
                i2 = 0;
                i3 = 0;
                i4 = 0;
                str2 = null;
            }
            vpsEventCallback.callback(new AbrDecisionEvent(System.currentTimeMillis(), z, z2, str, j, abrDecision.playbackPositionMs, abrDecision.bufferedDurationMs, abrDecision.segmentStartMs, abrDecision.segmentDurationMs, j2, abrDecision.serverBandwidthBpsConservative, abrDecision.serverBandwidthBpsMean, abrDecision.serverBandwidthBpsAgressive, j4, abrDecision.currentFormat == null ? 0 : abrDecision.currentFormat.bitrate, abrDecision.currentFormat == null ? null : abrDecision.currentFormat.mFbFormatExtension.fbQualityLabel, i2, i3, i4, str2, abrDecision.highestFormatFromManifest == null ? null : abrDecision.highestFormatFromManifest.mFbFormatExtension.fbQualityLabel, abrDecision.highestFormatFromPlayerConstraint == null ? 0 : abrDecision.highestFormatFromPlayerConstraint.bitrate, abrDecision.highestFormatFromPlayerConstraint == null ? null : abrDecision.highestFormatFromPlayerConstraint.mFbFormatExtension.fbQualityLabel, getParcelableFormats(abrDecision.formats), abrDecision.getDecisionReasons(), abrDecision.decisionReasonDetails.toString(), abrDecision.highestFormatFromPlayerConstraint == null ? 0 : abrDecision.highestFormatFromPlayerConstraint.width, abrDecision.getConstraintReasons(), abrDecision.getFormatBandwidthEstimatesAsString(), abrDecision.currentFormat == null ? 0 : abrDecision.currentFormat.width, abrDecision.mNextFormat == null ? 0 : abrDecision.mNextFormat.width, abrDecision.currentFormat == null ? null : abrDecision.currentFormat.id, abrDecision.mNextFormat == null ? null : abrDecision.mNextFormat.id, z3, z4, z5, i, j3, abrDecision.minViewportDimension, format == null ? 0.0f : MosScoreCalculation.getMosForWidth(format, abrDecision.minViewportDimension), abrDecision.playerOrigin, abrDecision.dataConnectionQuality, abrDecision.isWifi, abrDecision.mNextFormat == null ? null : abrDecision.mNextFormat.mFbFormatExtension.fbEncodingTag, abrDecision.fbTagsetUsed, abrDecision.fbManifestExperiment, abrDecision.fbManifestTimestamp, abrDecision.vpSessionId, abrDecision.playbackSpeed));
        }
    }
}
