package com.facebook.videolite.transcoder.base;

import java.io.IOException;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public interface MediaMetadataExtractor {
    MediaMetadata extractMediaMetadata$570505cd() throws IOException;

    @Nullable
    MediaMetadata extractMediaMetadataUrl$22b614b() throws IOException;
}
