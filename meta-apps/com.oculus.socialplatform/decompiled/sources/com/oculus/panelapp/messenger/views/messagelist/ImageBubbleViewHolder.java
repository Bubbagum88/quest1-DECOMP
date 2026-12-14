package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageBinding;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import java.util.Optional;
import kotlin.C1Gd;

/* loaded from: classes2.dex */
public class ImageBubbleViewHolder extends BaseMessageBubbleViewHolder {
    public static final String TAG = LoggingUtil.tag(ImageBubbleViewHolder.class);
    public AnytimeTabletMessengerMessageItemImageBinding mBinding;
    public Context mContext;
    public MessengerPanelApp mPanelApp;

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.ImageBubbleViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$BaseMessageBubbleViewHolder$MessageStyle;

        static {
            int[] iArr = new int[BaseMessageBubbleViewHolder.MessageStyle.values().length];
            $SwitchMap$com$oculus$panelapp$messenger$views$messagelist$BaseMessageBubbleViewHolder$MessageStyle = iArr;
            try {
                iArr[BaseMessageBubbleViewHolder.MessageStyle.CENTER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[BaseMessageBubbleViewHolder.MessageStyle.TOP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[BaseMessageBubbleViewHolder.MessageStyle.BOTTOM.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[BaseMessageBubbleViewHolder.MessageStyle.SOLO.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
        }
    }

    public ImageBubbleViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding, AnytimeTabletMessengerMessageItemImageBinding anytimeTabletMessengerMessageItemImageBinding, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(messengerPanelApp, anytimeTabletMessengerMessageItemContainerBinding, anytimeTabletMessengerMessageItemImageBinding.imageAttachment, messageBubbleCallbacks);
        this.mPanelApp = messengerPanelApp;
        this.mBinding = anytimeTabletMessengerMessageItemImageBinding;
        this.mContext = anytimeTabletMessengerMessageItemContainerBinding.mRoot.getContext();
    }

    private ImageCornerRadius getImageBubbleRoundedCornersRadius(BaseMessageBubbleViewHolder.MessageStyle messageStyle) {
        boolean isQdsEnabled = this.mPanelApp.isQdsEnabled();
        Resources resources = this.mContext.getResources();
        int i = R.dimen.abc_dialog_padding_top_material;
        if (isQdsEnabled) {
            i = R.dimen.abc_floating_window_z;
        }
        int dimensionPixelSize = resources.getDimensionPixelSize(i);
        int A02 = C1Gd.A02(this.mContext);
        switch (messageStyle) {
            case TOP:
                return new ImageCornerRadius(dimensionPixelSize, dimensionPixelSize, A02, dimensionPixelSize);
            case CENTER:
                return new ImageCornerRadius(dimensionPixelSize, A02, A02, dimensionPixelSize);
            case BOTTOM:
                return new ImageCornerRadius(dimensionPixelSize, A02, dimensionPixelSize, dimensionPixelSize);
            case SOLO:
                return new ImageCornerRadius(dimensionPixelSize, dimensionPixelSize, dimensionPixelSize, dimensionPixelSize);
            default:
                return null;
        }
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        int max;
        int max2;
        MessengerMessage message = messageAdapterItem.getMessage();
        if (message.getAttachmentImageUrls().length == 0) {
            this.mBinding.imageAttachment.setImageDrawable(this.mContext.getDrawable(R.drawable.ic_social_default_profile));
        } else {
            ImageCornerRadius imageCornerRadius = null;
            boolean equals = MessengerMessage.AttachmentType.STICKER.equals(message.getAttachmentType());
            Resources resources = this.mContext.getResources();
            if (equals) {
                int dimensionPixelSize = resources.getDimensionPixelSize(R.dimen.calling_facepile_icon_diameter);
                max = Math.min(message.getPreviewWidth(), dimensionPixelSize);
                max2 = Math.min(message.getPreviewHeight(), dimensionPixelSize);
            } else {
                int dimensionPixelSize2 = resources.getDimensionPixelSize(R.dimen.messenger_tablet_image_bubble_max_size);
                int dimensionPixelSize3 = this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_image_bubble_min_size);
                max = Math.max(Math.min(message.getPreviewWidth(), dimensionPixelSize2), dimensionPixelSize3);
                max2 = Math.max(Math.min(message.getPreviewHeight(), dimensionPixelSize2), dimensionPixelSize3);
                imageCornerRadius = getImageBubbleRoundedCornersRadius(messageAdapterItem.getStyle());
            }
            this.mBinding.imageAttachment.setMinimumWidth(max);
            this.mBinding.imageAttachment.setMinimumHeight(max2);
            this.mPanelApp.getImageHandler().loadRoundedCornersToView(message.getAttachmentImageUrls()[0], max, max2, Optional.ofNullable(imageCornerRadius), this.mBinding.imageAttachment);
        }
        AnytimeTabletMessengerMessageItemImageBinding anytimeTabletMessengerMessageItemImageBinding = this.mBinding;
        configureMessageItemLayout(messageAdapterItem, anytimeTabletMessengerMessageItemImageBinding, anytimeTabletMessengerMessageItemImageBinding.imageAttachment);
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder
    public void onViewRecycled() {
        super.onViewRecycled();
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.imageAttachment);
    }
}
