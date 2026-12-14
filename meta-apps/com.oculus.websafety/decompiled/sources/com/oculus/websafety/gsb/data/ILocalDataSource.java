package com.oculus.websafety.gsb.data;

import com.oculus.websafety.gsb.api.ThreatListUpdatesFetchResponse;
import java.io.IOException;
import java.util.Set;

/* loaded from: classes.dex */
public interface ILocalDataSource {
    void delayNextUpdateBy(long j);

    String getState(ThreatDescriptor threatDescriptor);

    Set<ThreatDescriptor> getThreatDescriptors();

    boolean isUpdateRequired();

    LocalDataSourceMatch lookup(String str, Set<Integer> set);

    void update(ThreatListUpdatesFetchResponse threatListUpdatesFetchResponse) throws UnsupportedOperationException, IOException;
}
