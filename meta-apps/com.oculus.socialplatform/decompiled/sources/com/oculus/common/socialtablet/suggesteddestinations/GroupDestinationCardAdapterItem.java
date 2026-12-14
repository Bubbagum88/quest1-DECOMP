package com.oculus.common.socialtablet.suggesteddestinations;

import kotlin.C2PO;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004R\u0011\u0010\u0002\u001a\u00020\u0003¢\u0006\b\n\u0000\u001a\u0004\b\u0005\u0010\u0006R\u0014\u0010\u0007\u001a\u00020\bX\u0096\u0004¢\u0006\b\n\u0000\u001a\u0004\b\t\u0010\n¨\u0006\u000b"}, d2 = {"Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestinationCardAdapterItem;", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationAdapterItem;", "groupDestination", "Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestination;", "(Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestination;)V", "getGroupDestination", "()Lcom/oculus/common/socialtablet/suggesteddestinations/GroupDestination;", "itemViewType", "Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "getItemViewType", "()Lcom/oculus/common/socialtablet/suggesteddestinations/SuggestedDestinationCardAdapterType;", "arvr.apps.SystemUX.Common.SocialTablet.java.com.oculus.common.socialtablet.suggesteddestinations.suggesteddestinations_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class GroupDestinationCardAdapterItem implements SuggestedDestinationAdapterItem {

    @NotNull
    public final GroupDestination groupDestination;

    @NotNull
    public final SuggestedDestinationCardAdapterType itemViewType;

    public GroupDestinationCardAdapterItem(@NotNull GroupDestination groupDestination) {
        C2PO.A0K(groupDestination, 1);
        this.groupDestination = groupDestination;
        this.itemViewType = SuggestedDestinationCardAdapterType.GROUP;
    }

    @NotNull
    public final GroupDestination getGroupDestination() {
        return this.groupDestination;
    }

    @Override // com.oculus.common.socialtablet.suggesteddestinations.SuggestedDestinationAdapterItem
    @NotNull
    public SuggestedDestinationCardAdapterType getItemViewType() {
        return this.itemViewType;
    }
}
