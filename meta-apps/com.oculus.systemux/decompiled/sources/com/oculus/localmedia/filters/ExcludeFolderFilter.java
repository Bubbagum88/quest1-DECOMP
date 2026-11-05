package com.oculus.localmedia.filters;

import com.oculus.localmedia.MediaItem;

/* loaded from: classes2.dex */
public class ExcludeFolderFilter implements MediaItemFilter {
    private String mPath;

    public ExcludeFolderFilter(String str) {
        this.mPath = str;
    }

    @Override // com.oculus.localmedia.filters.MediaItemFilter
    public boolean match(MediaItem mediaItem) {
        return !mediaItem.getFolderPath().contains(this.mPath);
    }
}
