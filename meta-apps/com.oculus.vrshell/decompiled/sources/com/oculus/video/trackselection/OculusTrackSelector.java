package com.oculus.video.trackselection;

import android.util.Size;
import com.oculus.android.exoplayer2.ExoPlaybackException;
import com.oculus.android.exoplayer2.Format;
import com.oculus.android.exoplayer2.RendererCapabilities;
import com.oculus.android.exoplayer2.source.TrackGroup;
import com.oculus.android.exoplayer2.source.TrackGroupArray;
import com.oculus.android.exoplayer2.trackselection.DefaultTrackSelector;
import com.oculus.android.exoplayer2.trackselection.FixedTrackSelection;
import com.oculus.android.exoplayer2.trackselection.TrackSelection;
import com.oculus.video.Settings;
import com.oculus.video.audio.AudioChannelLayout;
import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public final class OculusTrackSelector extends DefaultTrackSelector {
    private final AudioChannelLayout audioChannelLayout;
    public Size currentVideoResolution;
    public Map<Size, FrameDropRecord> frameDropInfo;
    private final Settings playbackSettings;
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

    OculusTrackSelector(TrackSelection.Factory factory, AudioChannelLayout audioChannelLayout, Settings settings) {
        super(factory);
        this.smallestVideoResolution = null;
        this.currentVideoResolution = null;
        this.audioChannelLayout = audioChannelLayout;
        this.frameDropInfo = new HashMap();
        this.playbackSettings = settings;
    }

    @Override // com.oculus.android.exoplayer2.trackselection.DefaultTrackSelector, com.oculus.android.exoplayer2.trackselection.MappingTrackSelector
    public final TrackSelection[] selectTracks(RendererCapabilities[] rendererCapabilitiesArr, TrackGroupArray[] trackGroupArrayArr, int[][][] iArr) throws ExoPlaybackException {
        int i;
        TrackGroup trackGroup;
        if (this.smallestVideoResolution == null) {
            long j = Long.MAX_VALUE;
            for (int i2 = 0; i2 < rendererCapabilitiesArr.length; i2++) {
                if (2 == rendererCapabilitiesArr[i2].getTrackType()) {
                    TrackGroupArray trackGroupArray = trackGroupArrayArr[i2];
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
        TrackSelection[] trackSelectionArrSelectTracks = super.selectTracks(rendererCapabilitiesArr, trackGroupArrayArr, iArr);
        if (this.audioChannelLayout == AudioChannelLayout.TBE_4_4_2) {
            TrackGroupArray trackGroupArray2 = null;
            int i5 = 0;
            for (int i6 = 0; i6 < rendererCapabilitiesArr.length; i6++) {
                if (rendererCapabilitiesArr[i6].getTrackType() == 1) {
                    if (trackGroupArray2 == null) {
                        trackGroupArray2 = trackGroupArrayArr[i6];
                    }
                    if (i5 < trackGroupArray2.length) {
                        i = i5 + 1;
                        trackGroup = trackGroupArray2.trackGroups[i5];
                    } else {
                        i = i5;
                        trackGroup = null;
                    }
                    if (trackGroup != null) {
                        trackSelectionArrSelectTracks[i6] = new FixedTrackSelection(trackGroup, 0);
                    } else {
                        trackSelectionArrSelectTracks[i6] = null;
                    }
                    i5 = i;
                }
            }
        }
        return trackSelectionArrSelectTracks;
    }
}
