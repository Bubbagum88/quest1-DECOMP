package com.oculus.panelapp.messenger.views.messagelist;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.XmaAttachment;
import com.oculus.panelapp.messenger.MessengerPanelApp;
import com.oculus.panelapp.messenger.api.MessengerAPIType;
import com.oculus.panelapp.messenger.util.PartyInviteLink;
import com.oculus.socialplatform.R;
import java.util.Optional;
import java.util.function.Function;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class XMABubbleConfig {
    public static final String TAG = LoggingUtil.tag(XMABubbleConfig.class);

    @Nullable
    public String mDefaultCtaActionContentBlob;

    @Nullable
    public String mDefaultCtaActionUrl;

    @Nullable
    public Long mDefaultCtaTargetId;
    public XmaCtaType mDefaultCtaType;

    @Nullable
    public String mFaviconUrl;

    @Nullable
    public String mPreviewUrl;

    @Nullable
    public Integer mPreviewUrlHeight;

    @Nullable
    public Integer mPreviewUrlWidth;

    @Nullable
    public String mSubtitleText;

    @Nullable
    public String mTitleText;

    public Optional<String> getDefaultCtaActionContentBlob() {
        return Optional.ofNullable(this.mDefaultCtaActionContentBlob);
    }

    public Optional<String> getDefaultCtaActionUrl() {
        return Optional.ofNullable(this.mDefaultCtaActionUrl);
    }

    public Optional<Long> getDefaultCtaTargetId() {
        return Optional.ofNullable(this.mDefaultCtaTargetId);
    }

    public XmaCtaType getDefaultCtaType() {
        return this.mDefaultCtaType;
    }

    public Optional<String> getFaviconUrl() {
        return Optional.ofNullable(this.mFaviconUrl);
    }

    public Optional<String> getPreviewUrl() {
        return Optional.ofNullable(this.mPreviewUrl);
    }

    public Optional<Integer> getPreviewUrlHeight() {
        return Optional.ofNullable(this.mPreviewUrlHeight);
    }

    public Optional<Integer> getPreviewUrlWidth() {
        return Optional.ofNullable(this.mPreviewUrlWidth);
    }

    public Optional<String> getSubtitleText() {
        return Optional.ofNullable(this.mSubtitleText);
    }

    public Optional<String> getTitleText() {
        return Optional.ofNullable(this.mTitleText);
    }

    public XMABubbleConfig(MessageAdapterItem messageAdapterItem, MessengerPanelApp messengerPanelApp, Context context) {
        MessengerMessage message = messageAdapterItem.getMessage();
        if (C1Gc.A0a(messengerPanelApp) != null && ((C1Gc.A0a(messengerPanelApp).getType() == MessengerAPIType.OC_CHATS || C1Gc.A0a(messengerPanelApp).getType() == MessengerAPIType.COMMUNICATOR) && PartyInviteLink.validate(message.getText()))) {
            PartyInviteLink fromString = PartyInviteLink.fromString(message.getText());
            this.mTitleText = context.getResources().getString(R.string.anytime_tablet_messenger_static_party_invite_link_title);
            this.mSubtitleText = context.getResources().getString(R.string.anytime_tablet_messenger_static_party_invite_link_subtitle);
            this.mDefaultCtaTargetId = C1Gd.A0d(fromString.mPartyId);
            this.mDefaultCtaType = XmaCtaType.OCULUS_JOIN_PARTY;
            this.mFaviconUrl = XMABubbleViewHolder.JOIN_PARTY_ICON;
            this.mDefaultCtaActionContentBlob = C1Gd.A0s(null, fromString.mNonce);
            return;
        }
        Optional<XmaAttachment> xmaAttachment = message.getXmaAttachment();
        this.mTitleText = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda9
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getTitleText();
            }
        }));
        this.mSubtitleText = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda8
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getSubtitleText();
            }
        }));
        this.mFaviconUrl = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda4
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getFaviconUrl();
            }
        }));
        this.mDefaultCtaTargetId = (Long) xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda2
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getDefaultCtaTargetId();
            }
        }).orElse(null);
        this.mDefaultCtaType = XmaCtaType.fromString(C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda3
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getDefaultCtaType();
            }
        })));
        this.mDefaultCtaActionContentBlob = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda0
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getDefaultCtaActionContentBlob();
            }
        }));
        this.mDefaultCtaActionUrl = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda1
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getDefaultCtaActionUrl();
            }
        }));
        this.mPreviewUrl = C1Gd.A0s(null, xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda6
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getPreviewUrl();
            }
        }));
        this.mPreviewUrlWidth = (Integer) xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda7
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getPreviewWidth();
            }
        }).orElse(null);
        this.mPreviewUrlHeight = (Integer) xmaAttachment.flatMap(new Function() { // from class: com.oculus.panelapp.messenger.views.messagelist.XMABubbleConfig$$ExternalSyntheticLambda5
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return ((XmaAttachment) obj).getPreviewHeight();
            }
        }).orElse(null);
    }
}
