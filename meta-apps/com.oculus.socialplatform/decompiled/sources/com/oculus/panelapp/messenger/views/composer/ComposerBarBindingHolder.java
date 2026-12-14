package com.oculus.panelapp.messenger.views.composer;

import android.widget.HorizontalScrollView;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSpinner;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerModularComposerBarBinding;
import com.oculus.panelapp.messenger.views.ComposeText;
import com.oculus.panelapp.messenger.views.MessengerViewModel;
import kotlin.C3wx;
import kotlin.C3xa;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ComposerBarBindingHolder {
    public final OCButton audioInputButton;
    public final OCSpinner audioInputLoadingSpinner;
    public final HorizontalScrollView composeBarScrollView;
    public final ComposeText composeTextInput;
    public final OCButton imageUploadButton;

    @Nullable
    public AnytimeTabletMessengerComposerBarBinding mBinding;

    @Nullable
    public AnytimeTabletMessengerModularComposerBarBinding mModularBinding;

    @Nullable
    public AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding mReplyOnTopBinding;
    public final OCRecyclerView quickReplies;
    public final OCButton sendButton;

    public void addOnRebindCallback(C3wx c3wx) {
        AnytimeTabletMessengerComposerBarBinding anytimeTabletMessengerComposerBarBinding = this.mBinding;
        if (anytimeTabletMessengerComposerBarBinding != null) {
            anytimeTabletMessengerComposerBarBinding.addOnRebindCallback(c3wx);
            return;
        }
        AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding = this.mReplyOnTopBinding;
        if (anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding != null) {
            anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.addOnRebindCallback(c3wx);
        } else {
            this.mModularBinding.addOnRebindCallback(c3wx);
        }
    }

    public C3xa getActualBinding() {
        AnytimeTabletMessengerComposerBarBinding anytimeTabletMessengerComposerBarBinding = this.mBinding;
        if (anytimeTabletMessengerComposerBarBinding != null) {
            return anytimeTabletMessengerComposerBarBinding;
        }
        AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding = this.mReplyOnTopBinding;
        return anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding != null ? anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding : this.mModularBinding;
    }

    public void setMessengerViewModel(MessengerViewModel messengerViewModel) {
        AnytimeTabletMessengerComposerBarBinding anytimeTabletMessengerComposerBarBinding = this.mBinding;
        if (anytimeTabletMessengerComposerBarBinding != null) {
            anytimeTabletMessengerComposerBarBinding.setMessengerViewModel(messengerViewModel);
            return;
        }
        AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding = this.mReplyOnTopBinding;
        if (anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding != null) {
            anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.setMessengerViewModel(messengerViewModel);
        } else {
            this.mModularBinding.setMessengerViewModel(messengerViewModel);
        }
    }

    public ComposerBarBindingHolder(AnytimeTabletMessengerComposerBarBinding anytimeTabletMessengerComposerBarBinding) {
        this.mBinding = anytimeTabletMessengerComposerBarBinding;
        this.audioInputButton = anytimeTabletMessengerComposerBarBinding.audioInputButton;
        this.audioInputLoadingSpinner = anytimeTabletMessengerComposerBarBinding.audioInputLoadingSpinner;
        this.composeBarScrollView = anytimeTabletMessengerComposerBarBinding.composeBarScrollView;
        this.composeTextInput = anytimeTabletMessengerComposerBarBinding.composeTextInput;
        this.quickReplies = anytimeTabletMessengerComposerBarBinding.quickReplies;
        this.sendButton = anytimeTabletMessengerComposerBarBinding.sendButton;
        this.imageUploadButton = anytimeTabletMessengerComposerBarBinding.imageUploadButton;
    }

    public ComposerBarBindingHolder(AnytimeTabletMessengerComposerBarQuickRepliesOnTopBinding anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding) {
        this.mReplyOnTopBinding = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding;
        this.audioInputButton = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.audioInputButton;
        this.audioInputLoadingSpinner = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.audioInputLoadingSpinner;
        this.composeBarScrollView = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.composeBarScrollView;
        this.composeTextInput = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.composeTextInput;
        this.quickReplies = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.quickReplies;
        this.sendButton = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.sendButton;
        this.imageUploadButton = anytimeTabletMessengerComposerBarQuickRepliesOnTopBinding.imageUploadButton;
    }

    public ComposerBarBindingHolder(AnytimeTabletMessengerModularComposerBarBinding anytimeTabletMessengerModularComposerBarBinding) {
        this.mModularBinding = anytimeTabletMessengerModularComposerBarBinding;
        this.audioInputButton = anytimeTabletMessengerModularComposerBarBinding.audioInputButton;
        this.audioInputLoadingSpinner = anytimeTabletMessengerModularComposerBarBinding.audioInputLoadingSpinner;
        this.composeBarScrollView = anytimeTabletMessengerModularComposerBarBinding.composeBarScrollView;
        this.composeTextInput = anytimeTabletMessengerModularComposerBarBinding.composeTextInput;
        this.quickReplies = anytimeTabletMessengerModularComposerBarBinding.quickReplies;
        this.sendButton = anytimeTabletMessengerModularComposerBarBinding.sendButton;
        this.imageUploadButton = anytimeTabletMessengerModularComposerBarBinding.imageUploadButton;
    }
}
