package com.oculus.localmedia.filters;

import com.oculus.localmedia.MediaItem;

/* loaded from: classes2.dex */
public class FolderFilter implements MediaItemFilter {
    private String mPath;

    public FolderFilter(String str) {
        this.mPath = str;
    }

    @Override // com.oculus.localmedia.filters.MediaItemFilter
    public boolean match(MediaItem mediaItem) {
        return this.mPath.equalsIgnoreCase(mediaItem.getFolderPath());
    }
}
