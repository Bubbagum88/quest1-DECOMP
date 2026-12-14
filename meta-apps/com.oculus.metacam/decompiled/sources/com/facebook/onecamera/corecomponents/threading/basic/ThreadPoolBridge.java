package com.facebook.onecamera.corecomponents.threading.basic;

import android.os.Handler;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ThreadPoolBridge {
    public void quitThread(@Nullable Handler handler, boolean z, boolean z2) {
        ThreadPoolImpl.quitThreadInternal(ThreadPoolImpl.INSTANCE, handler, true, z, z2);
    }

    public Handler startNewThread(String str) {
        return ThreadPoolImpl.startNewThreadInternal(ThreadPoolImpl.INSTANCE, str, 0, null);
    }
}
