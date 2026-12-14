package com.oculus.messengervr.fbshared.models;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fbshared.utils.IdentityKeyUtils;
import com.oculus.messengervr.interfaces.IdentityInfo;
import java.util.Arrays;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FbIdentityInfo implements IdentityInfo {
    public final String mDeviceId;

    @Nullable
    public final String mDeviceName;
    public final long mFirstSeenTimestampMs;
    public final boolean mIsCurrentDevice;
    public final String mPublicIdentityKey;

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof FbIdentityInfo)) {
            return false;
        }
        FbIdentityInfo fbIdentityInfo = (FbIdentityInfo) obj;
        return getDeviceId().equals(fbIdentityInfo.getDeviceId()) && StrangerSocialUser$$ExternalSyntheticBackport0.m(getDeviceName(), fbIdentityInfo.getDeviceName()) && getPublicIdentityKey().equals(fbIdentityInfo.getPublicIdentityKey()) && getIsCurrentDevice() == fbIdentityInfo.getIsCurrentDevice() && getFirstSeenTimestampMs() == fbIdentityInfo.getFirstSeenTimestampMs();
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public String getDeviceId() {
        return this.mDeviceId;
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    @Nullable
    public String getDeviceName() {
        return this.mDeviceName;
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public long getFirstSeenTimestampMs() {
        return this.mFirstSeenTimestampMs;
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public boolean getIsCurrentDevice() {
        return this.mIsCurrentDevice;
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public String getPublicIdentityKey() {
        return this.mPublicIdentityKey;
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public String getPublicIdentityKeyHex() {
        return IdentityKeyUtils.convertIdentityKeyStringToHex(this.mPublicIdentityKey);
    }

    @Override // com.oculus.messengervr.interfaces.IdentityInfo
    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mDeviceId, this.mPublicIdentityKey, this.mDeviceName, Boolean.valueOf(this.mIsCurrentDevice), Long.valueOf(this.mFirstSeenTimestampMs)});
    }

    public FbIdentityInfo(String str, @Nullable String str2, String str3, boolean z, long j) {
        this.mDeviceId = str;
        this.mPublicIdentityKey = str3;
        this.mDeviceName = str2;
        this.mIsCurrentDevice = z;
        this.mFirstSeenTimestampMs = j;
    }
}
