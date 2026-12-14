package com.facebook.secure.logger;

import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public interface IntentLogger {

    public @interface Status {
        public static final String ALLOW = "allow";
        public static final String DENY = "deny";
    }

    void logIntent(@NonNull String str, @Nullable Intent intent);

    void logIntent(@NonNull String str, @Nullable String str2, @Nullable @Status String str3, @Nullable Intent intent);
}
