package com.facebook.exoplayer.formatevaluator;

import com.facebook.video.heroplayer.exocustom.RewindableVideoMode;
import com.google.android.exoplayer2.source.chunk.ChunkSource;

/* loaded from: classes.dex */
public interface HeroLatencyEvaluator {
    long getMinimumLoadPosition(long j, long j2, boolean z, boolean z2, RewindableVideoMode rewindableVideoMode, long j3, long j4, long j5, long j6, boolean z3, long j7, long j8, long j9, ChunkSource chunkSource);
}
