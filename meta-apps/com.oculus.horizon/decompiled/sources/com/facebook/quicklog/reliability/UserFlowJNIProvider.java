package com.facebook.quicklog.reliability;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStripAny;
import javax.annotation.Nullable;

@DoNotStripAny
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserFlowJNIProvider {
    public static UserFlowLogger mUserFlowLogger;

    @Nullable
    public static UserFlowLogger getUserFlowInstance() {
        return mUserFlowLogger;
    }

    public static void setUserFlowLogger(UserFlowLogger userFlowLogger) {
        mUserFlowLogger = userFlowLogger;
    }
}
