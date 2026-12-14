package com.facebook.onecamera.modules.recording.video;

import android.annotation.TargetApi;
import com.facebook.infer.annotation.Nullsafe;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MediaCodecListWrapper {
    public static final MediaCodecListWrapper sInstance = new MediaCodecListWrapper();
}
