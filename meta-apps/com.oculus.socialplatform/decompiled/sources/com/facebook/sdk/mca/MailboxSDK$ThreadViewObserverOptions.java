package com.facebook.sdk.mca;

import com.facebook.proguard.annotations.DoNotStripAny;
import javax.annotation.Nullable;

@DoNotStripAny
/* loaded from: classes2.dex */
public class MailboxSDK$ThreadViewObserverOptions {

    @Nullable
    public String anchoredMessageID;
    public boolean includeMessageListLoadMore;
    public boolean includeMessageListNullStateHeader;

    @Nullable
    public Number maxPrimarySortKeyLimit;

    @Nullable
    public Number messageListPageSize;

    @Nullable
    public Number minPrimarySortKeyLimit;
}
