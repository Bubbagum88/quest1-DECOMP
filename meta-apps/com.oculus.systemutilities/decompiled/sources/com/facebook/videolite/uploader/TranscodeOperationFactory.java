package com.facebook.videolite.uploader;

import com.facebook.videolite.transcoder.base.MediaResizeOperation;
import java.util.List;

/* loaded from: classes.dex */
public interface TranscodeOperationFactory {
    boolean canSupportStreamingMode();

    List<MediaResizeOperation> createTranscodeOperations$5452349f();
}
