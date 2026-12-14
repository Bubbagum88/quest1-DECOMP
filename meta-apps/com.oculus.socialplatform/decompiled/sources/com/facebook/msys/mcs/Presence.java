package com.facebook.msys.mcs;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1QT;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Presence {
    @DoNotStrip
    public static native void setPresenceEnabledNative(SyncHandler syncHandler, boolean z);

    static {
        C1QT.A00();
    }
}
