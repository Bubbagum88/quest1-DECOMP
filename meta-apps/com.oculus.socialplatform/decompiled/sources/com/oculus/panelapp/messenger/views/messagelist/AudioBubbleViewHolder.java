package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.media.MediaPlayer;
import android.net.Uri;
import android.view.View;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemAudioBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class AudioBubbleViewHolder extends BaseMessageBubbleViewHolder {
    public static final String TAG = LoggingUtil.tag(AudioBubbleViewHolder.class);
    public final AnytimeTabletMessengerMessageItemAudioBinding mAudioBinding;
    public final Context mContext;

    @Nullable
    public MediaPlayer mMediaPlayer;

    @Nullable
    public Uri mUri;

    public AudioBubbleViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding, AnytimeTabletMessengerMessageItemAudioBinding anytimeTabletMessengerMessageItemAudioBinding, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(messengerPanelApp, anytimeTabletMessengerMessageItemContainerBinding, anytimeTabletMessengerMessageItemAudioBinding.audioPlaybackButton, messageBubbleCallbacks);
        this.mContext = anytimeTabletMessengerMessageItemContainerBinding.mRoot.getContext();
        this.mAudioBinding = anytimeTabletMessengerMessageItemAudioBinding;
        anytimeTabletMessengerMessageItemAudioBinding.audioPlaybackButton.mOnClickListener = new View.OnClickListener() { // from class: com.oculus.panelapp.messenger.views.messagelist.AudioBubbleViewHolder$$ExternalSyntheticLambda0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                AudioBubbleViewHolder.this.onPlaybackButtonClick(view);
            }
        };
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onPlaybackButtonClick(View view) {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer == null) {
            mediaPlayer = MediaPlayer.create(this.mContext, this.mUri);
            this.mMediaPlayer = mediaPlayer;
            if (mediaPlayer == null) {
                return;
            }
        }
        boolean isPlaying = mediaPlayer.isPlaying();
        MediaPlayer mediaPlayer2 = this.mMediaPlayer;
        if (isPlaying) {
            mediaPlayer2.stop();
        } else {
            mediaPlayer2.start();
        }
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder
    public void onViewRecycled() {
        MediaPlayer mediaPlayer = this.mMediaPlayer;
        if (mediaPlayer != null) {
            mediaPlayer.stop();
            this.mMediaPlayer.release();
            this.mMediaPlayer = null;
        }
        this.mUri = null;
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        this.mUri = Uri.parse(messageAdapterItem.getMessage().getAudioAttachmentUrl());
        AnytimeTabletMessengerMessageItemAudioBinding anytimeTabletMessengerMessageItemAudioBinding = this.mAudioBinding;
        configureMessageItemLayout(messageAdapterItem, anytimeTabletMessengerMessageItemAudioBinding, anytimeTabletMessengerMessageItemAudioBinding.audioPlaybackButton);
    }
}
