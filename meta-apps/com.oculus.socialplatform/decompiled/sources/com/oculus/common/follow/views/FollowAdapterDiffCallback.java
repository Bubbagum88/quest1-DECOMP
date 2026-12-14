package com.oculus.common.follow.views;

import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import kotlin.C44K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowAdapterDiffCallback extends C44K {
    public final List<FollowAdapterItem> mNewItems;
    public final List<FollowAdapterItem> mOldItems;

    @Override // kotlin.C44K
    public boolean areContentsTheSame(int i, int i2) {
        return this.mOldItems.get(i).equals(this.mNewItems.get(i2));
    }

    @Override // kotlin.C44K
    public boolean areItemsTheSame(int i, int i2) {
        return this.mOldItems.get(i).getID().equals(this.mNewItems.get(i2).getID());
    }

    @Override // kotlin.C44K
    public int getNewListSize() {
        return this.mNewItems.size();
    }

    @Override // kotlin.C44K
    public int getOldListSize() {
        return this.mOldItems.size();
    }

    public FollowAdapterDiffCallback(List<FollowAdapterItem> list, List<FollowAdapterItem> list2) {
        this.mOldItems = list;
        this.mNewItems = list2;
    }
}
