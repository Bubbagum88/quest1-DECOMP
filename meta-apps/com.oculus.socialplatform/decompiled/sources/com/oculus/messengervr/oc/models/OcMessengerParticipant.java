package com.oculus.messengervr.oc.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messenger.models.Participant;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.BlockedByViewerStatus;
import com.oculus.messengervr.interfaces.EncryptionType;
import com.oculus.messengervr.interfaces.MessengerParticipant;
import kotlin.C1Gf;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class OcMessengerParticipant implements MessengerParticipant {
    public final Participant mOcParticipant;
    public final boolean mPatchedIsUserBlocked;
    public final String mProfilePictureUrl;

    public static final class Builder {

        @Nullable
        public Participant mOcParticipant;

        @Nullable
        public Boolean mPatchedIsUserBlocked;

        @Nullable
        public String mProfilePictureUrl;

        private Builder mergeFrom(OcMessengerParticipant ocMessengerParticipant) {
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(ocMessengerParticipant, "Must merge from nonnull participant");
            this.mOcParticipant = ocMessengerParticipant.mOcParticipant;
            this.mPatchedIsUserBlocked = Boolean.valueOf(ocMessengerParticipant.mPatchedIsUserBlocked);
            this.mProfilePictureUrl = ocMessengerParticipant.mProfilePictureUrl;
            return this;
        }

        public OcMessengerParticipant build() {
            Participant participant = this.mOcParticipant;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(participant, "Must set ocParticipant.");
            Boolean bool = this.mPatchedIsUserBlocked;
            boolean booleanValue = bool == null ? false : bool.booleanValue();
            String str = this.mProfilePictureUrl;
            if (str == null) {
                str = "";
            }
            return new OcMessengerParticipant(participant, booleanValue, str);
        }

        public Builder setIsUserBlocked(@Nullable Boolean bool) {
            this.mPatchedIsUserBlocked = bool;
            return this;
        }

        public Builder setOcParticipant(@Nullable Participant participant) {
            this.mOcParticipant = participant;
            return this;
        }

        public Builder setProfilePictureUrl(@Nullable String str) {
            this.mProfilePictureUrl = str;
            return this;
        }

        public /* synthetic */ Builder(AnonymousClass1 anonymousClass1) {
        }

        public static /* synthetic */ Builder access$100(Builder builder, OcMessengerParticipant ocMessengerParticipant) {
            builder.mergeFrom(ocMessengerParticipant);
            return builder;
        }

        public Builder() {
        }
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public boolean equals(@Nullable Object obj) {
        if (obj == null || !(obj instanceof OcMessengerParticipant)) {
            return false;
        }
        OcMessengerParticipant ocMessengerParticipant = (OcMessengerParticipant) obj;
        return StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mOcParticipant, ocMessengerParticipant.mOcParticipant) && getBlockedByViewerStatus() == ocMessengerParticipant.getBlockedByViewerStatus();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public Boolean getCanViewerMessage() {
        return null;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getDeliveredWatermarkTimestampMs() {
        return 0L;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getIdentityKey() {
        return null;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public Boolean getIsAdmin() {
        return null;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getReadWatermarkTimestampMs() {
        return 0L;
    }

    private Participant getOcParticipant() {
        return this.mOcParticipant;
    }

    public static Builder newBuilder(OcMessengerParticipant ocMessengerParticipant) {
        Builder builder = new Builder();
        Builder.access$100(builder, ocMessengerParticipant);
        return builder;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public BlockedByViewerStatus getBlockedByViewerStatus() {
        return this.mPatchedIsUserBlocked ? BlockedByViewerStatus.FULLY_BLOCKED : BlockedByViewerStatus.UNBLOCKED;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public EncryptionType getEncryptionType() {
        return EncryptionType.OPEN;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getName() {
        return this.mOcParticipant.mAlias;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getNickname() {
        return this.mOcParticipant.mAlias;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public long getParticipantId() {
        return this.mOcParticipant.mParticipantId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    @Nullable
    public String getProfilePictureUrl() {
        return this.mProfilePictureUrl;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerParticipant
    public int hashCode() {
        return C1Gf.A05(this.mOcParticipant, Boolean.valueOf(this.mPatchedIsUserBlocked));
    }

    public OcMessengerParticipant(Participant participant, boolean z, String str) {
        this.mOcParticipant = participant;
        this.mPatchedIsUserBlocked = z;
        this.mProfilePictureUrl = str;
    }

    public static Builder newBuilder() {
        return new Builder();
    }
}
