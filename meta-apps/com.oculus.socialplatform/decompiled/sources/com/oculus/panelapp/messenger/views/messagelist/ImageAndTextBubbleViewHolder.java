package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.content.res.Resources;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.util.ImageCornerRadius;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemImageAndTextBinding;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import java.util.Optional;
import kotlin.C1Gd;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class ImageAndTextBubbleViewHolder extends BaseMessageBubbleViewHolder {
    public static final String TAG = LoggingUtil.tag(ImageAndTextBubbleViewHolder.class);
    public AnytimeTabletMessengerMessageItemImageAndTextBinding mBinding;
    public Context mContext;
    public MessengerPanelApp mPanelApp;

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.ImageAndTextBubbleViewHolder$1, reason: invalid class name */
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

    public ImageAndTextBubbleViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding, AnytimeTabletMessengerMessageItemImageAndTextBinding anytimeTabletMessengerMessageItemImageAndTextBinding, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(messengerPanelApp, anytimeTabletMessengerMessageItemContainerBinding, anytimeTabletMessengerMessageItemImageAndTextBinding.messageImageAndText, messageBubbleCallbacks);
        this.mPanelApp = messengerPanelApp;
        this.mBinding = anytimeTabletMessengerMessageItemImageAndTextBinding;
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
            case CENTER:
                return new ImageCornerRadius(0, 0, A02, dimensionPixelSize);
            case BOTTOM:
            case SOLO:
                return new ImageCornerRadius(0, 0, dimensionPixelSize, dimensionPixelSize);
            default:
                return null;
        }
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        MessengerMessage message = messageAdapterItem.getMessage();
        this.mBinding.setDisplayText(message.getText());
        int dimensionPixelSize = this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_image_bubble_max_size);
        int dimensionPixelSize2 = this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_image_bubble_min_size);
        int max = Math.max(Math.min(message.getPreviewWidth(), dimensionPixelSize), dimensionPixelSize2);
        int max2 = Math.max(Math.min(message.getPreviewHeight(), dimensionPixelSize), dimensionPixelSize2);
        this.mBinding.messageImage.setMinimumWidth(max);
        this.mBinding.messageImage.setMinimumHeight(max2);
        this.mPanelApp.getImageHandler().loadRoundedCornersToView(message.getAttachmentImageUrls()[0], this.mContext.getResources().getDimensionPixelSize(R.dimen.messenger_tablet_image_bubble_max_size), C1Ge.A01(this.mContext, R.dimen.messenger_tablet_image_bubble_max_size), Optional.ofNullable(getImageBubbleRoundedCornersRadius(messageAdapterItem.getStyle())), this.mBinding.messageImage);
        AnytimeTabletMessengerMessageItemImageAndTextBinding anytimeTabletMessengerMessageItemImageAndTextBinding = this.mBinding;
        configureMessageItemLayout(messageAdapterItem, anytimeTabletMessengerMessageItemImageAndTextBinding, anytimeTabletMessengerMessageItemImageAndTextBinding.messageImageAndText);
    }

    @Override // com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder
    public void onViewRecycled() {
        super.onViewRecycled();
        this.mPanelApp.getImageHandler().unloadView(this.mBinding.messageImage);
    }
}
