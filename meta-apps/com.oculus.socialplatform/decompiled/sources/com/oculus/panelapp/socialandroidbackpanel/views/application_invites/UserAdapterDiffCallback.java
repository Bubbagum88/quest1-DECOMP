package com.oculus.panelapp.socialandroidbackpanel.views.application_invites;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import kotlin.C44K;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class UserAdapterDiffCallback extends C44K {
    public List<BaseUserAdapterItem> mNewItems;
    public List<BaseUserAdapterItem> mOldItems;

    @Override // kotlin.C44K
    public boolean areContentsTheSame(int i, int i2) {
        return this.mOldItems.get(i).equals(this.mNewItems.get(i2));
    }

    @Override // kotlin.C44K
    public boolean areItemsTheSame(int i, int i2) {
        return this.mOldItems.get(i).getID().equals(this.mNewItems.get(i2).getID());
    }

    @Override // kotlin.C44K
    @Nullable
    public Object getChangePayload(int i, int i2) {
        return this.mNewItems.get(i2);
    }

    @Override // kotlin.C44K
    public int getNewListSize() {
        return this.mNewItems.size();
    }

    @Override // kotlin.C44K
    public int getOldListSize() {
        return this.mOldItems.size();
    }

    public UserAdapterDiffCallback(List<BaseUserAdapterItem> list, List<BaseUserAdapterItem> list2) {
        this.mNewItems = list;
        this.mOldItems = list2;
    }
}
