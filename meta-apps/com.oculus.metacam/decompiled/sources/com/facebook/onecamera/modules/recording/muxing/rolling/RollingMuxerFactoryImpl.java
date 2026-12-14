package com.facebook.onecamera.modules.recording.muxing.rolling;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.common.UnmuxedRollingBufferMuxerConfig;
import com.facebook.onecamera.modules.recording.muxing.interfaces.Muxer;
import com.facebook.onecamera.modules.recording.muxing.interfaces.MuxerFactory;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class RollingMuxerFactoryImpl implements MuxerFactory {
    public final UnmuxedRollingBufferMuxerConfig mUnmuxedRollingBufferMuxerConfig;

    public RollingMuxerFactoryImpl(UnmuxedRollingBufferMuxerConfig unmuxedRollingBufferMuxerConfig) {
        this.mUnmuxedRollingBufferMuxerConfig = unmuxedRollingBufferMuxerConfig;
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.MuxerFactory
    public Muxer getMuxer() {
        throw new NullPointerException("useInMemoryBuffer");
    }

    @Override // com.facebook.onecamera.modules.recording.muxing.interfaces.MuxerFactory
    public Muxer getVideoOnlyMuxer() {
        getMuxer();
        throw new RuntimeException("Redex: Unreachable code after no-return invoke");
    }
}
