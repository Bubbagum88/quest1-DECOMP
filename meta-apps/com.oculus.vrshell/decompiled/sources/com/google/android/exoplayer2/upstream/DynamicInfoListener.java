package com.google.android.exoplayer2.upstream;

import java.util.HashMap;

/* loaded from: classes.dex */
public interface DynamicInfoListener {
    void onDynamicInfoReceived(HashMap<String, Object> map);

    void onPredictedMappingReceived(long j, long j2);

    void onTransferEnd();
}
