package com.oculus.messengervr.fbshared.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fbshared.utils.BlockedByViewerStatusUtils;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import java.util.Arrays;
import kotlin.C1Gd;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class FBMessengerParticipant implements MessengerParticipant {

    @Nullable
    public final BlockedByViewerStatus mBlockedByViewerStatus;

    @Nullable
    public final Boolean mCanViewerMessage;
    public final long mDeliveredWatermarkTimestampMs;

    @Nullable
    public final EncryptionType mEncryptionType;

    @Nullable
    public final Boolean mIsAdmin;

    @Nullable
    public final String mName;

    @Nullable
    public final String mNickname;
    public final long mParticipantId;

    @Nullable
    public final String mProfilePictureUrl;
    public final long mReadWatermarkTimestampMs;

    public static final class Builder {

        @Nullable
        public BlockedByViewerStatus mBlockedByViewerStatus;

        @Nullable
        public Boolean mCanViewerMessage;
        public long mDeliveredWatermarkTimestampMs;

        @Nullable
        public EncryptionType mEncryptionType;

        @Nullable
        public Boolean mIsAdmin;

        @Nullable
        public String mName;

        @Nullable
        public String mNickname;
        public long mParticipantId;

        @Nullable
        public String mProfilePictureUrl;
        public long mReadWatermarkTimestampMs;

        public FBMessengerParticipant build() {
            return new FBMessengerParticipant(this.mParticipantId, this.mName, this.mNickname, this.mReadWatermarkTimestampMs, this.mDeliveredWatermarkTimestampMs, this.mProfilePictureUrl, this.mBlockedByViewerStatus, this.mEncryptionType, this.mCanViewerMessage, this.mIsAdmin);
        }

        public Builder setBlockedByViewerStatus(@Nullable Integer num) {
            this.mBlockedByViewerStatus = num != null ? BlockedByViewerStatusUtils.transformBlockedByViewerStatus(num) : null;
            return this;
        }

        public Builder setCanViewerMessage(@Nullable Boolean bool) {
            this.mCanViewerMessage = bool;
            return this;
        }

        public Builder setDeliveredWatermarkTimestampMs(long j) {
            this.mDeliveredWatermarkTimestampMs = j;
            return this;
        }

        public Builder setEncryptionType(@Nullable EncryptionType encryptionType) {
            this.mEncryptionType = encryptionType;
            return this;
        }

        public Builder setIsAdmin(@Nullable Boolean bool) {
            this.mIsAdmin = bool;
            return this;
        }

        public Builder setName(@Nullable String str) {
            this.mName = str;
            return this;
        }

        public Builder setNickname(@Nullable String str) {
            this.mNickname = str;
            return this;
        }

        @Initializer
        public Builder setParticipantId(long j) {
            this.mParticipantId = j;
            return this;
        }

        public Builder setProfilePictureUrl(@Nullable String str) {
            this.mProfilePictureUrl = str;
            return this;
        }

        public Builder setReadWatermarkTimestampMs(long j) {
            this.mReadWatermarkTimestampMs = j;
            return this;
        }

        public /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
        }

        public Builder() {
        }
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof FBMessengerParticipant)) {
            return false;
        }
        FBMessengerParticipant fBMessengerParticipant = (FBMessengerParticipant) obj;
        return getParticipantId() == fBMessengerParticipant.getParticipantId() && StrangerSocialUser$$ExternalSyntheticBackport0.m(getName(), fBMessengerParticipant.getName()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getNickname(), fBMessengerParticipant.getNickname()) && getReadWatermarkTimestampMs() == fBMessengerParticipant.getReadWatermarkTimestampMs() && getDeliveredWatermarkTimestampMs() == fBMessengerParticipant.getDeliveredWatermarkTimestampMs() && StrangerSocialUser$$ExternalSyntheticBackport0.m(getProfilePictureUrl(), fBMessengerParticipant.getProfilePictureUrl()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getBlockedByViewerStatus(), fBMessengerParticipant.getBlockedByViewerStatus()) && getCanViewerMessage() == fBMessengerParticipant.getCanViewerMessage() && getIsAdmin() == fBMessengerParticipant.getIsAdmin();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public BlockedByViewerStatus getBlockedByViewerStatus() {
        return this.mBlockedByViewerStatus;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public Boolean getCanViewerMessage() {
        return this.mCanViewerMessage;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getDeliveredWatermarkTimestampMs() {
        return this.mDeliveredWatermarkTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public EncryptionType getEncryptionType() {
        return this.mEncryptionType;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getIdentityKey() {
        if (this.mEncryptionType != EncryptionType.OPEN) {
            return "mockParticipantEncryptionKey";
        }
        throw C1Gd.A0t("unsupported method");
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public Boolean getIsAdmin() {
        return this.mIsAdmin;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getName() {
        return this.mName;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getNickname() {
        return this.mNickname;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getParticipantId() {
        return this.mParticipantId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getProfilePictureUrl() {
        return this.mProfilePictureUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getReadWatermarkTimestampMs() {
        return this.mReadWatermarkTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mParticipantId), this.mName, this.mNickname, Long.valueOf(this.mReadWatermarkTimestampMs), Long.valueOf(this.mDeliveredWatermarkTimestampMs), this.mProfilePictureUrl, this.mBlockedByViewerStatus, this.mCanViewerMessage, this.mIsAdmin});
    }

    public FBMessengerParticipant(long j, @Nullable String str, @Nullable String str2, long j2, long j3, @Nullable String str3, @Nullable BlockedByViewerStatus blockedByViewerStatus, @Nullable EncryptionType encryptionType, @Nullable Boolean bool, @Nullable Boolean bool2) {
        this.mParticipantId = j;
        this.mName = str;
        this.mNickname = str2;
        this.mReadWatermarkTimestampMs = j2;
        this.mDeliveredWatermarkTimestampMs = j3;
        this.mProfilePictureUrl = str3;
        this.mBlockedByViewerStatus = blockedByViewerStatus;
        this.mEncryptionType = encryptionType;
        this.mCanViewerMessage = bool;
        this.mIsAdmin = bool2;
    }
}
