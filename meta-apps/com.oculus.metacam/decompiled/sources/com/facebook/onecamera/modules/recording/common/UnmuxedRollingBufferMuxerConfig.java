package com.facebook.onecamera.modules.recording.common;

import android.media.MediaFormat;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnmuxedRollingBufferMuxerConfig {

    @Nullable
    public MediaFormat audioFormat;
    public int degrees;
    public final long recordingBitrate;
    public final int recordingDurationUs;

    @Nullable
    public File tempFile;

    @Nullable
    public File tempFolder;
    public final boolean useInMemoryBuffer;

    @Nullable
    public MediaFormat videoFormat;
}
