package com.oculus.perflogs;

import com.facebook.inject.RequiresBinding;
import javax.annotation.concurrent.ThreadSafe;

@RequiresBinding
@ThreadSafe
/* loaded from: classes2.dex */
public interface OculusPerformanceLogger {
    void markerEnd(int i, short s);

    void markerStart(int i);
}
