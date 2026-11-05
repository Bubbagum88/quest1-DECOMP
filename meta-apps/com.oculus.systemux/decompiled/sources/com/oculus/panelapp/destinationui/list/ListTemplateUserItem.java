package com.oculus.panelapp.destinationui.list;

import com.oculus.panelapp.destinationui.R;
import com.oculus.panelapp.destinationui.model.CopresentUser;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: ListTemplateUserItem.kt */
@Metadata
/* loaded from: classes2.dex */
public final class ListTemplateUserItem implements ListTemplateItem {

    @NotNull
    private final String id;

    @NotNull
    private final CopresentUser user;

    public ListTemplateUserItem(@NotNull CopresentUser user) {
        Intrinsics.checkNotNullParameter(user, "user");
        this.user = user;
        this.id = this.user.getUserId();
    }

    @NotNull
    public final CopresentUser getUser() {
        return this.user;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public ListTemplateItemType getItemViewType() {
        return ListTemplateItemType.USER;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    @NotNull
    public String getId() {
        return this.id;
    }

    @Override // com.oculus.panelapp.destinationui.list.ListTemplateItem
    public int getItemHeight() {
        return R.dimen.user_list_item_height;
    }

    public boolean equals(@Nullable Object obj) {
        return (obj instanceof ListTemplateUserItem) && Intrinsics.areEqual(((ListTemplateUserItem) obj).user.getUserId(), this.user.getUserId());
    }
}
