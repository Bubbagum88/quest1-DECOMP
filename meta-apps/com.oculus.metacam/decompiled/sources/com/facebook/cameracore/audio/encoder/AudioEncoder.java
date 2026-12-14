package com.facebook.cameracore.audio.encoder;

import android.os.Handler;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.modules.recording.common.MediaFormatProvider;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface AudioEncoder extends MediaFormatProvider {

    public enum State {
        STOPPED,
        PREPARED,
        STARTED
    }

    void getDebugInfo(Map<String, String> map);

    void inputData(byte[] bArr, int i, long j);

    void prepare(StateCallback stateCallback, Handler handler);

    void start(StateCallback stateCallback, Handler handler);

    void stop(StateCallback stateCallback, Handler handler);
}
