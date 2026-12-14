package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.NonNull;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerAdminMessageItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerDateBreakMessageItemBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemAudioBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageAndTextBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerThreadInfoBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerXmaItemBinding;
import com.oculus.panelapp.messenger.util.PartyInviteLink;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem;
import com.oculus.socialplatform.R;
import kotlin.C03K;
import kotlin.C09P;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3wp;
import kotlin.C3xV;
import kotlin.C4Y1;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessageListAdapter extends C3wp<MessageAdapterItem, C4Y1> {
    public boolean mAudioMessagePassesGK;
    public BaseMessageBubbleViewHolder.MessageBubbleCallbacks mMessageBubbleCallbacks;
    public MessengerPanelApp mPanelApp;
    public static final String TAG = LoggingUtil.tag(MessageListAdapter.class);
    public static final C3xV<MessageAdapterItem> DIFF_CALLBACK = new C3xV<MessageAdapterItem>() { // from class: com.oculus.panelapp.messenger.views.messagelist.MessageListAdapter.1
        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areContentsTheSame(@NonNull MessageAdapterItem messageAdapterItem, @NonNull MessageAdapterItem messageAdapterItem2) {
            return messageAdapterItem.equals(messageAdapterItem2);
        }

        @Override // kotlin.C3xV
        public /* bridge */ /* synthetic */ boolean areItemsTheSame(@NonNull MessageAdapterItem messageAdapterItem, @NonNull MessageAdapterItem messageAdapterItem2) {
            return messageAdapterItem.mId.equals(messageAdapterItem2.mId);
        }

        /* renamed from: areContentsTheSame, reason: avoid collision after fix types in other method */
        public boolean areContentsTheSame2(@NonNull MessageAdapterItem messageAdapterItem, @NonNull MessageAdapterItem messageAdapterItem2) {
            return messageAdapterItem.equals(messageAdapterItem2);
        }

        /* renamed from: areItemsTheSame, reason: avoid collision after fix types in other method */
        public boolean areItemsTheSame2(@NonNull MessageAdapterItem messageAdapterItem, @NonNull MessageAdapterItem messageAdapterItem2) {
            return messageAdapterItem.mId.equals(messageAdapterItem2.mId);
        }
    };

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.MessageListAdapter$2, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$AttachmentType;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$MessageAdapterItem$Type;

        static {
            int[] iArr = new int[MessageAdapterItem.Type.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$MessageAdapterItem$Type = iArr;
            try {
                iArr[MessageAdapterItem.Type.THREAD_INFO_ITEM.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessageAdapterItem.Type.DATE_BREAK_ITEM.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessageAdapterItem.Type.MESSAGE_ITEM.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            int[] iArr2 = new int[MessengerMessage.AttachmentType.values().length];
            $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$AttachmentType = iArr2;
            try {
                iArr2[MessengerMessage.AttachmentType.IMAGE.ordinal()] = 1;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr2[MessengerMessage.AttachmentType.STICKER.ordinal()] = 2;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr2[MessengerMessage.AttachmentType.XMA.ordinal()] = 3;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr2[MessengerMessage.AttachmentType.AUDIO.ordinal()] = 4;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr2[MessengerMessage.AttachmentType.NONE.ordinal()] = 5;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public MessageListAdapter(MessengerPanelApp messengerPanelApp, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(DIFF_CALLBACK);
        this.mPanelApp = messengerPanelApp;
        this.mMessageBubbleCallbacks = messageBubbleCallbacks;
        this.mAudioMessagePassesGK = messengerPanelApp.getDeviceConfig(DeviceConfigSocialPlatformMC.MESSENGER_VR_AUDIO_MESSAGES);
    }

    @Override // kotlin.C4Jy
    public void onViewRecycled(C4Y1 c4y1) {
        if (c4y1 instanceof BaseMessageBubbleViewHolder) {
            ((BaseMessageBubbleViewHolder) c4y1).onViewRecycled();
        }
    }

    @Override // kotlin.C4Jy
    public long getItemId(int i) {
        return getItem(i).mId.hashCode();
    }

    @Override // kotlin.C4Jy
    public int getItemViewType(int i) {
        MessageAdapterItem item = getItem(i);
        switch (item.mType.ordinal()) {
            case 1:
                return R.layout.anytime_tablet_messenger_thread_info;
            case 2:
                return R.layout.anytime_tablet_messenger_date_break_message_item;
            default:
                MessengerMessage message = item.getMessage();
                if (message.isAdminMessage()) {
                    return R.layout.anytime_tablet_messenger_admin_message_item;
                }
                if (message.getIsUnsent()) {
                    return R.layout.anytime_tablet_messenger_message_item_text;
                }
                switch (message.getAttachmentType().ordinal()) {
                    case 1:
                        return message.getEncryptionType() == EncryptionType.E2EE ? R.layout.anytime_tablet_messenger_message_item_text : R.layout.anytime_tablet_messenger_message_item_image;
                    case 2:
                        return (message.getAttachmentImageUrls().length != 1 || message.getEncryptionType() == EncryptionType.E2EE) ? R.layout.anytime_tablet_messenger_message_item_text : (message.getAttachmentImageUrls() == null || message.getAttachmentImageUrls().length != 1 || message.getText() == null || message.getText().isEmpty()) ? R.layout.anytime_tablet_messenger_message_item_image : R.layout.anytime_tablet_messenger_message_item_image_and_text;
                    case 3:
                    case 4:
                    case 6:
                    default:
                        return ((C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.OC_CHATS || C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.COMMUNICATOR) && PartyInviteLink.validate(message.getText())) ? R.layout.anytime_tablet_messenger_xma_item : R.layout.anytime_tablet_messenger_message_item_text;
                    case 5:
                        return (!this.mAudioMessagePassesGK || message.getEncryptionType() == EncryptionType.E2EE) ? R.layout.anytime_tablet_messenger_message_item_text : R.layout.anytime_tablet_messenger_message_item_audio;
                    case 7:
                        return (!message.getXmaAttachment().isPresent() || message.getEncryptionType() == EncryptionType.E2EE) ? R.layout.anytime_tablet_messenger_message_item_text : R.layout.anytime_tablet_messenger_xma_item;
                }
        }
    }

    @Override // kotlin.C4Jy
    public void onBindViewHolder(C4Y1 c4y1, int i) {
        MessageAdapterItem item = getItem(i);
        if (c4y1 instanceof MessengerThreadInfoViewHolder) {
            ((MessengerThreadInfoViewHolder) c4y1).initializeThreadInfo();
        } else if (c4y1 instanceof TextBubbleViewHolder) {
            ((TextBubbleViewHolder) c4y1).bindMessage(item);
        } else if (c4y1 instanceof ImageBubbleViewHolder) {
            ((ImageBubbleViewHolder) c4y1).bindMessage(item);
        } else if (c4y1 instanceof ImageAndTextBubbleViewHolder) {
            ((ImageAndTextBubbleViewHolder) c4y1).bindMessage(item);
        } else if (c4y1 instanceof XMABubbleViewHolder) {
            ((XMABubbleViewHolder) c4y1).bindMessage(new XMABubbleConfig(item, this.mPanelApp, c4y1.itemView.getContext()), item);
        } else if (c4y1 instanceof AudioBubbleViewHolder) {
            C09P.A00(this.mAudioMessagePassesGK);
            ((AudioBubbleViewHolder) c4y1).bindMessage(item);
        } else if (c4y1 instanceof AdminMessageViewHolder) {
            ((AdminMessageViewHolder) c4y1).bindMessage(item);
        } else if (c4y1 instanceof DateBreakMessageViewHolder) {
            ((DateBreakMessageViewHolder) c4y1).bindMessage(item);
        } else {
            Log.e(TAG, "Unhandled ViewHolder provided");
        }
        if (C1Gc.A0a(this.mPanelApp).getType() == MessengerAPIType.TEST) {
            c4y1.itemView.setTag(getItem(i).mId);
        }
    }

    @Override // kotlin.C4Jy
    public C4Y1 onCreateViewHolder(ViewGroup viewGroup, int i) {
        if (i == R.layout.anytime_tablet_messenger_admin_message_item) {
            return new AdminMessageViewHolder(this.mPanelApp, AnytimeTabletMessengerAdminMessageItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        if (i == R.layout.anytime_tablet_messenger_date_break_message_item) {
            return new DateBreakMessageViewHolder(AnytimeTabletMessengerDateBreakMessageItemBinding.inflate(LayoutInflater.from(viewGroup.getContext()), viewGroup, false));
        }
        Context context = viewGroup.getContext();
        if (i == R.layout.anytime_tablet_messenger_thread_info) {
            return new MessengerThreadInfoViewHolder(this.mPanelApp, AnytimeTabletMessengerThreadInfoBinding.inflate(LayoutInflater.from(context), viewGroup, false));
        }
        AnytimeTabletMessengerMessageItemContainerBinding inflate = AnytimeTabletMessengerMessageItemContainerBinding.inflate(LayoutInflater.from(context), viewGroup, false);
        if (i == R.layout.anytime_tablet_messenger_message_item_text) {
            viewGroup.getContext();
            return new TextBubbleViewHolder(this.mPanelApp, inflate, AnytimeTabletMessengerMessageItemTextBinding.inflate(LayoutInflater.from(context), inflate.messageItem, true), this.mMessageBubbleCallbacks);
        }
        if (i == R.layout.anytime_tablet_messenger_message_item_image) {
            viewGroup.getContext();
            return new ImageBubbleViewHolder(this.mPanelApp, inflate, AnytimeTabletMessengerMessageItemImageBinding.inflate(LayoutInflater.from(context), inflate.messageItem, true), this.mMessageBubbleCallbacks);
        }
        if (i == R.layout.anytime_tablet_messenger_message_item_image_and_text) {
            viewGroup.getContext();
            return new ImageAndTextBubbleViewHolder(this.mPanelApp, inflate, AnytimeTabletMessengerMessageItemImageAndTextBinding.inflate(LayoutInflater.from(context), inflate.messageItem, true), this.mMessageBubbleCallbacks);
        }
        if (i == R.layout.anytime_tablet_messenger_xma_item) {
            viewGroup.getContext();
            return new XMABubbleViewHolder(this.mPanelApp, inflate, AnytimeTabletMessengerXmaItemBinding.inflate(LayoutInflater.from(context), inflate.messageItem, true), this.mMessageBubbleCallbacks);
        }
        if (i != R.layout.anytime_tablet_messenger_message_item_audio) {
            throw C1Gd.A0t(C03K.A03("Unhandled view type provided: ", i));
        }
        C09P.A00(this.mAudioMessagePassesGK);
        viewGroup.getContext();
        return new AudioBubbleViewHolder(this.mPanelApp, inflate, AnytimeTabletMessengerMessageItemAudioBinding.inflate(LayoutInflater.from(context), inflate.messageItem, true), this.mMessageBubbleCallbacks);
    }
}
