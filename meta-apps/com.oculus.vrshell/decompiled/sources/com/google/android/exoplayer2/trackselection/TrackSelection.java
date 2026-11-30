package com.google.android.exoplayer2.trackselection;

import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.TrackGroup;
import com.google.android.exoplayer2.source.chunk.ChunkSource;
import com.google.android.exoplayer2.source.chunk.MediaChunk;
import java.util.List;

/* loaded from: classes.dex */
public interface TrackSelection {

    public interface Factory {
        TrackSelection createTrackSelection(TrackGroup trackGroup, int... iArr);
    }

    boolean blockList(int i, long j);

    void enable();

    int evaluateQueueSize(long j, List<? extends MediaChunk> list);

    Format getFormat(int i);

    int getIndexInTrackGroup(int i);

    long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource);

    Format getSelectedFormat();

    int getSelectedIndex();

    int getSelectedIndexInTrackGroup();

    Object getSelectionData();

    int getSelectionReason();

    TrackGroup getTrackGroup();

    int indexOf(int i);

    int indexOf(Format format);

    int length();

    void onPlaybackSpeed(float f);

    void updateSelectedTrack$487762af(long j, long j2);
}
