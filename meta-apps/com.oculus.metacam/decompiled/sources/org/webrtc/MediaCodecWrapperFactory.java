package org.webrtc;

import java.io.IOException;

/* loaded from: classes.dex */
public interface MediaCodecWrapperFactory {
    MediaCodecWrapper createByCodecName(String str) throws IOException;
}
