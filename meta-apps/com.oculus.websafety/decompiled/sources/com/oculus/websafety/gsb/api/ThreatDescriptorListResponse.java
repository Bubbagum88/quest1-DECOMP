package com.oculus.websafety.gsb.api;

import com.oculus.websafety.gsb.data.ThreatDescriptor;
import java.util.List;

/* loaded from: classes.dex */
public class ThreatDescriptorListResponse {
    public final List<ThreatDescriptor> threatLists;

    public ThreatDescriptorListResponse(List<ThreatDescriptor> list) {
        this.threatLists = list;
    }
}
