package com.oculus.messengervr.interfaces;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import java.util.Optional;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public interface MessengerMessage {

    public enum AttachmentType {
        NONE,
        STICKER,
        IMAGE,
        ANIMATED_IMAGE,
        VIDEO,
        AUDIO,
        FILE,
        XMA,
        EPHEMERAL_IMAGE,
        EPHEMERAL_VIDEO,
        UNKNOWN
    }

    public enum DisplayedContentType {
        TEXT,
        MEDIA_PREVIEW,
        AUDIO_CLIP,
        XMA_FALLBACK,
        LWA_WAVE,
        ADMIN,
        FILE_ATTACHMENT,
        GLYPH,
        TOMBSTONE,
        STORY_REPLY,
        SINGLE_XMA,
        HSCROLL_XMA,
        STICKER,
        FORWARD_INDICATOR,
        ANIMATED_IMAGE,
        NULL_STATE
    }

    public enum HotEmojiSize {
        SMALL,
        MEDIUM,
        LARGE
    }

    public enum MessageContentSubtype {
        NONE,
        UNSEND,
        E2EE_NOTICE,
        DISAPPEARING_MESSAGE_CHANGE_SETTINGS,
        CALL_STARTED_ADMIN_MESSAGE,
        CALL_ENDED_ADMIN_MESSAGE,
        CALL_MISSED_ADMIN_MESSAGE,
        PARTICIPANT_JOINED_CALL_ADMIN_MESSAGE,
        PARTICIPANT_SHARED_VIDEO_ADMIN_MESSAGE,
        CUTOVER_THREAD_LINKING_MESSAGE,
        ICDC_ADMIN_MESSAGE,
        CUTOVER_COPIED_ADMIN_MESSAGE_WITH_CTA,
        CUTOVER_E2EE_NOTICE
    }

    public enum MessageStatus {
        NONE,
        SENDING,
        SERVER_RECEIVED,
        DELIVERED,
        UNKNOWN,
        NON_RETRIABLE_ERROR,
        RETRIABLE_ERROR
    }

    public enum MessageType {
        OC_CHAT,
        MESSENGER
    }

    boolean equals(@Nullable Object obj);

    String[] getAttachmentImageUrls();

    AttachmentType getAttachmentType();

    @Nullable
    String getAudioAttachmentUrl();

    DisplayedContentType getDisplayedContentTypes();

    EncryptionType getEncryptionType();

    Optional<HotEmojiSize> getHotEmojiSize();

    boolean getIsUnsent();

    MessageContentSubtype getMessageContentSubtype();

    String getMessageId();

    MessageStatus getMessageStatus();

    MessageType getMessageType();

    int getPreviewHeight();

    int getPreviewWidth();

    Optional<MessengerReaction[]> getReactions();

    List<MessengerParticipant> getReadParticipants();

    @Nullable
    String getReplyMessageText();

    @Nullable
    Long getReplyToUserId();

    long getSenderId();

    String getSenderName();

    @Nullable
    String getSenderProfilePictureUrl();

    String getText();

    long getTimestampMs();

    @Nullable
    Long getUnsentTimestampMs();

    Optional<XmaAttachment> getXmaAttachment();

    int hashCode();

    boolean isAdminMessage();
}
