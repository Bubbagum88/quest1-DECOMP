package com.facebook.secure.logger;

import android.content.Intent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CompositeIntentLogger extends IntentLoggerBase {
    private final List<IntentLogger> mIntentLoggers = Collections.synchronizedList(new ArrayList());

    CompositeIntentLogger() {
    }

    @Override // com.facebook.secure.logger.IntentLogger
    public final void logIntent(String str, @Nullable String str2, @Nullable String str3, @Nullable Intent intent) {
        Iterator<IntentLogger> it = this.mIntentLoggers.iterator();
        while (it.hasNext()) {
            it.next().logIntent(str, str2, str3, intent);
        }
    }
}
