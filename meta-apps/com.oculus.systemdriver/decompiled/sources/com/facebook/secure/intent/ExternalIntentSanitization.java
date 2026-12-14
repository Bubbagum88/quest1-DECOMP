package com.facebook.secure.intent;

import android.content.Intent;
import android.os.Bundle;
import androidx.annotation.VisibleForTesting;
import com.facebook.secure.logger.Reporter;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;

/* loaded from: classes.dex */
class ExternalIntentSanitization {
    private static final String TAG = "ExternalIntentSanitization";

    @VisibleForTesting
    static InternalExtraDetector sInternalExtraDetector = new InternalExtraDetector() { // from class: com.facebook.secure.intent.ExternalIntentSanitization.1
        @Override // com.facebook.secure.intent.ExternalIntentSanitization.InternalExtraDetector
        public boolean isInternalExtra(Object value) {
            return ExternalIntentScope.class.getClassLoader().equals(value.getClass().getClassLoader());
        }
    };

    @VisibleForTesting
    interface InternalExtraDetector {
        boolean isInternalExtra(Object obj);
    }

    ExternalIntentSanitization() {
    }

    public static Intent sanitize(Intent intent, Reporter reporter, boolean onlyReport) {
        if (intent.getExtras() == null) {
            return intent;
        }
        return enforceExternalExtra(intent, reporter, onlyReport);
    }

    private static Intent enforceExternalExtra(Intent intent, Reporter reporter, boolean onlyReport) {
        Bundle extras = intent.getExtras();
        Set<String> keySet = extras.keySet();
        List<String> extrasToRemove = new ArrayList<>();
        for (String key : keySet) {
            Object value = extras.get(key);
            if (value != null && sInternalExtraDetector.isInternalExtra(value)) {
                extrasToRemove.add(key);
            }
        }
        for (String key2 : extrasToRemove) {
            if (!onlyReport) {
                intent.removeExtra(key2);
                reporter.report(TAG, String.format("Removed an internal class in a different-key intent: %s => %s", key2, extras.get(key2)), null);
            } else {
                reporter.report(TAG, String.format("Found an internal class in a different-key intent but not removing: %s => %s", key2, extras.get(key2)), null);
            }
        }
        return intent;
    }
}
