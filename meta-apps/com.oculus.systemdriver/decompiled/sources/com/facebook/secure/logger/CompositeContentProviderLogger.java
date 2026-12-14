package com.facebook.secure.logger;

import android.content.Context;
import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* loaded from: classes.dex */
public final class CompositeContentProviderLogger implements ContentProviderLogger {
    private final List<ContentProviderLogger> mContentProviderLoggers = Collections.synchronizedList(new ArrayList());

    CompositeContentProviderLogger() {
    }

    public CompositeContentProviderLogger add(ContentProviderLogger logger) {
        this.mContentProviderLoggers.add(logger);
        return this;
    }

    public boolean isInactive() {
        return this.mContentProviderLoggers.isEmpty();
    }

    @VisibleForTesting(otherwise = 5)
    public void reset() {
        this.mContentProviderLoggers.clear();
    }

    @Override // com.facebook.secure.logger.ContentProviderLogger
    public void logUsage(@NonNull String endpointName, @NonNull String method, @NonNull String callerIdentity, @NonNull String callerPackageName, @NonNull Context context) {
        for (ContentProviderLogger logger : this.mContentProviderLoggers) {
            logger.logUsage(endpointName, method, callerIdentity, callerPackageName, context);
        }
    }

    @Override // com.facebook.secure.logger.ContentProviderLogger
    public void logUsage(@NonNull String endpointName, @NonNull String method, @NonNull Context context) {
        for (ContentProviderLogger logger : this.mContentProviderLoggers) {
            logger.logUsage(endpointName, method, context);
        }
    }
}
