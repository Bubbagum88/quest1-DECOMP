package kotlinx.coroutines.internal;

import kotlin.Metadata;
import kotlin.Result;

@Metadata
/* loaded from: classes.dex */
public final class FastServiceLoaderKt {
    public static final boolean ANDROID_DETECTED;

    static {
        Object failure;
        try {
            failure = Class.forName("android.os.Build");
        } catch (Throwable th) {
            failure = new Result.Failure(th);
        }
        ANDROID_DETECTED = !(failure instanceof Result.Failure);
    }
}
