package com.oculus.messengervr.fbshared.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerMessage implements MessengerMessage {
    public final String[] mAttachmentImageUrls;
    public final MessengerMessage.AttachmentType mAttachmentType;

    @Nullable
    public final String mAudioAttachmentUrl;
    public final MessengerMessage.DisplayedContentType mDisplayedContentTypes;
    public final EncryptionType mEncryptionType;

    @Nullable
    public final MessengerMessage.HotEmojiSize mHotEmojiSize;
    public final boolean mIsAdminMessage;
    public final boolean mIsUnsent;
    public final MessengerMessage.MessageContentSubtype mMessageContentSubtype;
    public final String mMessageId;
    public final MessengerMessage.MessageStatus mMessageStatus;
    public final MessengerMessage.MessageType mMessageType;
    public final int mPreviewHeight;
    public final int mPreviewWidth;

    @Nullable
    public final MessengerReaction[] mReactions;
    public final List<MessengerParticipant> mReadParticipants;

    @Nullable
    public final String mReplyMessageText;

    @Nullable
    public final Long mReplyToUserId;
    public final long mSenderId;

    @Nullable
    public final String mSenderName;

    @Nullable
    public final String mSenderProfilePictureUrl;

    @Nullable
    public final String mText;
    public final long mTimestampMs;

    @Nullable
    public final Long mUnsentTimestampMs;

    @Nullable
    public final FBXmaAttachment mXmaAttachment;

    public static final class Builder {

        @Nullable
        public String[] mAttachmentImageUrls;

        @Nullable
        public String mAudioAttachmentUrl;

        @Nullable
        public EncryptionType mEncryptionType;

        @Nullable
        public MessengerMessage.HotEmojiSize mHotEmojiSize;

        @Nullable
        public Boolean mIsAdminMessage;

        @Nullable
        public Boolean mIsUnsent;

        @Nullable
        public String mMessageId;

        @Nullable
        public MessengerReaction[] mReactions;

        @Nullable
        public List<MessengerParticipant> mReadParticipants;

        @Nullable
        public String mReplyMessageText;

        @Nullable
        public Long mReplyToUserId;

        @Nullable
        public Long mSenderId;

        @Nullable
        public String mSenderName;

        @Nullable
        public String mSenderProfilePictureUrl;

        @Nullable
        public String mText;

        @Nullable
        public Long mTimestampMs;

        @Nullable
        public Long mUnsentTimestamp;

        @Nullable
        public FBXmaAttachment mXmaAttachment;
        public MessengerMessage.MessageStatus mMessageStatus = MessengerMessage.MessageStatus.NONE;
        public MessengerMessage.AttachmentType mAttachmentType = MessengerMessage.AttachmentType.NONE;
        public int mPreviewWidth = 0;
        public int mPreviewHeight = 0;
        public MessengerMessage.DisplayedContentType mDisplayedContentTypes = MessengerMessage.DisplayedContentType.TEXT;
        public MessengerMessage.MessageType mMessageType = MessengerMessage.MessageType.MESSENGER;
        public MessengerMessage.MessageContentSubtype mMessageContentSubtype = MessengerMessage.MessageContentSubtype.NONE;

        public static MessengerMessage.HotEmojiSize toHotEmojiSize(int i) {
            return i == 1 ? MessengerMessage.HotEmojiSize.SMALL : i == 2 ? MessengerMessage.HotEmojiSize.MEDIUM : MessengerMessage.HotEmojiSize.LARGE;
        }

        public static MessengerMessage.DisplayedContentType toDisplayedContentType(long j) {
            if (j != 1) {
                if (j == 2) {
                    return MessengerMessage.DisplayedContentType.MEDIA_PREVIEW;
                }
                if (j == 4) {
                    return MessengerMessage.DisplayedContentType.AUDIO_CLIP;
                }
                if (j == 8) {
                    return MessengerMessage.DisplayedContentType.XMA_FALLBACK;
                }
                if (j == 16) {
                    return MessengerMessage.DisplayedContentType.LWA_WAVE;
                }
                if (j == 32) {
                    return MessengerMessage.DisplayedContentType.ADMIN;
                }
                if (j == 64) {
                    return MessengerMessage.DisplayedContentType.FILE_ATTACHMENT;
                }
                if (j == 128) {
                    return MessengerMessage.DisplayedContentType.GLYPH;
                }
                if (j == 256) {
                    return MessengerMessage.DisplayedContentType.TOMBSTONE;
                }
                if (j == 512) {
                    return MessengerMessage.DisplayedContentType.STORY_REPLY;
                }
                if (j == 1024) {
                    return MessengerMessage.DisplayedContentType.SINGLE_XMA;
                }
                if (j == BreakpadManager.MD_FB_WITH_UNWINDSTACK_STREAM) {
                    return MessengerMessage.DisplayedContentType.HSCROLL_XMA;
                }
                if (j == BreakpadManager.MD_FB_INSTALL_ALT_STACK) {
                    return MessengerMessage.DisplayedContentType.STICKER;
                }
                if (j == BreakpadManager.MD_FB_PROC_SMAPS) {
                    return MessengerMessage.DisplayedContentType.FORWARD_INDICATOR;
                }
                if (j == 16384) {
                    return MessengerMessage.DisplayedContentType.ANIMATED_IMAGE;
                }
                if (j == 32768) {
                    return MessengerMessage.DisplayedContentType.NULL_STATE;
                }
            }
            return MessengerMessage.DisplayedContentType.TEXT;
        }

        public static MessengerMessage.MessageStatus toMessageStatus(int i) {
            return i != 0 ? i != 1 ? i != 2 ? i != 4 ? i != 5 ? MessengerMessage.MessageStatus.UNKNOWN : MessengerMessage.MessageStatus.RETRIABLE_ERROR : MessengerMessage.MessageStatus.NON_RETRIABLE_ERROR : MessengerMessage.MessageStatus.SERVER_RECEIVED : MessengerMessage.MessageStatus.SENDING : MessengerMessage.MessageStatus.NONE;
        }

        public FBMessengerMessage build() {
            String str = this.mMessageId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str, "Must setMessageId.");
            MessengerMessage.MessageStatus messageStatus = this.mMessageStatus;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(messageStatus, "MessageStatus cannot be null.");
            List<MessengerParticipant> list = this.mReadParticipants;
            String str2 = this.mText;
            Long l = this.mSenderId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(l, "Must setSenderId.");
            long longValue = l.longValue();
            String str3 = this.mSenderName;
            String str4 = this.mSenderProfilePictureUrl;
            Long l2 = this.mTimestampMs;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(l2, "Must setTimestampMs.");
            long longValue2 = l2.longValue();
            Boolean bool = this.mIsAdminMessage;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(bool, "Must setIsAdminMessage.");
            boolean booleanValue = bool.booleanValue();
            MessengerMessage.AttachmentType attachmentType = this.mAttachmentType;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(attachmentType, "AttachmentType cannot be null.");
            String[] strArr = this.mAttachmentImageUrls;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(strArr, "Must setAttachmentImageUrls.");
            int i = this.mPreviewWidth;
            int i2 = this.mPreviewHeight;
            FBXmaAttachment fBXmaAttachment = this.mXmaAttachment;
            MessengerReaction[] messengerReactionArr = this.mReactions;
            String str5 = this.mReplyMessageText;
            Long l3 = this.mReplyToUserId;
            MessengerMessage.DisplayedContentType displayedContentType = this.mDisplayedContentTypes;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(displayedContentType, "DisplayedContentTypes cannot be null.");
            MessengerMessage.HotEmojiSize hotEmojiSize = this.mHotEmojiSize;
            EncryptionType encryptionType = this.mEncryptionType;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(encryptionType, "EncryptionType cannot be null");
            Boolean bool2 = this.mIsUnsent;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(bool2, "Must setIsUnsent");
            return new FBMessengerMessage(str, messageStatus, list, str2, longValue, str3, str4, longValue2, booleanValue, attachmentType, strArr, i, i2, fBXmaAttachment, messengerReactionArr, str5, l3, displayedContentType, hotEmojiSize, encryptionType, bool2.booleanValue(), this.mUnsentTimestamp, this.mAudioAttachmentUrl, this.mMessageType, this.mMessageContentSubtype);
        }

        public Builder setAttachmentImageUrls(String[] strArr) {
            this.mAttachmentImageUrls = strArr;
            return this;
        }

        public Builder setAudioAttachmentUrl(@Nullable String str) {
            this.mAudioAttachmentUrl = str;
            return this;
        }

        public Builder setEncryptionType(EncryptionType encryptionType) {
            this.mEncryptionType = encryptionType;
            return this;
        }

        public Builder setHotEmojiSize(@Nullable Integer num) {
            this.mHotEmojiSize = num != null ? toHotEmojiSize(num.intValue()) : null;
            return this;
        }

        public Builder setIsAdminMessage(Boolean bool) {
            this.mIsAdminMessage = bool;
            return this;
        }

        public Builder setMessageId(String str) {
            this.mMessageId = str;
            return this;
        }

        public Builder setMessageType(MessengerMessage.MessageType messageType) {
            this.mMessageType = messageType;
            return this;
        }

        public Builder setReactions(@Nullable MessengerReaction[] messengerReactionArr) {
            this.mReactions = messengerReactionArr;
            return this;
        }

        public Builder setReadParticipants(@Nullable List<MessengerParticipant> list) {
            this.mReadParticipants = list;
            return this;
        }

        public Builder setReplyMessageText(@Nullable String str) {
            this.mReplyMessageText = str;
            return this;
        }

        public Builder setReplyToUserId(@Nullable Long l) {
            this.mReplyToUserId = l;
            return this;
        }

        public Builder setSenderId(Long l) {
            this.mSenderId = l;
            return this;
        }

        public Builder setSenderName(@Nullable String str) {
            this.mSenderName = str;
            return this;
        }

        public Builder setSenderProfilePictureUrl(@Nullable String str) {
            this.mSenderProfilePictureUrl = str;
            return this;
        }

        public Builder setText(@Nullable String str) {
            this.mText = str;
            return this;
        }

        public Builder setTimestampMs(Long l) {
            this.mTimestampMs = l;
            return this;
        }

        public Builder setUnsentTimestampMs(@Nullable Long l) {
            this.mUnsentTimestamp = l;
            return this;
        }

        public Builder setXmaAttachment(@Nullable FBXmaAttachment fBXmaAttachment) {
            this.mXmaAttachment = fBXmaAttachment;
            return this;
        }

        public static MessengerMessage.AttachmentType toAttachmentType(int i) {
            switch (i) {
                case 0:
                    return MessengerMessage.AttachmentType.NONE;
                case 1:
                    return MessengerMessage.AttachmentType.STICKER;
                case 2:
                    return MessengerMessage.AttachmentType.IMAGE;
                case 3:
                    return MessengerMessage.AttachmentType.ANIMATED_IMAGE;
                case 4:
                    return MessengerMessage.AttachmentType.VIDEO;
                case 5:
                    return MessengerMessage.AttachmentType.AUDIO;
                case 6:
                    return MessengerMessage.AttachmentType.FILE;
                case 7:
                    return MessengerMessage.AttachmentType.XMA;
                case 8:
                    return MessengerMessage.AttachmentType.EPHEMERAL_IMAGE;
                case 9:
                    return MessengerMessage.AttachmentType.EPHEMERAL_VIDEO;
                default:
                    return MessengerMessage.AttachmentType.UNKNOWN;
            }
        }

        public static MessengerMessage.MessageContentSubtype toMessageContentSubtype(int i) {
            switch (i) {
                case 1:
                    return MessengerMessage.MessageContentSubtype.UNSEND;
                case 2:
                    return MessengerMessage.MessageContentSubtype.E2EE_NOTICE;
                case 3:
                    return MessengerMessage.MessageContentSubtype.DISAPPEARING_MESSAGE_CHANGE_SETTINGS;
                case 4:
                    return MessengerMessage.MessageContentSubtype.CALL_STARTED_ADMIN_MESSAGE;
                case 5:
                    return MessengerMessage.MessageContentSubtype.CALL_ENDED_ADMIN_MESSAGE;
                case 6:
                    return MessengerMessage.MessageContentSubtype.CALL_MISSED_ADMIN_MESSAGE;
                case 7:
                    return MessengerMessage.MessageContentSubtype.PARTICIPANT_JOINED_CALL_ADMIN_MESSAGE;
                case 8:
                    return MessengerMessage.MessageContentSubtype.PARTICIPANT_SHARED_VIDEO_ADMIN_MESSAGE;
                case 9:
                    return MessengerMessage.MessageContentSubtype.CUTOVER_THREAD_LINKING_MESSAGE;
                case 10:
                    return MessengerMessage.MessageContentSubtype.ICDC_ADMIN_MESSAGE;
                case 11:
                default:
                    return MessengerMessage.MessageContentSubtype.NONE;
                case 12:
                    return MessengerMessage.MessageContentSubtype.CUTOVER_COPIED_ADMIN_MESSAGE_WITH_CTA;
                case 13:
                    return MessengerMessage.MessageContentSubtype.CUTOVER_E2EE_NOTICE;
            }
        }

        public Builder setAttachmentType(int i) {
            this.mAttachmentType = toAttachmentType(i);
            return this;
        }

        public Builder setDisplayedContentTypes(long j) {
            this.mDisplayedContentTypes = toDisplayedContentType(j);
            return this;
        }

        public Builder setIsUnsent(boolean z) {
            this.mIsUnsent = Boolean.valueOf(z);
            return this;
        }

        public Builder setMessageContentSubtype(int i) {
            this.mMessageContentSubtype = toMessageContentSubtype(i);
            return this;
        }

        public Builder setMessageStatus(int i) {
            this.mMessageStatus = toMessageStatus(i);
            return this;
        }

        public Builder setPreviewHeight(Integer num) {
            this.mPreviewHeight = num.intValue();
            return this;
        }

        public Builder setPreviewWidth(Integer num) {
            this.mPreviewWidth = num.intValue();
            return this;
        }

        public Builder setAttachmentType(MessengerMessage.AttachmentType attachmentType) {
            this.mAttachmentType = attachmentType;
            return this;
        }

        public Builder setDisplayedContentTypes(MessengerMessage.DisplayedContentType displayedContentType) {
            this.mDisplayedContentTypes = displayedContentType;
            return this;
        }

        public Builder setHotEmojiSize(@Nullable MessengerMessage.HotEmojiSize hotEmojiSize) {
            this.mHotEmojiSize = hotEmojiSize;
            return this;
        }

        public Builder setMessageContentSubtype(MessengerMessage.MessageContentSubtype messageContentSubtype) {
            this.mMessageContentSubtype = messageContentSubtype;
            return this;
        }

        public Builder setMessageStatus(MessengerMessage.MessageStatus messageStatus) {
            this.mMessageStatus = messageStatus;
            return this;
        }
    }

    public static Builder newBuilder(FBMessengerMessage fBMessengerMessage) {
        Builder builder = new Builder();
        builder.mMessageId = fBMessengerMessage.mMessageId;
        builder.mMessageStatus = fBMessengerMessage.mMessageStatus;
        builder.mReadParticipants = fBMessengerMessage.mReadParticipants;
        builder.mText = fBMessengerMessage.mText;
        builder.mSenderId = Long.valueOf(fBMessengerMessage.mSenderId);
        builder.mTimestampMs = Long.valueOf(fBMessengerMessage.mTimestampMs);
        builder.mIsAdminMessage = Boolean.valueOf(fBMessengerMessage.mIsAdminMessage);
        builder.mAttachmentType = fBMessengerMessage.mAttachmentType;
        builder.mAttachmentImageUrls = fBMessengerMessage.mAttachmentImageUrls;
        builder.mSenderProfilePictureUrl = fBMessengerMessage.mSenderProfilePictureUrl;
        builder.mSenderName = fBMessengerMessage.mSenderName;
        builder.setPreviewWidth(Integer.valueOf(fBMessengerMessage.mPreviewWidth));
        builder.setPreviewHeight(Integer.valueOf(fBMessengerMessage.mPreviewHeight));
        builder.mXmaAttachment = fBMessengerMessage.mXmaAttachment;
        builder.mReactions = fBMessengerMessage.mReactions;
        builder.mReplyMessageText = fBMessengerMessage.mReplyMessageText;
        builder.mReplyToUserId = fBMessengerMessage.mReplyToUserId;
        builder.mDisplayedContentTypes = fBMessengerMessage.mDisplayedContentTypes;
        builder.mHotEmojiSize = fBMessengerMessage.mHotEmojiSize;
        builder.mEncryptionType = fBMessengerMessage.mEncryptionType;
        builder.setIsUnsent(fBMessengerMessage.mIsUnsent);
        builder.mUnsentTimestamp = fBMessengerMessage.mUnsentTimestampMs;
        builder.mAudioAttachmentUrl = fBMessengerMessage.mAudioAttachmentUrl;
        builder.mMessageType = fBMessengerMessage.mMessageType;
        builder.mMessageContentSubtype = fBMessengerMessage.mMessageContentSubtype;
        return builder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof FBMessengerMessage)) {
            return false;
        }
        FBMessengerMessage fBMessengerMessage = (FBMessengerMessage) obj;
        Optional<MessengerReaction[]> reactions = getReactions();
        Optional<MessengerReaction[]> reactions2 = fBMessengerMessage.getReactions();
        return getMessageId().equals(fBMessengerMessage.getMessageId()) && getMessageStatus().equals(fBMessengerMessage.getMessageStatus()) && getReadParticipants().equals(fBMessengerMessage.getReadParticipants()) && getText().equals(fBMessengerMessage.getText()) && getSenderId() == fBMessengerMessage.getSenderId() && getSenderName().equals(fBMessengerMessage.getSenderName()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getSenderProfilePictureUrl(), fBMessengerMessage.getSenderProfilePictureUrl()) && getTimestampMs() == fBMessengerMessage.getTimestampMs() && isAdminMessage() == fBMessengerMessage.isAdminMessage() && getAttachmentType() == fBMessengerMessage.getAttachmentType() && Arrays.equals(getAttachmentImageUrls(), fBMessengerMessage.getAttachmentImageUrls()) && getXmaAttachment().equals(fBMessengerMessage.getXmaAttachment()) && ((!reactions.isPresent() || !reactions2.isPresent()) ? AnonymousClass001.A1S(reactions.isPresent() ? 1 : 0, reactions2.isPresent() ? 1 : 0) : Arrays.equals(reactions.get(), reactions2.get())) && getDisplayedContentTypes() == fBMessengerMessage.getDisplayedContentTypes() && getHotEmojiSize().equals(fBMessengerMessage.getHotEmojiSize()) && getEncryptionType().equals(fBMessengerMessage.getEncryptionType()) && getIsUnsent() == fBMessengerMessage.getIsUnsent() && StrangerSocialUser$$ExternalSyntheticBackport0.m(getUnsentTimestampMs(), fBMessengerMessage.getUnsentTimestampMs()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getAudioAttachmentUrl(), fBMessengerMessage.getAudioAttachmentUrl()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getMessageType(), fBMessengerMessage.getMessageType()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getMessageContentSubtype(), fBMessengerMessage.getMessageContentSubtype());
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String[] getAttachmentImageUrls() {
        return this.mAttachmentImageUrls;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.AttachmentType getAttachmentType() {
        return this.mAttachmentType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public String getAudioAttachmentUrl() {
        return this.mAudioAttachmentUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.DisplayedContentType getDisplayedContentTypes() {
        return this.mDisplayedContentTypes;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public EncryptionType getEncryptionType() {
        return this.mEncryptionType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<MessengerMessage.HotEmojiSize> getHotEmojiSize() {
        return Optional.ofNullable(this.mHotEmojiSize);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean getIsUnsent() {
        return this.mIsUnsent;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageContentSubtype getMessageContentSubtype() {
        return this.mMessageContentSubtype;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getMessageId() {
        return this.mMessageId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageStatus getMessageStatus() {
        return this.mMessageStatus;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public MessengerMessage.MessageType getMessageType() {
        return this.mMessageType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int getPreviewHeight() {
        return this.mPreviewHeight;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int getPreviewWidth() {
        return this.mPreviewWidth;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<MessengerReaction[]> getReactions() {
        return Optional.ofNullable(this.mReactions);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public List<MessengerParticipant> getReadParticipants() {
        return this.mReadParticipants;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public String getReplyMessageText() {
        return this.mReplyMessageText;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public Long getReplyToUserId() {
        return this.mReplyToUserId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public long getSenderId() {
        return this.mSenderId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getSenderName() {
        String str = this.mSenderName;
        return str == null ? "" : str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public String getSenderProfilePictureUrl() {
        return this.mSenderProfilePictureUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public String getText() {
        String str = this.mText;
        return str == null ? "" : str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public long getTimestampMs() {
        return this.mTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    @Nullable
    public Long getUnsentTimestampMs() {
        return this.mUnsentTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public Optional<XmaAttachment> getXmaAttachment() {
        return Optional.ofNullable(this.mXmaAttachment);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mMessageId, this.mMessageStatus, Integer.valueOf(this.mReadParticipants.hashCode()), this.mText, Long.valueOf(this.mSenderId), this.mSenderName, this.mSenderProfilePictureUrl, Long.valueOf(this.mTimestampMs), Boolean.valueOf(this.mIsAdminMessage), this.mAttachmentType, Integer.valueOf(Arrays.hashCode(this.mAttachmentImageUrls)), this.mXmaAttachment, this.mReactions, this.mDisplayedContentTypes, this.mHotEmojiSize, this.mEncryptionType, Boolean.valueOf(this.mIsUnsent), this.mUnsentTimestampMs, this.mAudioAttachmentUrl, this.mMessageType, this.mMessageContentSubtype});
    }

    @Override // com.oculus.messengervr.interfaces.MessengerMessage
    public boolean isAdminMessage() {
        return this.mIsAdminMessage;
    }

    public FBMessengerMessage(String str, MessengerMessage.MessageStatus messageStatus, @Nullable List<MessengerParticipant> list, @Nullable String str2, long j, @Nullable String str3, @Nullable String str4, long j2, boolean z, MessengerMessage.AttachmentType attachmentType, String[] strArr, int i, int i2, @Nullable FBXmaAttachment fBXmaAttachment, @Nullable MessengerReaction[] messengerReactionArr, @Nullable String str5, @Nullable Long l, MessengerMessage.DisplayedContentType displayedContentType, @Nullable MessengerMessage.HotEmojiSize hotEmojiSize, EncryptionType encryptionType, boolean z2, @Nullable Long l2, @Nullable String str6, MessengerMessage.MessageType messageType, MessengerMessage.MessageContentSubtype messageContentSubtype) {
        List<MessengerParticipant> emptyList;
        MessengerReaction[] messengerReactionArr2;
        this.mMessageId = str;
        this.mMessageStatus = messageStatus;
        if (list != null) {
            emptyList = AnonymousClass002.A07(list);
        } else {
            emptyList = Collections.emptyList();
        }
        this.mReadParticipants = emptyList;
        this.mText = str2;
        this.mSenderId = j;
        this.mTimestampMs = j2;
        this.mIsAdminMessage = z;
        this.mAttachmentType = attachmentType;
        this.mAttachmentImageUrls = (String[]) strArr.clone();
        this.mSenderProfilePictureUrl = str4;
        this.mSenderName = str3;
        this.mPreviewWidth = i;
        this.mPreviewHeight = i2;
        this.mXmaAttachment = fBXmaAttachment;
        if (messengerReactionArr != null) {
            messengerReactionArr2 = (MessengerReaction[]) messengerReactionArr.clone();
        } else {
            messengerReactionArr2 = null;
        }
        this.mReactions = messengerReactionArr2;
        this.mReplyMessageText = str5;
        this.mReplyToUserId = l;
        this.mDisplayedContentTypes = displayedContentType;
        this.mHotEmojiSize = hotEmojiSize;
        this.mEncryptionType = encryptionType;
        this.mIsUnsent = z2;
        this.mUnsentTimestampMs = l2;
        this.mAudioAttachmentUrl = str6;
        this.mMessageType = messageType;
        this.mMessageContentSubtype = messageContentSubtype;
    }

    public static Builder newBuilder() {
        return new Builder();
    }
}
