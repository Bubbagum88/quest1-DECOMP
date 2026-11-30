package com.google.android.exoplayer2.source.dash.manifest;

import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class AdaptationSet {
    public final List<Descriptor> accessibilityDescriptors;
    public final boolean bitstreamSwitching;
    public final String fbUploadResolutionMos;
    public final String fbUploadResolutionMosConfidence;
    public final int id;
    public final List<Representation> representations;
    public final boolean subsegmentAlignment;
    public final List<Descriptor> supplementalProperties;
    public final int type;

    public AdaptationSet(int i, int i2, List<Representation> list, List<Descriptor> list2, List<Descriptor> list3, String str, String str2, boolean z, boolean z2) {
        List<Descriptor> listUnmodifiableList;
        List<Descriptor> listUnmodifiableList2;
        this.id = i;
        this.type = i2;
        this.representations = Collections.unmodifiableList(list);
        if (list2 == null) {
            listUnmodifiableList = Collections.emptyList();
        } else {
            listUnmodifiableList = Collections.unmodifiableList(list2);
        }
        this.accessibilityDescriptors = listUnmodifiableList;
        if (list3 == null) {
            listUnmodifiableList2 = Collections.emptyList();
        } else {
            listUnmodifiableList2 = Collections.unmodifiableList(list3);
        }
        this.supplementalProperties = listUnmodifiableList2;
        this.fbUploadResolutionMos = str;
        this.fbUploadResolutionMosConfidence = str2;
        this.bitstreamSwitching = z;
        this.subsegmentAlignment = z2;
    }
}
