package com.facebook.mobileconfig.factory;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Set;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class MobileConfigUpdateConfigsOptions {
    public FetchType fetchType = FetchType.ASYNC_FULL;

    @Nullable
    public MobileConfigUpdateConfigsCallback callback = null;

    @Nullable
    public Set<Integer> focusedConfigKeys = null;
    public boolean skipIfFetchedRecently = false;
    public boolean skipIfSyncFetchNotNeeded = false;
    public boolean shouldLogSyncFetchQPL = false;
    public boolean isInternalRequest = false;
    public int syncFetchTimeoutMS = 0;
}
