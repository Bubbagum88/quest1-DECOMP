package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface DataTaskListener {
    @DoNotStrip
    void onCancelDataTask(String str, NetworkSession networkSession);

    @DoNotStrip
    void onNewTask(DataTask dataTask, NetworkSession networkSession);

    @DoNotStrip
    void onUpdateStreamingDataTask(byte[] bArr, String str, NetworkSession networkSession);
}
