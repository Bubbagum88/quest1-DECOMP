package com.oculus.panelapp.messenger.views;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerThread;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ExistingThreadAdapterItem implements ThreadListAdapterItem {
    public MessengerThread mThread;

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public boolean equals(ThreadListAdapterItem threadListAdapterItem) {
        if (threadListAdapterItem == null || threadListAdapterItem.getItemViewType() == getItemViewType()) {
            return ((ExistingThreadAdapterItem) threadListAdapterItem).mThread.equals(this.mThread);
        }
        return false;
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public long getID() {
        return C1Gc.A0B(this.mThread);
    }

    @Override // com.oculus.panelapp.messenger.views.ThreadListAdapterItem
    public ThreadListAdapterItemType getItemViewType() {
        return ThreadListAdapterItemType.EXISTING;
    }

    public MessengerThread getThread() {
        return this.mThread;
    }

    public ExistingThreadAdapterItem(MessengerThread messengerThread) {
        this.mThread = messengerThread;
    }
}
