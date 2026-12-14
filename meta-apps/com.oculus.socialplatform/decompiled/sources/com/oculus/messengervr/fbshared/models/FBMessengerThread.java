package com.oculus.messengervr.fbshared.models;

import android.annotation.TargetApi;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.CallState;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;
import com.oculus.messengervr.interfaces.ThreadType;
import java.util.Arrays;
import java.util.Optional;
import kotlin.C1Gd;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerThread implements MessengerThread {
    public final MessengerThread.Folder mFolder;

    @Nullable
    public final Boolean mIsMuted;
    public final boolean mIsUnread;
    public final long mLastActivityTimestampMs;

    @Nullable
    public final Long mLastReadWatermarkTimestampMs;
    public final CallState mOngoingCallState;

    @Nullable
    public final Pair<String, String> mParticipantProfilePictureUrlsForThreadPicture;
    public final MessengerThread.MessageReadStatus mReadStatus;

    @Nullable
    public final String mSnippet;
    public final ThreadKey mThreadKey;

    @Nullable
    public final String mThreadName;

    @Nullable
    public final String mThreadPictureUrl;
    public final ThreadType mThreadType;

    public static final class Builder {
        public MessengerThread.Folder mFolder;

        @Nullable
        public Boolean mIsMuted;

        @Nullable
        public Boolean mIsUnread;

        @Nullable
        public Long mLastActivityTimestampMs;

        @Nullable
        public Long mLastReadWatermarkTimestampMs;

        @Nullable
        public CallState mOngoingCallState;

        @Nullable
        public Pair<String, String> mParticipantProfilePictureUrlsForThreadPicture;
        public MessengerThread.MessageReadStatus mReadStatus;

        @Nullable
        public String mSnippet;

        @Nullable
        public ThreadKey mThreadKey;

        @Nullable
        public String mThreadName;

        @Nullable
        public String mThreadPictureUrl;

        @Nullable
        public ThreadType mThreadType;

        public Builder setThreadType(int i) {
            this.mThreadType = i != 1 ? i != 2 ? i != 15 ? ThreadType.UNSUPPORTED : ThreadType.SECURE_MESSAGE_OVER_WA_ONE_TO_ONE : ThreadType.GROUP : ThreadType.ONE_TO_ONE;
            return this;
        }

        public FBMessengerThread build() {
            ThreadKey threadKey = this.mThreadKey;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadKey, "Must set threadKey.");
            ThreadType threadType = this.mThreadType;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(threadType, "Must set threadType");
            String str = this.mThreadName;
            Long l = this.mLastActivityTimestampMs;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(l, "Must set lastActivityTimestampMs.");
            long longValue = l.longValue();
            String str2 = this.mSnippet;
            String str3 = this.mThreadPictureUrl;
            Pair<String, String> pair = this.mParticipantProfilePictureUrlsForThreadPicture;
            Boolean bool = this.mIsUnread;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(bool, "Must set isUnread.");
            boolean booleanValue = bool.booleanValue();
            Boolean bool2 = this.mIsMuted;
            Long l2 = this.mLastReadWatermarkTimestampMs;
            CallState callState = this.mOngoingCallState;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(callState, "Must set ongoingCallState");
            MessengerThread.MessageReadStatus messageReadStatus = this.mReadStatus;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(messageReadStatus, "Must set readStatus");
            return new FBMessengerThread(threadKey, threadType, str, longValue, str2, str3, pair, booleanValue, bool2, l2, callState, messageReadStatus, this.mFolder);
        }

        public Builder setIsMuted(@Nullable Boolean bool) {
            this.mIsMuted = bool;
            return this;
        }

        public Builder setLastReadWatermarkTimestampMs(@Nullable Long l) {
            this.mLastReadWatermarkTimestampMs = l;
            return this;
        }

        public Builder setOngoingCallState(int i) {
            this.mOngoingCallState = i != 0 ? i != 1 ? i != 2 ? CallState.UNSUPPORTED : CallState.VIDEO_GROUP_CALL : CallState.AUDIO_GROUP_CALL : CallState.NO_ONGOING_CALL;
            return this;
        }

        public Builder setParticipantProfilePictureUrlsForThreadPicture(@Nullable Pair<String, String> pair) {
            this.mParticipantProfilePictureUrlsForThreadPicture = pair;
            return this;
        }

        public Builder setReadStatus(@Nullable Integer num) {
            MessengerThread.MessageReadStatus messageReadStatus;
            if (num != null) {
                switch (num.intValue()) {
                    case 1:
                        messageReadStatus = MessengerThread.MessageReadStatus.SENDING;
                        break;
                    case 2:
                        messageReadStatus = MessengerThread.MessageReadStatus.SERVER_RECEIVED;
                        break;
                    case 3:
                        messageReadStatus = MessengerThread.MessageReadStatus.DELIVERED;
                        break;
                    case 4:
                        messageReadStatus = MessengerThread.MessageReadStatus.READ;
                        break;
                    case 5:
                        messageReadStatus = MessengerThread.MessageReadStatus.RETRIABLE_ERROR;
                        break;
                    case 6:
                        messageReadStatus = MessengerThread.MessageReadStatus.NON_RETRIABLE_ERROR;
                        break;
                }
                this.mReadStatus = messageReadStatus;
                return this;
            }
            messageReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
            this.mReadStatus = messageReadStatus;
            return this;
        }

        public Builder setSnippet(@Nullable String str) {
            this.mSnippet = str;
            return this;
        }

        public Builder setThreadKey(ThreadKey threadKey) {
            this.mThreadKey = threadKey;
            return this;
        }

        public Builder setThreadName(@Nullable String str) {
            this.mThreadName = str;
            return this;
        }

        public Builder setThreadPictureUrl(@Nullable String str) {
            this.mThreadPictureUrl = str;
            return this;
        }

        public Builder setFolderName(String str) {
            if (MessengerThread.Folder.get(str) != null) {
                this.mFolder = MessengerThread.Folder.get(str);
            }
            return this;
        }

        public Builder setIsUnread(boolean z) {
            this.mIsUnread = Boolean.valueOf(z);
            return this;
        }

        public Builder setLastActivityTimestampMs(long j) {
            this.mLastActivityTimestampMs = Long.valueOf(j);
            return this;
        }

        public Builder() {
            this.mFolder = MessengerThread.Folder.INBOX;
            this.mReadStatus = MessengerThread.MessageReadStatus.UNKNOWN;
        }

        public Builder setOngoingCallState(CallState callState) {
            this.mOngoingCallState = callState;
            return this;
        }

        public Builder setReadStatus(MessengerThread.MessageReadStatus messageReadStatus) {
            this.mReadStatus = messageReadStatus;
            return this;
        }

        public Builder setThreadType(ThreadType threadType) {
            this.mThreadType = threadType;
            return this;
        }
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof FBMessengerThread)) {
            return false;
        }
        FBMessengerThread fBMessengerThread = (FBMessengerThread) obj;
        return getThreadKey().equals(fBMessengerThread.getThreadKey()) && getThreadType() == fBMessengerThread.getThreadType() && getThreadName().equals(fBMessengerThread.getThreadName()) && getLastActivityTimestampMs() == fBMessengerThread.getLastActivityTimestampMs() && getSnippet().equals(fBMessengerThread.getSnippet()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getThreadPictureUrl(), fBMessengerThread.getThreadPictureUrl()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getParticipantProfilePictureUrlsForThreadPicture(), fBMessengerThread.getParticipantProfilePictureUrlsForThreadPicture()) && isUnread() == fBMessengerThread.isUnread() && StrangerSocialUser$$ExternalSyntheticBackport0.m(isMuted(), fBMessengerThread.isMuted()) && getLastReadWatermarkTimestampMs().equals(fBMessengerThread.getLastReadWatermarkTimestampMs()) && getOngoingCallState() == fBMessengerThread.getOngoingCallState() && getReadStatus() == fBMessengerThread.getReadStatus() && getFolder() == fBMessengerThread.getFolder();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public MessengerThread.Folder getFolder() {
        return this.mFolder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public long getLastActivityTimestampMs() {
        return this.mLastActivityTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public Optional<Long> getLastReadWatermarkTimestampMs() {
        return Optional.ofNullable(this.mLastReadWatermarkTimestampMs);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public CallState getOngoingCallState() {
        return this.mOngoingCallState;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @Nullable
    public Pair<String, String> getParticipantProfilePictureUrlsForThreadPicture() {
        return this.mParticipantProfilePictureUrlsForThreadPicture;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public MessengerThread.MessageReadStatus getReadStatus() {
        return this.mReadStatus;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public String getSnippet() {
        String str = this.mSnippet;
        return str == null ? "" : str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public ThreadKey getThreadKey() {
        return this.mThreadKey;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public String getThreadName() {
        String str = this.mThreadName;
        return str == null ? "" : str;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @Nullable
    public String getThreadPictureUrl() {
        return this.mThreadPictureUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public ThreadType getThreadType() {
        return this.mThreadType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mThreadKey, this.mThreadName, Long.valueOf(this.mLastActivityTimestampMs), this.mSnippet, this.mThreadPictureUrl, this.mParticipantProfilePictureUrlsForThreadPicture, Boolean.valueOf(this.mIsUnread), this.mIsMuted, this.mLastReadWatermarkTimestampMs, this.mOngoingCallState, this.mReadStatus, this.mFolder});
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    @Nullable
    public Boolean isMuted() {
        return this.mIsMuted;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public boolean isUnread() {
        return this.mIsUnread;
    }

    public FBMessengerThread(ThreadKey threadKey, ThreadType threadType, @Nullable String str, long j, @Nullable String str2, @Nullable String str3, @Nullable Pair<String, String> pair, boolean z, @Nullable Boolean bool, @Nullable Long l, CallState callState, MessengerThread.MessageReadStatus messageReadStatus, MessengerThread.Folder folder) {
        this.mThreadKey = threadKey;
        this.mThreadType = threadType;
        this.mThreadName = str;
        this.mLastActivityTimestampMs = j;
        this.mSnippet = str2;
        this.mThreadPictureUrl = str3;
        this.mParticipantProfilePictureUrlsForThreadPicture = pair;
        this.mIsUnread = z;
        this.mIsMuted = bool;
        this.mLastReadWatermarkTimestampMs = l;
        this.mOngoingCallState = callState;
        this.mReadStatus = messageReadStatus;
        this.mFolder = folder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerThread
    public long getE2EEThreadRetentionDays() {
        if (getThreadKey().mEncryptionType != EncryptionType.OPEN) {
            return 30L;
        }
        throw C1Gd.A0t("unsupported method");
    }
}
