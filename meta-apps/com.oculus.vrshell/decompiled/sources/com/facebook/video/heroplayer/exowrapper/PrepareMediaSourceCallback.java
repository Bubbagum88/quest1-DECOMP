package com.facebook.video.heroplayer.exowrapper;

import com.facebook.video.heroplayer.common.Util;

/* loaded from: classes.dex */
public interface PrepareMediaSourceCallback {
    void onCompleted(Util.StreamingFormat streamingFormat, int i, int i2, long j, long j2, long j3, long j4, long j5, boolean z, boolean z2, String str, String str2, boolean z3, long j6, long j7, boolean z4, String str3);

    void onError(Exception exc);
}
