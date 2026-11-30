package com.google.android.exoplayer2.upstream;

/* loaded from: classes.dex */
public interface TransferListener<S> {

    public interface RequestStartListener {
    }

    void onBytesTransferred(S s, DataSpec dataSpec, boolean z, int i);

    void onTransferEnd(S s, DataSpec dataSpec, boolean z);

    void onTransferStart(S s, DataSpec dataSpec, boolean z, boolean z2);
}
