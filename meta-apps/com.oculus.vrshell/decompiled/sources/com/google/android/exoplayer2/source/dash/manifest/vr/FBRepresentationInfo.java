package com.google.android.exoplayer2.source.dash.manifest.vr;

import com.google.android.exoplayer2.Format;
import com.google.android.exoplayer2.drm.DrmInitData;
import com.google.android.exoplayer2.source.dash.manifest.Descriptor;
import com.google.android.exoplayer2.source.dash.manifest.SegmentBase;
import java.util.ArrayList;

/* loaded from: classes.dex */
public final class FBRepresentationInfo {
    public final String baseUrl;
    public final ArrayList<DrmInitData.SchemeData> drmSchemeDatas;
    public final Format format;
    public final ArrayList<Descriptor> inbandEventStreams;
    public final SegmentBase segmentBase;

    public FBRepresentationInfo(Format format, String str, SegmentBase segmentBase, ArrayList<DrmInitData.SchemeData> arrayList, ArrayList<Descriptor> arrayList2) {
        this.format = format;
        this.baseUrl = str;
        this.segmentBase = segmentBase;
        this.drmSchemeDatas = arrayList;
        this.inbandEventStreams = arrayList2;
    }
}
