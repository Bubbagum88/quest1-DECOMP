package com.oculus.panelapp.settings.sections.storage;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StorageItemMeta {
    private String mDisplayName;

    @Nullable
    private String mImage;
    private String mName;
    private long mRecentActivityMs;
    private long mSizeByte;

    public StorageItemMeta(String str, String str2, long j, long j2, @Nullable String str3) {
        this.mName = str;
        this.mDisplayName = str2;
        this.mSizeByte = j;
        this.mRecentActivityMs = j2;
        this.mImage = str3;
    }

    public String getDisplayName() {
        return this.mDisplayName;
    }

    public long getSizeByte() {
        return this.mSizeByte;
    }

    public long getRecentActivityMs() {
        return this.mRecentActivityMs;
    }

    @Nullable
    public String getImage() {
        return this.mImage;
    }

    public String getName() {
        return this.mName;
    }
}
