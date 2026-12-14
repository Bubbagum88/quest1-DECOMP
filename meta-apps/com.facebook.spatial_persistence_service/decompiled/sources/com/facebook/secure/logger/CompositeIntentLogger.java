package com.facebook.secure.logger;

import android.content.Intent;
import androidx.annotation.VisibleForTesting;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CompositeIntentLogger extends IntentLoggerBase {
    private final List<IntentLogger> mIntentLoggers = Collections.synchronizedList(new ArrayList());

    CompositeIntentLogger() {
    }

    public CompositeIntentLogger add(IntentLogger logger) {
        this.mIntentLoggers.add(logger);
        return this;
    }

    @VisibleForTesting(otherwise = 5)
    public void reset() {
        this.mIntentLoggers.clear();
    }

    @Override // com.facebook.secure.logger.IntentLogger
    public void logIntent(String endpointName, @Nullable String subEndpointName, @Nullable String status, @Nullable Intent intent) {
        for (IntentLogger logger : this.mIntentLoggers) {
            logger.logIntent(endpointName, subEndpointName, status, intent);
        }
    }
}
