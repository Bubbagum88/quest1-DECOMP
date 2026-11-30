package com.facebook.video.heroplayer.service.heroexoplayer2.oculus;

import android.util.Pair;
import android.util.Size;
import androidx.annotation.RequiresApi;
import com.facebook.video.heroplayer.common.oculus.VrPlaybackSettings;
import com.facebook.video.heroplayer.exocustom.vr.AudioChannelLayout;
import com.google.android.exoplayer2.ExoPlaybackException;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.RendererConfiguration;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.TrackGroupArray;
import com.google.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.google.android.exoplayer2.trackselection.FixedTrackSelection;
import com.google.android.exoplayer2.trackselection.MappingTrackSelector;
import com.google.android.exoplayer2.trackselection.TrackSelection;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusTrackSelector extends DefaultTrackSelector {
    private final AudioChannelLayout audioChannelLayout;
    public Size currentVideoResolution;
    public Map<Size, FrameDropRecord> frameDropInfo;
    private final VrPlaybackSettings playbackSettings;
    private Size smallestVideoResolution;

    public static class FrameDropRecord {
        public long decodedFrameCount;
        public long elapsedMs;
        public long frameDrops;

        public FrameDropRecord(long j, long j2, long j3) {
            this.frameDrops = j;
            this.decodedFrameCount = j2;
            this.elapsedMs = j3;
        }
    }

    OculusTrackSelector(TrackSelection.Factory factory, AudioChannelLayout audioChannelLayout, VrPlaybackSettings vrPlaybackSettings) {
        super(factory);
        this.audioChannelLayout = audioChannelLayout;
        this.frameDropInfo = new HashMap();
        this.playbackSettings = vrPlaybackSettings;
    }

    @Override // com.google.android.exoplayer2.trackselection.DefaultTrackSelector, com.google.android.exoplayer2.trackselection.MappingTrackSelector
    @RequiresApi(api = 21)
    public final Pair<RendererConfiguration[], TrackSelection[]> selectTracks(MappingTrackSelector.MappedTrackInfo mappedTrackInfo, int[][][] iArr, int[] iArr2) throws ExoPlaybackException {
        int i;
        TrackGroup trackGroup;
        if (this.smallestVideoResolution == null) {
            long j = Long.MAX_VALUE;
            for (int i2 = 0; i2 < mappedTrackInfo.rendererCount; i2++) {
                if (2 == mappedTrackInfo.rendererTrackTypes[i2]) {
                    TrackGroupArray trackGroupArray = mappedTrackInfo.rendererTrackGroups[i2];
                    long j2 = j;
                    int i3 = 0;
                    while (i3 < trackGroupArray.length) {
                        TrackGroup trackGroup2 = trackGroupArray.trackGroups[i3];
                        long j3 = j2;
                        for (int i4 = 0; i4 < trackGroup2.length; i4++) {
                            Format format = trackGroup2.formats[i4];
                            if (format != null) {
                                long j4 = format.width * format.height;
                                if (j4 > 0 && j3 > j4) {
                                    this.smallestVideoResolution = new Size(format.width, format.height);
                                    j3 = j4;
                                }
                            }
                        }
                        i3++;
                        j2 = j3;
                    }
                    j = j2;
                }
            }
        }
        Pair<RendererConfiguration[], TrackSelection[]> pairSelectTracks = super.selectTracks(mappedTrackInfo, iArr, iArr2);
        if (this.audioChannelLayout == AudioChannelLayout.TBE_4_4_2) {
            TrackGroupArray trackGroupArray2 = null;
            int i5 = 0;
            for (int i6 = 0; i6 < mappedTrackInfo.rendererCount; i6++) {
                if (mappedTrackInfo.rendererTrackTypes[i6] == 1) {
                    if (trackGroupArray2 == null) {
                        trackGroupArray2 = mappedTrackInfo.rendererTrackGroups[i6];
                    }
                    if (i5 < trackGroupArray2.length) {
                        i = i5 + 1;
                        trackGroup = trackGroupArray2.trackGroups[i5];
                    } else {
                        i = i5;
                        trackGroup = null;
                    }
                    if (trackGroup != null) {
                        ((TrackSelection[]) pairSelectTracks.second)[i6] = new FixedTrackSelection(trackGroup, 0);
                    } else {
                        ((TrackSelection[]) pairSelectTracks.second)[i6] = null;
                    }
                    i5 = i;
                }
            }
        }
        return pairSelectTracks;
    }
}
