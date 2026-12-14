package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Typeface;
import android.util.TypedValue;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemContainerBinding;
import com.oculus.panelapp.messenger.databinding.AnytimeTabletMessengerMessageItemTextBinding;
import com.oculus.panelapp.messenger.views.messagelist.BaseMessageBubbleViewHolder;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class TextBubbleViewHolder extends BaseMessageBubbleViewHolder {
    public Context mContext;
    public MessengerPanelApp mPanelApp;
    public AnytimeTabletMessengerMessageItemTextBinding mTextBinding;

    /* renamed from: com.oculus.panelapp.messenger.views.messagelist.TextBubbleViewHolder$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$AttachmentType;

        static {
            int[] iArr = new int[MessengerMessage.AttachmentType.values().length];
            $SwitchMap$com$oculus$messengervr$interfaces$MessengerMessage$AttachmentType = iArr;
            try {
                iArr[MessengerMessage.AttachmentType.STICKER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.IMAGE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.VIDEO.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.AUDIO.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.FILE.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.ANIMATED_IMAGE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.XMA.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                iArr[MessengerMessage.AttachmentType.NONE.ordinal()] = 8;
            } catch (NoSuchFieldError unused8) {
            }
        }
    }

    public TextBubbleViewHolder(MessengerPanelApp messengerPanelApp, AnytimeTabletMessengerMessageItemContainerBinding anytimeTabletMessengerMessageItemContainerBinding, AnytimeTabletMessengerMessageItemTextBinding anytimeTabletMessengerMessageItemTextBinding, BaseMessageBubbleViewHolder.MessageBubbleCallbacks messageBubbleCallbacks) {
        super(messengerPanelApp, anytimeTabletMessengerMessageItemContainerBinding, anytimeTabletMessengerMessageItemTextBinding.textMessageText, messageBubbleCallbacks);
        this.mTextBinding = anytimeTabletMessengerMessageItemTextBinding;
        this.mContext = anytimeTabletMessengerMessageItemContainerBinding.mRoot.getContext();
        this.mPanelApp = messengerPanelApp;
    }

    private boolean hasXmaAttachment(MessageAdapterItem messageAdapterItem) {
        return C1Gc.A0a(this.mPanelApp).getType() != MessengerAPIType.OC_CHATS && messageAdapterItem.getMessage().getXmaAttachment().isPresent();
    }

    public void bindMessage(MessageAdapterItem messageAdapterItem) {
        this.mTextBinding.setDisplayText(getMessageDisplayText(messageAdapterItem));
        this.mTextBinding.setDisplayTextTypeface(getMessageTextTypeFace(messageAdapterItem));
        this.mTextBinding.setDisplayTextColor(getMessageTextColor(messageAdapterItem));
        AnytimeTabletMessengerMessageItemTextBinding anytimeTabletMessengerMessageItemTextBinding = this.mTextBinding;
        configureMessageItemLayout(messageAdapterItem, anytimeTabletMessengerMessageItemTextBinding, anytimeTabletMessengerMessageItemTextBinding.textMessageText);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0042, code lost:
    
        if (r1 <= 1) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.String getMessageDisplayText(com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem r4) {
        /*
            r3 = this;
            com.oculus.messengervr.interfaces.MessengerMessage r1 = r4.getMessage()
            boolean r0 = r1.getIsUnsent()
            if (r0 == 0) goto Lf
            java.lang.String r0 = r3.getUnsentMessageText(r4)
            return r0
        Lf:
            boolean r0 = r3.isMessageTypeSupported(r4)
            if (r0 == 0) goto L1a
            java.lang.String r0 = r1.getText()
            return r0
        L1a:
            com.oculus.messengervr.interfaces.MessengerMessage$AttachmentType r0 = r1.getAttachmentType()
            int r0 = r0.ordinal()
            switch(r0) {
                case 1: goto L2f;
                case 2: goto L33;
                case 3: goto L54;
                case 4: goto L48;
                case 5: goto L4c;
                case 6: goto L50;
                case 7: goto L58;
                default: goto L25;
            }
        L25:
            r2 = 2131755189(0x7f1000b5, float:1.914125E38)
        L28:
            android.content.Context r0 = r3.mContext
            java.lang.String r0 = kotlin.C1Gd.A0m(r0, r2)
            return r0
        L2f:
            r2 = 2131755192(0x7f1000b8, float:1.9141256E38)
            goto L28
        L33:
            java.lang.String[] r0 = r1.getAttachmentImageUrls()
            if (r0 == 0) goto L44
            java.lang.String[] r0 = r1.getAttachmentImageUrls()
            int r1 = r0.length
            r0 = 1
            r2 = 2131755191(0x7f1000b7, float:1.9141254E38)
            if (r1 > r0) goto L28
        L44:
            r2 = 2131755190(0x7f1000b6, float:1.9141252E38)
            goto L28
        L48:
            r2 = 2131755193(0x7f1000b9, float:1.9141258E38)
            goto L28
        L4c:
            r2 = 2131755187(0x7f1000b3, float:1.9141246E38)
            goto L28
        L50:
            r2 = 2131755188(0x7f1000b4, float:1.9141248E38)
            goto L28
        L54:
            r2 = 2131755186(0x7f1000b2, float:1.9141244E38)
            goto L28
        L58:
            r2 = 2131755048(0x7f100028, float:1.9140964E38)
            goto L28
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.messenger.views.messagelist.TextBubbleViewHolder.getMessageDisplayText(com.oculus.panelapp.messenger.views.messagelist.MessageAdapterItem):java.lang.String");
    }

    private String getUnsentMessageText(MessageAdapterItem messageAdapterItem) {
        MessengerMessage message = messageAdapterItem.getMessage();
        boolean isMessageSenderLocalViewer = messageAdapterItem.isMessageSenderLocalViewer();
        Resources resources = this.mContext.getResources();
        return isMessageSenderLocalViewer ? resources.getString(R.string.anytime_tablet_messenger_current_user_unsent_message) : C1Gc.A0q(resources, message.getSenderName(), R.string.anytime_tablet_messenger_unsent_message);
    }

    private boolean isMessageTypeSupported(MessageAdapterItem messageAdapterItem) {
        return messageAdapterItem.getMessage().getAttachmentType() == MessengerMessage.AttachmentType.NONE && !hasXmaAttachment(messageAdapterItem);
    }

    public int getMessageTextColor(MessageAdapterItem messageAdapterItem) {
        Resources.Theme theme;
        int i;
        TypedValue A0G = C1Ge.A0G();
        if (messageAdapterItem.getMessage().getIsUnsent()) {
            theme = this.mContext.getTheme();
            i = R.attr.ocPlaceholderText;
        } else if (messageAdapterItem.isMessageSenderLocalViewer()) {
            theme = this.mContext.getTheme();
            i = R.attr.ocPrimaryTextOnMedia;
        } else {
            boolean isMessageTypeSupported = isMessageTypeSupported(messageAdapterItem);
            theme = this.mContext.getTheme();
            i = R.attr.ocSecondaryText;
            if (isMessageTypeSupported) {
                i = R.attr.ocPrimaryText;
            }
        }
        theme.resolveAttribute(i, A0G, true);
        return A0G.data;
    }

    public Typeface getMessageTextTypeFace(MessageAdapterItem messageAdapterItem) {
        boolean isMessageTypeSupported = isMessageTypeSupported(messageAdapterItem);
        Typeface typeface = Typeface.DEFAULT;
        return !isMessageTypeSupported ? Typeface.create(typeface, 2) : typeface;
    }
}
