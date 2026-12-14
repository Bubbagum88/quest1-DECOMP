package com.oculus.common.socialtablet.suggesteddestinations;

import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u0014\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002R\u0014\u0010\u0003\u001a\u00020\u0004X\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006¨\u0006\u0007"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationUpsellCardAdapterItem;", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapterItem;", "()V", "itemViewType", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "getItemViewType", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class SuggestedDestinationUpsellCardAdapterItem implements SuggestedDestinationAdapterItem {

    @NotNull
    public final SuggestedDestinationCardAdapterType itemViewType = SuggestedDestinationCardAdapterType.UPSELL;

    @Override // com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationAdapterItem
    @NotNull
    public SuggestedDestinationCardAdapterType getItemViewType() {
        return this.itemViewType;
    }
}
