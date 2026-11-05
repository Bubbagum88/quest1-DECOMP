package com.facebook.imagepipeline.image;

import com.facebook.common.references.HasBitmap;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.util.Map;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public interface CloseableImage extends HasBitmap, ImageInfo, Closeable {
    int getSizeInBytes();

    boolean isClosed();

    boolean isStateful();

    void setImageExtra(String str, Object obj);

    void setImageExtras(@Nullable Map<String, Object> map);
}
