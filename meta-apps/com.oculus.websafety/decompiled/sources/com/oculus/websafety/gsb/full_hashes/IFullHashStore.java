package com.oculus.websafety.gsb.full_hashes;

import com.oculus.websafety.gsb.api.ThreatInfo;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public interface IFullHashStore {
    Map<String, FullHashStoreEntry> getHashEntries(List<String> list, ThreatInfo threatInfo);
}
