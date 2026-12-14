package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadListFooterWarningAdapterItem implements ThreadListAdapterItem {
    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public boolean equals(ThreadListAdapterItem threadListAdapterItem) {
        return true;
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public long getID() {
        return 0L;
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public ThreadListAdapterItemType getItemViewType() {
        return ThreadListAdapterItemType.MEMORY_WARNING;
    }
}
