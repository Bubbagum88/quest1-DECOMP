package com.oculus.video.trackselection;

import android.util.Pair;
import com.oculus.android.exoplayer2.trackselection.FixedTrackSelection;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.android.exoplayer2.upstream.DefaultBandwidthMeter;
import com.oculus.android.exoplayer2.util.Clock;
import com.oculus.video.Settings;
import com.oculus.video.audio.AudioChannelLayout;
import com.oculus.video.trackselection.OculusAdaptiveTrackSelection;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusTrackSelectorManager implements OculusAdaptiveTrackSelection.Callback {
    public int audioRendererIdx;
    public Map<String, Pair<Integer, Integer>> audioTrackInfo;
    public volatile boolean isSelectionOverrideActive;
    public int subtitleRendererIdx;
    public Map<String, Pair<Integer, Integer>> subtitleTrackInfo;
    public OculusTrackSelector trackSelector;
    public boolean useSmoothTrackSelectionOverride;
    public int videoRendererIdx;
    public Map<String, Integer> videoTrackBitrateInfo;
    public Map<String, Pair<Integer, Integer>> videoTrackInfo;
    public final TrackSelection.Factory fixedSelectionFactory = new FixedTrackSelection.Factory();
    public String selectedVideoFormatId = "";

    public OculusTrackSelectorManager(Settings settings, DefaultBandwidthMeter defaultBandwidthMeter, AudioChannelLayout audioChannelLayout, long j) {
        this.trackSelector = new OculusTrackSelector(new OculusAdaptiveTrackSelection.Factory(defaultBandwidthMeter, j > 0 ? (int) j : settings.abrMaxInitialBitrate, settings.abrMinDurationForQualityIncreaseMs, settings.abrMaxDurationForQualityDecreaseMs, 25000, settings.abrBandwidthFraction, 0.75f, 2000L, settings.abrMinTimeBetweenQualityReevaluationMs, settings.abrMinTimeBetweenQualitySwitchMs, Clock.DEFAULT, this), audioChannelLayout, settings);
        this.subtitleRendererIdx = -1;
        this.audioRendererIdx = -1;
        this.videoRendererIdx = -1;
        this.subtitleTrackInfo = new HashMap();
        this.audioTrackInfo = new HashMap();
        this.videoTrackInfo = new HashMap();
        this.videoTrackBitrateInfo = new HashMap();
        this.isSelectionOverrideActive = false;
        this.useSmoothTrackSelectionOverride = settings.isActive(Settings.Feature.ENABLE_SMOOTH_TRACK_SELECTION_OVERRIDE);
    }

    public void resetInfo() {
        this.subtitleRendererIdx = -1;
        this.audioRendererIdx = -1;
        this.videoRendererIdx = -1;
        this.subtitleTrackInfo.clear();
        this.audioTrackInfo.clear();
        this.videoTrackInfo.clear();
        this.videoTrackBitrateInfo.clear();
        this.isSelectionOverrideActive = false;
    }

    @Override // com.oculus.video.trackselection.OculusAdaptiveTrackSelection.Callback
    public final boolean isTrackSelectionOverrideActive() {
        return this.isSelectionOverrideActive;
    }

    @Override // com.oculus.video.trackselection.OculusAdaptiveTrackSelection.Callback
    public final long getTrackSelectionOverrideBitrate() {
        OculusTrackSelector oculusTrackSelector = this.trackSelector;
        if (oculusTrackSelector == null || oculusTrackSelector.currentMappedTrackInfo == null || this.videoRendererIdx == -1) {
            return 0L;
        }
        return this.videoTrackBitrateInfo.get(this.selectedVideoFormatId).intValue();
    }
}
