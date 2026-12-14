package com.oculus.panelapp.messenger.views;

import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.GroupAudioRoomRosterItemBinding;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogList;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.C2PO;
import kotlin.C44J;
import kotlin.C44L;
import kotlin.C4Jy;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00006\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\u0018\u0000 \u00152\b\u0012\u0004\u0012\u00020\u00020\u0001:\u0001\u0015B\r\u0012\u0006\u0010\u0003\u001a\u00020\u0004¢\u0006\u0002\u0010\u0005J\b\u0010\t\u001a\u00020\nH\u0016J\u0018\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u00022\u0006\u0010\u000e\u001a\u00020\nH\u0016J\u0018\u0010\u000f\u001a\u00020\u00022\u0006\u0010\u0010\u001a\u00020\u00112\u0006\u0010\u0012\u001a\u00020\nH\u0016J\u0014\u0010\u0013\u001a\u00020\f2\f\u0010\u0014\u001a\b\u0012\u0004\u0012\u00020\b0\u0007R\u0014\u0010\u0006\u001a\b\u0012\u0004\u0012\u00020\b0\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0016"}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoomRosterAdapter;", "Landroidx/recyclerview/widget/RecyclerView$Adapter;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "(Lcom/oculus/panelapp/messenger/MessengerPanelApp;)V", DialogList.DIALOG_LIST_ITEMS_KEY, "", "Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel$AudioRoomRosterAdapterItem;", "getItemCount", "", "onBindViewHolder", "", "holder", "position", "onCreateViewHolder", AndroidPanelApp.LAYER_PARENT_COMMAND_PARENT_KEY, "Landroid/view/ViewGroup;", "viewType", "setData", DialogDefinitionCustom.DIALOG_LIST_KEY, "Companion", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AudioRoomRosterAdapter extends C4Jy<C4Y1> {
    public static final String TAG = LoggingUtil.tag(AudioRoomRosterAdapter.class);

    @NotNull
    public final List<AudioRoomViewModel.AudioRoomRosterAdapterItem> items;

    @NotNull
    public final MessengerPanelApp panelApp;

    public AudioRoomRosterAdapter(@NotNull MessengerPanelApp messengerPanelApp) {
        C2PO.A0K(messengerPanelApp, 1);
        this.panelApp = messengerPanelApp;
        this.items = AnonymousClass001.A0m();
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(@NotNull C4Y1 c4y1, int i) {
        C2PO.A0K(c4y1, 0);
        if (c4y1 instanceof AudioRoomRosterViewHolder) {
            ((AudioRoomRosterViewHolder) c4y1).bindRosterItem(this.items.get(i));
        }
    }

    @Override // kotlin.C4Jy
    @NotNull
    public C4Y1 onCreateViewHolder(@NotNull ViewGroup viewGroup, int i) {
        C2PO.A0K(viewGroup, 0);
        GroupAudioRoomRosterItemBinding inflate = GroupAudioRoomRosterItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false);
        C2PO.A0E(inflate);
        ConstraintLayout constraintLayout = inflate.profileListItem;
        C2PO.A0D(constraintLayout);
        return new AudioRoomRosterViewHolder(constraintLayout, this.panelApp, inflate);
    }

    public final void setData(@NotNull List<AudioRoomViewModel.AudioRoomRosterAdapterItem> list) {
        C2PO.A0K(list, 0);
        C44J A00 = C44L.A00(new AudioRoomRosterAdapterDiffCallback(list, this.items));
        this.items.clear();
        this.items.addAll(list);
        A00.A02(this);
        this.items.size();
    }

    @Override // kotlin.C4Jy
    public int getItemCount() {
        return this.items.size();
    }
}
