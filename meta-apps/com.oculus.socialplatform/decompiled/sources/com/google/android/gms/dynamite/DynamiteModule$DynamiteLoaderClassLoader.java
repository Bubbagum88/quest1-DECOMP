package com.google.android.gms.dynamite;

import androidx.annotation.Nullable;
import com.google.android.gms.common.util.DynamiteApi;
import javax.annotation.concurrent.GuardedBy;

@DynamiteApi
/* loaded from: classes2.dex */
public class DynamiteModule$DynamiteLoaderClassLoader {

    @Nullable
    @GuardedBy("DynamiteLoaderClassLoader.class")
    public static ClassLoader sClassLoader;
}
