package com.oculus.panelapp.messenger.views;

import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import java.util.List;
import kotlin.C2PO;
import kotlin.C44K;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000$\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0000\n\u0002\u0010\b\n\u0002\b\u0006\u0018\u00002\u00020\u0001B!\u0012\f\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003\u0012\f\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003¢\u0006\u0002\u0010\u0006J\u0018\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016J\u0018\u0010\f\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016J\u0018\u0010\r\u001a\u00020\u00042\u0006\u0010\t\u001a\u00020\n2\u0006\u0010\u000b\u001a\u00020\nH\u0016J\b\u0010\u000e\u001a\u00020\nH\u0016J\b\u0010\u000f\u001a\u00020\nH\u0016R\u0014\u0010\u0002\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00040\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoomRosterAdapterDiffCallback;", "Landroidx/recyclerview/widget/DiffUtil$Callback;", "newItems", "", "Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel$AudioRoomRosterAdapterItem;", "oldItems", "(Ljava/util/List;Ljava/util/List;)V", "areContentsTheSame", "", "oldItemPosition", "", "newItemPosition", "areItemsTheSame", "getChangePayload", "getNewListSize", "getOldListSize", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AudioRoomRosterAdapterDiffCallback extends C44K {

    @NotNull
    public final List<AudioRoomViewModel.AudioRoomRosterAdapterItem> newItems;

    @NotNull
    public final List<AudioRoomViewModel.AudioRoomRosterAdapterItem> oldItems;

    @Override // kotlin.C44K
    public boolean areContentsTheSame(int oldItemPosition, int newItemPosition) {
        return C2PO.A0Y(this.oldItems.get(oldItemPosition).id, this.newItems.get(newItemPosition).id);
    }

    @Override // kotlin.C44K
    public boolean areItemsTheSame(int oldItemPosition, int newItemPosition) {
        return C2PO.A0Y(this.oldItems.get(oldItemPosition).id, this.newItems.get(newItemPosition).id);
    }

    @Override // kotlin.C44K
    @NotNull
    public AudioRoomViewModel.AudioRoomRosterAdapterItem getChangePayload(int oldItemPosition, int newItemPosition) {
        return this.newItems.get(newItemPosition);
    }

    @Override // kotlin.C44K
    public int getNewListSize() {
        return this.newItems.size();
    }

    @Override // kotlin.C44K
    public int getOldListSize() {
        return this.oldItems.size();
    }

    public AudioRoomRosterAdapterDiffCallback(@NotNull List<AudioRoomViewModel.AudioRoomRosterAdapterItem> list, @NotNull List<AudioRoomViewModel.AudioRoomRosterAdapterItem> list2) {
        C2PO.A0O(list, list2);
        this.newItems = list;
        this.oldItems = list2;
    }

    @Override // kotlin.C44K
    public /* bridge */ /* synthetic */ Object getChangePayload(int i, int i2) {
        return this.newItems.get(i2);
    }
}
