package com.facebook.secure.logger;

import android.content.Intent;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;

/* loaded from: classes.dex */
public abstract class IntentLoggerBase {
    public abstract void logIntent(@NonNull String str, @Nullable String str2, @Nullable @IntentLogger$Status String str3, @Nullable Intent intent);
}
