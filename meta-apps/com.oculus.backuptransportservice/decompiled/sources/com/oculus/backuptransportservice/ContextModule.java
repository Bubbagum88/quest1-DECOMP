package com.oculus.backuptransportservice;

import android.content.Context;
import android.content.SharedPreferences;
import androidx.preference.PreferenceManager;
import com.oculus.os.UnifiedTelemetryLogger;

/* loaded from: classes.dex */
public class ContextModule {
    private Context mContext;

    public ContextModule(Context context) {
        this.mContext = context;
    }

    public Context provideContext() {
        return this.mContext.getApplicationContext();
    }

    public SharedPreferences provideSharedPreferences() {
        return PreferenceManager.getDefaultSharedPreferences(this.mContext);
    }

    public UnifiedTelemetryLogger provideUnifiedTelemetryLogger() {
        return UnifiedTelemetryLogger.getInstance(this.mContext);
    }
}
