package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.util.Pair;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusAdaptiveTrackSelection;
import com.google.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.google.android.exoplayer2.util.Clock;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusTrackSelectorManager implements OculusAdaptiveTrackSelection.Callback {
    public int audioRendererIdx;
    public Map<String, Pair<Integer, Integer>> audioTrackInfo;
    public volatile boolean isSelectionOverrideActive;
    public String selectedVideoFormatId = "";
    public int subtitleRendererIdx;
    public Map<String, Pair<Integer, Integer>> subtitleTrackInfo;
    public OculusTrackSelector trackSelector;
    public boolean useSmoothTrackSelectionOverride;
    public int videoRendererIdx;
    public Map<String, Integer> videoTrackBitrateInfo;
    public Map<String, Pair<Integer, Integer>> videoTrackInfo;

    public OculusTrackSelectorManager(VrPlaybackSettings vrPlaybackSettings, DefaultBandwidthMeter defaultBandwidthMeter, AudioChannelLayout audioChannelLayout, long j) {
        this.trackSelector = new OculusTrackSelector(new OculusAdaptiveTrackSelection.Factory(defaultBandwidthMeter, j > 0 ? (int) j : vrPlaybackSettings.abrMaxInitialBitrate, vrPlaybackSettings.abrMinDurationForQualityIncreaseMs, vrPlaybackSettings.abrMaxDurationForQualityDecreaseMs, 25000, vrPlaybackSettings.abrBandwidthFraction, 0.75f, 2000L, vrPlaybackSettings.abrMinTimeBetweenQualityReevaluationMs, vrPlaybackSettings.abrMinTimeBetweenQualitySwitchMs, Clock.DEFAULT, this), audioChannelLayout, vrPlaybackSettings);
        this.subtitleRendererIdx = -1;
        this.audioRendererIdx = -1;
        this.videoRendererIdx = -1;
        this.subtitleTrackInfo = new HashMap();
        this.audioTrackInfo = new HashMap();
        this.videoTrackInfo = new HashMap();
        this.videoTrackBitrateInfo = new HashMap();
        this.isSelectionOverrideActive = false;
        this.useSmoothTrackSelectionOverride = vrPlaybackSettings.isActive(VrPlaybackSettings.Feature.ENABLE_SMOOTH_TRACK_SELECTION_OVERRIDE);
    }

    public final void resetInfo() {
        this.subtitleRendererIdx = -1;
        this.audioRendererIdx = -1;
        this.videoRendererIdx = -1;
        this.subtitleTrackInfo.clear();
        this.audioTrackInfo.clear();
        this.videoTrackInfo.clear();
        this.videoTrackBitrateInfo.clear();
        this.isSelectionOverrideActive = false;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusAdaptiveTrackSelection.Callback
    public final boolean isTrackSelectionOverrideActive() {
        return this.isSelectionOverrideActive;
    }

    @Override // com.facebook.video.heroplayer.service.heroexoplayer2.oculus.OculusAdaptiveTrackSelection.Callback
    public final long getTrackSelectionOverrideBitrate() {
        OculusTrackSelector oculusTrackSelector = this.trackSelector;
        if (oculusTrackSelector == null || oculusTrackSelector.currentMappedTrackInfo == null || this.videoRendererIdx == -1) {
            return 0L;
        }
        return this.videoTrackBitrateInfo.get(this.selectedVideoFormatId).intValue();
    }
}
