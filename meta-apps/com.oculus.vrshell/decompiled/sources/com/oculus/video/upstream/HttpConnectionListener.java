package com.oculus.video.upstream;

import com.oculus.android.exoplayer2.upstream.TransferListener;

/* loaded from: classes.dex */
public interface HttpConnectionListener<S> extends TransferListener<S> {
    void onConnect(String str, String str2, int i, long j);
}
