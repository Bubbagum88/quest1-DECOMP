package com.facebook.imageformat;

import com.facebook.acra.CrashTimeDataCollector;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public class ImageFormat {
    public static final ImageFormat UNKNOWN = new ImageFormat(CrashTimeDataCollector.ANDROID_RUNTIME_UNKNOWN, null);

    @Nullable
    public final String mFileExtension;
    public final String mName;

    public ImageFormat(String str, @Nullable String str2) {
        this.mName = str;
        this.mFileExtension = str2;
    }

    public String toString() {
        return this.mName;
    }
}
