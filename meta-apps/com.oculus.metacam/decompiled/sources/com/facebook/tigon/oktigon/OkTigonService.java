package com.facebook.tigon.oktigon;

import com.facebook.soloader.nativeloader.NativeLoader;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class OkTigonService extends AbstractOkTigonService {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    static {
        NativeLoader.loadLibrary("oktigon");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public OkTigonService(@NotNull OkHttpClient okHttpClient, @Nullable String str, @NotNull String str2) {
        super(okHttpClient, str, str2);
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient, 1);
        Intrinsics.$WrCheckParameter_V1_4(str2, 3);
    }
}
