package com.oculus.messengervr.interfaces;

import android.annotation.TargetApi;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.socialtablet.fetchers.models.StrangerSocialUser$$ExternalSyntheticBackport0;
import java.util.Arrays;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ThreadKey {

    @Nullable
    public Long mClientThreadPk;
    public EncryptionType mEncryptionType;
    public boolean mIsOcThread;
    public boolean mIsReadOnly;

    @Nullable
    public Long mServerThreadKey;
    public final Long mThreadKeyValue;

    public ThreadKey(Long l, @Nullable Long l2, @Nullable Long l3, EncryptionType encryptionType) {
        this(l, l2, l3, encryptionType, false, false);
    }

    public boolean equals(@Nullable Object obj) {
        if (!(obj instanceof ThreadKey)) {
            return false;
        }
        ThreadKey threadKey = (ThreadKey) obj;
        return this.mThreadKeyValue.equals(threadKey.mThreadKeyValue) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mServerThreadKey, threadKey.mServerThreadKey) && StrangerSocialUser$$ExternalSyntheticBackport0.m(this.mClientThreadPk, threadKey.mClientThreadPk) && this.mEncryptionType.equals(threadKey.mEncryptionType) && this.mIsOcThread == threadKey.mIsOcThread && this.mIsReadOnly == threadKey.mIsReadOnly;
    }

    @Nullable
    public Long getClientThreadPk() {
        return this.mClientThreadPk;
    }

    public EncryptionType getEncryptionType() {
        return this.mEncryptionType;
    }

    @Nullable
    public Long getServerThreadKey() {
        return this.mServerThreadKey;
    }

    public Long getThreadKeyValue() {
        return this.mThreadKeyValue;
    }

    public int hashCode() {
        return Arrays.hashCode(new Object[]{this.mThreadKeyValue, this.mServerThreadKey, this.mClientThreadPk, this.mEncryptionType, Boolean.valueOf(this.mIsOcThread), Boolean.valueOf(this.mIsReadOnly)});
    }

    public boolean isOcThread() {
        return this.mIsOcThread;
    }

    public boolean isReadOnly() {
        return this.mIsReadOnly;
    }

    public void setReadOnlyValue(boolean z) {
        this.mIsReadOnly = z;
    }

    public ThreadKey(Long l, @Nullable Long l2, @Nullable Long l3, EncryptionType encryptionType, boolean z, boolean z2) {
        this.mThreadKeyValue = l;
        this.mServerThreadKey = l2;
        this.mClientThreadPk = l3;
        this.mEncryptionType = encryptionType;
        this.mIsOcThread = z;
        this.mIsReadOnly = z2;
    }

    public ThreadKey(Long l, @Nullable Long l2, @Nullable Long l3, EncryptionType encryptionType, boolean z) {
        this(l, l2, l3, encryptionType, z, false);
    }
}
