package com.facebook.videolite.uploader;

import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutorService;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class SegmentedTranscodeAsyncListenerImpl implements SegmentedTranscodeListener {
    private final ExecutorService mExecutorService;
    private final SegmentedTranscodeListener mListener;

    public SegmentedTranscodeAsyncListenerImpl(SegmentedTranscodeListener segmentedTranscodeListener, ExecutorService executorService) {
        this.mListener = segmentedTranscodeListener;
        this.mExecutorService = executorService;
    }
}
