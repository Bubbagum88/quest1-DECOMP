package com.google.android.exoplayer2.source.dash.manifest;

import com.facebook.video.heroplayer.exocustom.HeroExoUtil;
import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.source.dash.manifest.Representation;
import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;
import java.util.List;

/* loaded from: classes.dex */
public final class HeroMultiSegmentRepresentation extends Representation.MultiSegmentRepresentation {
    String mCustomCacheKey;
    String mFbIndexBinary;
    public String mFbInitBinary;

    public HeroMultiSegmentRepresentation(String str, long j, Format format, String str2, SegmentBase.MultiSegmentBase multiSegmentBase, List<Descriptor> list, String str3, String str4) {
        super(str, j, format, str2, multiSegmentBase, list);
        this.mCustomCacheKey = HeroExoUtil.getCustomCacheKey(str, format.id, j);
        this.mFbInitBinary = str3;
        this.mFbIndexBinary = str4;
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.Representation.MultiSegmentRepresentation, com.google.android.exoplayer2.source.dash.manifest.Representation
    public final Representation.MultiSegmentRepresentation copyWithFormat(Format format) {
        return new HeroMultiSegmentRepresentation(this.contentId, this.revisionId, format, this.baseUrl, getSegmentBase(), this.inbandEventStreams, this.mFbInitBinary, this.mFbIndexBinary);
    }

    @Override // com.google.android.exoplayer2.source.dash.manifest.Representation.MultiSegmentRepresentation, com.google.android.exoplayer2.source.dash.manifest.Representation
    public final String getCacheKey() {
        return this.mCustomCacheKey;
    }
}
