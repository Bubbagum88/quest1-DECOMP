package com.oculus.panelapp.bugreporter;

import android.content.ContentUris;
import android.net.Uri;
import android.provider.MediaStore;
import java.util.Arrays;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: MediaFile.kt */
@Metadata
/* loaded from: classes2.dex */
public final class MediaFile {

    @NotNull
    private final Uri contentUri;

    @Nullable
    private String duration;

    @NotNull
    private final String filePath;
    private final long fileSize;
    private final boolean isVideo;

    public MediaFile(@NotNull String filePath, int i, long j, long j2, long j3) {
        Intrinsics.checkNotNullParameter(filePath, "filePath");
        this.filePath = filePath;
        this.fileSize = j;
        this.isVideo = i == 3;
        Uri uriWithAppendedId = ContentUris.withAppendedId(this.isVideo ? MediaStore.Video.Media.EXTERNAL_CONTENT_URI : MediaStore.Images.Media.EXTERNAL_CONTENT_URI, j3);
        Intrinsics.checkNotNullExpressionValue(uriWithAppendedId, "withAppendedId(\n        …ONTENT_URI,\n          id)");
        this.contentUri = uriWithAppendedId;
        if (this.isVideo) {
            long minutes = TimeUnit.MILLISECONDS.toMinutes(j2);
            long seconds = TimeUnit.MILLISECONDS.toSeconds(j2) - (60 * minutes);
            StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
            Locale locale = Locale.getDefault();
            Object[] objArr = {Long.valueOf(minutes), Long.valueOf(seconds)};
            String str = String.format(locale, "%d:%02d", Arrays.copyOf(objArr, objArr.length));
            Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
            this.duration = str;
            return;
        }
        this.duration = "";
    }

    @NotNull
    public final String getFilePath() {
        return this.filePath;
    }

    public final long getFileSize() {
        return this.fileSize;
    }

    @Nullable
    public final String getDuration() {
        return this.duration;
    }

    public final void setDuration(@Nullable String str) {
        this.duration = str;
    }

    public final boolean isVideo() {
        return this.isVideo;
    }

    @NotNull
    public final Uri getContentUri() {
        return this.contentUri;
    }
}
