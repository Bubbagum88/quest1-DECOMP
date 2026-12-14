package com.oculus.messengervr.oc.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messenger.models.Message;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import com.oculus.messengervr.interfaces.MessengerReaction;
import com.oculus.messengervr.interfaces.XmaAttachment;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;
import java.util.Optional;
import kotlin.C1Gd;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcMessengerMessage implements MessengerMessage {
    public static final String NORMAL_MESSAGE_TYPE = "NORMAL";
    public final Message mOcMessage;

    @Nullable
    public String mPatchedSenderProfilePictureUrl;

    public static final class Builder {

        @Nullable
        public Message mOcMessage;

        @Nullable
        public String mPatchedSenderProfilePictureUrl;

        private Builder mergeFrom(OcMessengerMessage ocMessengerMessage) {
            this.mOcMessage = ocMessengerMessage.mOcMessage;
            return this;
        }

        public OcMessengerMessage build() {
            Message message = this.mOcMessage;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(message, "Must set ocMessage.");
            return new OcMessengerMessage(message, this.mPatchedSenderProfilePictureUrl);
        }

        public Builder setOcMessage(Message message) {
            this.mOcMessage = message;
            return this;
        }

        public Builder setPatchedSenderProfilePictureUrl(@Nullable String str) {
            this.mPatchedSenderProfilePictureUrl = str;
            return this;
        }

        public /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
        }

        public static /* synthetic */ Builder access$100(Builder builder, OcMessengerMessage ocMessengerMessage) {
            builder.mergeFrom(ocMessengerMessage);
            return builder;
        }

        public Builder() {
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String[] getAttachmentImageUrls() {
        return new String[0];
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public String getAudioAttachmentUrl() {
        return null;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean getIsUnsent() {
        return false;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getReplyMessageText() {
        return "";
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public Long getReplyToUserId() {
        return null;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getSenderName() {
        return "";
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public Long getUnsentTimestampMs() {
        return null;
    }

    private Message getOcMessage() {
        return this.mOcMessage;
    }

    public static Builder newBuilder(OcMessengerMessage ocMessengerMessage) {
        Builder builder = new Builder();
        Builder.access$100(builder, ocMessengerMessage);
        return builder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean equals(@Nullable Object obj) {
        if (obj == null || !(obj instanceof OcMessengerMessage)) {
            return false;
        }
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mOcMessage, ((OcMessengerMessage) obj).mOcMessage);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.AttachmentType getAttachmentType() {
        return MessengerMessage.AttachmentType.NONE;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.DisplayedContentType getDisplayedContentTypes() {
        return MessengerMessage.DisplayedContentType.TEXT;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public EncryptionType getEncryptionType() {
        return EncryptionType.OPEN;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageContentSubtype getMessageContentSubtype() {
        return MessengerMessage.MessageContentSubtype.NONE;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getMessageId() {
        return this.mOcMessage.mMessageId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageStatus getMessageStatus() {
        return MessengerMessage.MessageStatus.NONE;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageType getMessageType() {
        return MessengerMessage.MessageType.OC_CHAT;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int getPreviewHeight() {
        throw C1Gd.A0t("OcMessenger Message does not support method: getPreviewHeight()");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int getPreviewWidth() {
        throw C1Gd.A0t("OcMessenger Message does not support method: getPreviewWidth()");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public long getSenderId() {
        return this.mOcMessage.mActorId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public String getSenderProfilePictureUrl() {
        return this.mPatchedSenderProfilePictureUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getText() {
        String str = this.mOcMessage.mBody;
        return str == null ? "" : str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public long getTimestampMs() {
        return this.mOcMessage.mTimestamp;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mOcMessage});
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean isAdminMessage() {
        return !NORMAL_MESSAGE_TYPE.equals(this.mOcMessage.mType);
    }

    @VisibleForTesting
    public OcMessengerMessage(Message message, @Nullable String str) {
        this.mOcMessage = message;
        this.mPatchedSenderProfilePictureUrl = str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<MessengerMessage.HotEmojiSize> getHotEmojiSize() {
        return Optional.empty();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<MessengerReaction[]> getReactions() {
        return Optional.empty();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public List<MessengerParticipant> getReadParticipants() {
        return Collections.emptyList();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<XmaAttachment> getXmaAttachment() {
        return Optional.empty();
    }

    public static Builder newBuilder() {
        return new Builder();
    }
}
