package com.facebook.secure.logger;

import android.content.Intent;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* loaded from: classes.dex */
public final class CompositeIntentLogger extends IntentLoggerBase {
    private final List<IntentLogger> mIntentLoggers = Collections.synchronizedList(new ArrayList());

    CompositeIntentLogger() {
    }

    @Override // com.facebook.secure.logger.IntentLogger
    public final void logIntent(String str, String str2, String str3, Intent intent) {
        Iterator<IntentLogger> it = this.mIntentLoggers.iterator();
        while (it.hasNext()) {
            it.next().logIntent(str, str2, str3, intent);
        }
    }
}
