package com.facebook.imagepipeline.nativecode;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.nativeloader.NativeLoader;
import java.util.ArrayList;
import java.util.Collections;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public final class ImagePipelineNativeLoader {
    static {
        Collections.unmodifiableList(new ArrayList());
    }

    public static void load() {
        NativeLoader.loadLibrary$505cff18();
    }
}
