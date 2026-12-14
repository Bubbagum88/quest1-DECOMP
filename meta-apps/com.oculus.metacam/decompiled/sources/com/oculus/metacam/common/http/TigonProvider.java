package com.oculus.metacam.common.http;

import android.content.Context;
import com.facebook.tigon.oktigon.OkTigonService;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import okhttp3.OkHttpClient;
import org.jetbrains.annotations.NotNull;

@Metadata
/* loaded from: classes.dex */
public final class TigonProvider {

    @NotNull
    public static final TigonProvider INSTANCE = new TigonProvider();

    @NotNull
    public final OkTigonService createTigonService(@NotNull Context context, @NotNull OkHttpClient okHttpClient, @NotNull String str) {
        Intrinsics.$WrCheckParameter_V1_4(okHttpClient, 1);
        return new OkTigonService(okHttpClient, str, CommonHttpParams.INSTANCE.getUserAgent(context));
    }
}
