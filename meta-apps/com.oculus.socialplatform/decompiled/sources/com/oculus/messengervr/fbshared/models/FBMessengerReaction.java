package com.oculus.messengervr.fbshared.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.interfaces.MessengerReaction;
import java.util.Arrays;
import java.util.Optional;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FBMessengerReaction implements MessengerReaction {
    public final long mActorId;

    @Nullable
    public final String mActorName;

    @Nullable
    public final String mActorProfilePictureUrl;
    public final String mMessageId;
    public final String mReaction;
    public final long mTimestampMs;

    public static final class Builder {

        @Nullable
        public Long mActorId;

        @Nullable
        public String mActorName;

        @Nullable
        public String mActorProfilePictureUrl;

        @Nullable
        public String mMessageId;

        @Nullable
        public String mReaction;

        @Nullable
        public Long mTimestampMs;

        public FBMessengerReaction build() {
            Long l = this.mActorId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(l, "Must setActorId.");
            long longValue = l.longValue();
            String str = this.mActorProfilePictureUrl;
            String str2 = this.mActorName;
            String str3 = this.mMessageId;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str3, "Must setMessageId.");
            String str4 = this.mReaction;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(str4, "Must setReaction.");
            Long l2 = this.mTimestampMs;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(l2, "Must setTimestampMs.");
            return new FBMessengerReaction(longValue, str, str2, str3, str4, l2.longValue());
        }

        public Builder setActorName(@Nullable String str) {
            this.mActorName = str;
            return this;
        }

        public Builder setActorProfilePictureUrl(@Nullable String str) {
            this.mActorProfilePictureUrl = str;
            return this;
        }

        public Builder setMessageId(String str) {
            this.mMessageId = str;
            return this;
        }

        public Builder setReaction(String str) {
            this.mReaction = str;
            return this;
        }

        public Builder setActorId(long j) {
            this.mActorId = Long.valueOf(j);
            return this;
        }

        public Builder setTimestampMs(long j) {
            this.mTimestampMs = Long.valueOf(j);
            return this;
        }
    }

    public static Builder newBuilder() {
        return new Builder();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof FBMessengerReaction)) {
            return false;
        }
        FBMessengerReaction fBMessengerReaction = (FBMessengerReaction) obj;
        return getActorId() == fBMessengerReaction.getActorId() && getActorProfilePictureUrl().equals(fBMessengerReaction.getActorProfilePictureUrl()) && getActorName().equals(fBMessengerReaction.getActorName()) && getMessageId().equals(fBMessengerReaction.getMessageId()) && getReaction().equals(fBMessengerReaction.getReaction()) && getTimestampMs() == fBMessengerReaction.getTimestampMs();
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public long getActorId() {
        return this.mActorId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public Optional<String> getActorName() {
        return Optional.ofNullable(this.mActorName);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public Optional<String> getActorProfilePictureUrl() {
        return Optional.ofNullable(this.mActorProfilePictureUrl);
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public String getMessageId() {
        return this.mMessageId;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public String getReaction() {
        return this.mReaction;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public long getTimestampMs() {
        return this.mTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.MessengerReaction
    public int hashCode() {
        return Arrays.hashCode(new Object[]{Long.valueOf(this.mActorId), this.mActorProfilePictureUrl, this.mActorName, this.mMessageId, this.mReaction, Long.valueOf(this.mTimestampMs)});
    }

    public FBMessengerReaction(long j, @Nullable String str, @Nullable String str2, String str3, String str4, long j2) {
        this.mActorId = j;
        this.mActorProfilePictureUrl = str;
        this.mActorName = str2;
        this.mMessageId = str3;
        this.mReaction = str4;
        this.mTimestampMs = j2;
    }
}
