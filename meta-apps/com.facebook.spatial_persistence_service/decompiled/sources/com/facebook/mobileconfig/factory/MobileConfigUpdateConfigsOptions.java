package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigUpdateConfigsOptions {
    public FetchType fetchType = FetchType.ASYNC_FULL;

    @Nullable
    public MobileConfigUpdateConfigsCallback callback = null;
    public boolean skipIfFetchedRecently = false;
    public boolean isInternalRequest = false;
    public int syncFetchTimeoutMS = 0;
}
