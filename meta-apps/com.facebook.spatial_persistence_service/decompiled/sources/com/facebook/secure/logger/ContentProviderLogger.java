package com.facebook.secure.logger;

import android.content.Context;
import javax.annotation.Nonnull;

/* loaded from: classes.dex */
public interface ContentProviderLogger {
    void logUsage(@Nonnull String str, @Nonnull String str2, @Nonnull Context context);

    void logUsage(@Nonnull String str, @Nonnull String str2, @Nonnull String str3, @Nonnull String str4, @Nonnull Context context);
}
