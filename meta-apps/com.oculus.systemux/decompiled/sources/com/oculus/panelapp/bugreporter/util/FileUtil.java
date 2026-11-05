package com.oculus.panelapp.bugreporter.util;

import android.net.Uri;
import java.io.File;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FileUtil.kt */
@Metadata
/* loaded from: classes2.dex */
public final class FileUtil {

    @NotNull
    public static final FileUtil INSTANCE = new FileUtil();

    private FileUtil() {
    }

    @JvmStatic
    @Nullable
    public static final Uri validateUri(@NotNull String uri) {
        Intrinsics.checkNotNullParameter(uri, "uri");
        File file = new File(uri);
        if (file.exists() && file.isFile()) {
            return Uri.fromFile(file);
        }
        return null;
    }
}
