package com.facebook.secure.logger;

import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class IntentLogger {

    public @interface Status {
    }

    public abstract void logIntent(@NonNull String str, @Nullable String str2, @Nullable @Status String str3, @Nullable Intent intent);
}
