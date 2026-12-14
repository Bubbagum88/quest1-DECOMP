package com.facebook.onecamera.modules.videoencoding.interfaces;

import android.os.Handler;
import android.view.Surface;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface SurfaceVideoEncoder extends MediaFormatProvider {

    public enum State {
        PREPARED,
        STARTED,
        STOP_IN_PROGRESS,
        STOPPED
    }

    @Nullable
    Surface getInputSurface();

    void prepare(StateCallback2 stateCallback2, Handler handler);

    void start(StateCallback2 stateCallback2, Handler handler);

    void stop(StateCallback2 stateCallback2, Handler handler);
}
