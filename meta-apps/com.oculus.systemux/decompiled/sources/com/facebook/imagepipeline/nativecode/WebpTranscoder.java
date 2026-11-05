package com.facebook.imagepipeline.nativecode;

import com.facebook.imageformat.ImageFormat;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: WebpTranscoder.kt */
@Metadata
/* loaded from: classes.dex */
public interface WebpTranscoder {
    boolean isWebpNativelySupported(@NotNull ImageFormat imageFormat);

    void transcodeWebpToJpeg(@NotNull InputStream inputStream, @NotNull OutputStream outputStream, int i) throws IOException;

    void transcodeWebpToPng(@NotNull InputStream inputStream, @NotNull OutputStream outputStream) throws IOException;
}
