package com.oculus.panelapp.messenger.views;

import android.graphics.drawable.Drawable;
import android.view.View;
import androidx.annotation.RequiresApi;
import com.oculus.common.socialtablet.util.ImageHandler;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.GroupAudioRoomRosterItemBinding;
import com.oculus.panelapp.messenger.views.AudioRoomViewModel;
import com.oculus.socialplatform.R;
import kotlin.C2PO;
import kotlin.C4Y1;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\u0018\u00002\u00020\u0001B\u001d\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005\u0012\u0006\u0010\u0006\u001a\u00020\u0007¢\u0006\u0002\u0010\bJ\u0010\u0010\u000b\u001a\u00020\f2\u0006\u0010\r\u001a\u00020\u000eH\u0007R\u000e\u0010\u0006\u001a\u00020\u0007X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000f"}, d2 = {"Lcom/oculus/panelapp/messenger/views/AudioRoomRosterViewHolder;", "Landroidx/recyclerview/widget/RecyclerView$ViewHolder;", "itemView", "Landroid/view/View;", "panelApp", "Lcom/oculus/panelapp/messenger/MessengerPanelApp;", "binding", "Lcom/oculus/panelapp/messenger/databinding/GroupAudioRoomRosterItemBinding;", "(Landroid/view/View;Lcom/oculus/panelapp/messenger/MessengerPanelApp;Lcom/oculus/panelapp/messenger/databinding/GroupAudioRoomRosterItemBinding;)V", "imageHandler", "Lcom/oculus/common/socialtablet/util/ImageHandler;", "bindRosterItem", "", "item", "Lcom/oculus/panelapp/messenger/views/AudioRoomViewModel$AudioRoomRosterAdapterItem;", "arvr.apps.SystemUX.PanelApps.Messenger.messenger_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class AudioRoomRosterViewHolder extends C4Y1 {

    @NotNull
    public final GroupAudioRoomRosterItemBinding binding;

    @NotNull
    public final ImageHandler imageHandler;

    @NotNull
    public final MessengerPanelApp panelApp;

    @RequiresApi(21)
    public final void bindRosterItem(@NotNull AudioRoomViewModel.AudioRoomRosterAdapterItem item) {
        C2PO.A0K(item, 0);
        String str = item.profile_photo_uri;
        if (str != null) {
            this.imageHandler.loadCircleCroppedToView(str, this.binding.profileIcon);
        }
        Drawable drawable = this.panelApp.getContext().getDrawable(R.drawable.groups_audio_room_microphone_icon);
        if (drawable != null) {
            this.binding.profileIcon.setAppIconBadge(drawable);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public AudioRoomRosterViewHolder(@NotNull View view, @NotNull MessengerPanelApp messengerPanelApp, @NotNull GroupAudioRoomRosterItemBinding groupAudioRoomRosterItemBinding) {
        super(view);
        C2PO.A0O(view, messengerPanelApp);
        C2PO.A0K(groupAudioRoomRosterItemBinding, 3);
        this.panelApp = messengerPanelApp;
        this.binding = groupAudioRoomRosterItemBinding;
        ImageHandler imageHandler = messengerPanelApp.getImageHandler();
        C2PO.A0E(imageHandler);
        this.imageHandler = imageHandler;
    }
}
