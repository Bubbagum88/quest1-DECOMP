package com.oculus.localmedia;

import android.net.Uri;

/* loaded from: classes2.dex */
public interface MediaUriManager {
    Uri getMediaUrl(MediaItem mediaItem, String str);

    Uri getThumbnailUrl(MediaItem mediaItem, String str);
}
