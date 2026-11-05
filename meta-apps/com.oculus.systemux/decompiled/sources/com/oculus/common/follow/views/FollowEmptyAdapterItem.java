package com.oculus.common.follow.views;

import android.content.Context;
import android.graphics.drawable.Drawable;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowEmptyAdapterItem implements FollowAdapterItem {

    @Nullable
    private final Drawable mImage;
    private final String mTitle;
    private final FollowEmptyAdapterItemType mType;

    @Nullable
    private final String mUserId;

    public FollowEmptyAdapterItem(FollowEmptyAdapterItemType followEmptyAdapterItemType, Context context, @Nullable String str) {
        this.mTitle = followEmptyAdapterItemType.getTitleString(context.getResources());
        this.mImage = followEmptyAdapterItemType.getImage(context.getResources());
        this.mType = followEmptyAdapterItemType;
        this.mUserId = str;
    }

    public String getTitle() {
        return this.mTitle;
    }

    @Nullable
    public Drawable getImage() {
        return this.mImage;
    }

    public FollowEmptyAdapterItemType getType() {
        return this.mType;
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
    }

    @Override // com.oculus.common.follow.views.FollowAdapterItem
    public String getID() {
        return this.mTitle;
    }

    public boolean equals(@Nullable Object obj) {
        if (this == obj) {
            return true;
        }
        if (obj == null || getClass() != obj.getClass()) {
            return false;
        }
        return this.mTitle.equals(((FollowEmptyAdapterItem) obj).getTitle());
    }

    public int hashCode() {
        return this.mType.hashCode();
    }
}
