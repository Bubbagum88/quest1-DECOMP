package com.facebook.video.heroplayer.exowrapper;

import com.facebook.infer.annotation.Nullsafe;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.dash.manifest.Representation;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class PrefetchInfo {
    public final Format currentFormat;
    public final Representation currentRepresentation;
    public final Format[] formats;
    public final Format higherFormat;
    public final Format highestFormat;
    public final Format highestFormatFromPlayerConstraint;
    public final Format lowerFormat;
    public final Format lowestFormat;
    public final int numFormats;
    public final int numVideoSegmentsToPrefetch;

    public PrefetchInfo(Format format, Representation representation, Format format2, Format format3, Format format4, Format format5, Format format6, int i, int i2, Format[] formatArr) {
        this.currentFormat = format;
        this.currentRepresentation = representation;
        this.higherFormat = format2;
        this.lowerFormat = format3;
        this.highestFormat = format4;
        this.highestFormatFromPlayerConstraint = format5;
        this.lowestFormat = format6;
        this.numFormats = i;
        this.numVideoSegmentsToPrefetch = i2;
        this.formats = formatArr;
    }
}
