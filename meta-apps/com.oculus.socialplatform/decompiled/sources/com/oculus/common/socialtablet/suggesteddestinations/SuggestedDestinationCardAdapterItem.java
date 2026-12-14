package com.oculus.common.socialtablet.suggesteddestinations;

import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0014\u0010\u0005\u001a\u00020\u0006X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0007\u0010\bR\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterItem;", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapterItem;", "suggestedDestination", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestination;", "(Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestination;)V", "itemViewType", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "getItemViewType", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "getSuggestedDestination", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestination;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationCardAdapterItem implements SuggestedDestinationAdapterItem {

    @NotNull
    public final SuggestedDestinationCardAdapterType itemViewType;

    @NotNull
    public final SuggestedDestination suggestedDestination;

    public SuggestedDestinationCardAdapterItem(@NotNull SuggestedDestination suggestedDestination) {
        C2PO.A0K(suggestedDestination, 1);
        this.suggestedDestination = suggestedDestination;
        this.itemViewType = "3057535150987422".equals(suggestedDestination.appId) ? SuggestedDestinationCardAdapterType.HOME : SuggestedDestinationCardAdapterType.DESTINATION;
    }

    @Override // com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationAdapterItem
    @NotNull
    public SuggestedDestinationCardAdapterType getItemViewType() {
        return this.itemViewType;
    }

    @NotNull
    public final SuggestedDestination getSuggestedDestination() {
        return this.suggestedDestination;
    }
}
