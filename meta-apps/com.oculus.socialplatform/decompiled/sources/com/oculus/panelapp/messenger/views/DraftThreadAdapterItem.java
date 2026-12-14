package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DraftThreadAdapterItem implements ThreadListAdapterItem {
    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public long getID() {
        return 95844769;
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public boolean equals(ThreadListAdapterItem threadListAdapterItem) {
        return threadListAdapterItem != null && threadListAdapterItem.getID() == getID();
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public ThreadListAdapterItemType getItemViewType() {
        return ThreadListAdapterItemType.DRAFT;
    }
}
