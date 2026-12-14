package com.facebook.onecamera.modules.videoencoding.interfaces;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class VideoEncodingException extends OneCameraException {
    public VideoEncodingException(Exception exc) {
        super(23001, exc);
    }

    public VideoEncodingException(String str) {
        super(23001, str);
    }

    public VideoEncodingException(String str, Exception exc) {
        super(23001, str, exc);
    }
}
