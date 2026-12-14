package com.oculus.fitnesstracker;

import android.content.Context;
import com.oculus.os.PreferencesManager;

/* loaded from: classes2.dex */
public class FitnessWidgetRunner {
    public static final String OVERLAY_ACTION = "com.oculus.vrshell.intent.action.WIDGET";
    public static final String OVERLAY_COMPONENT_CLASS = "com.oculus.vrshell.ShellOverlayBroadcastReceiver";
    public static final String OVERLAY_COMPONENT_PACKAGE = "com.oculus.vrshell";
    public static final String OVERLAY_DATA_URI_AUTHORITY = "widget";
    public static final String OVERLAY_DATA_URI_SCHEME = "systemux";
    public static final String OVERLAY_EXTRA_URI = "com.oculus.fitnesstracker/com.oculus.fitnesstracker.FitnessWidgetService";
    public static final String TAG = "FitnessWidgetRunner";
    public static FitnessWidgetRunner sInstance;
    public final Context mContext;
    public PreferencesManager mPreferencesManager;

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x002f, code lost:
    
        if (X.AnonymousClass000.A1V(r1.second) == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void enableOrDisableWidget() {
        /*
            r5 = this;
            com.oculus.os.PreferencesManager r1 = r5.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_enabled"
            android.util.Pair r2 = r1.getBoolean(r0)
            com.oculus.os.PreferencesManager r1 = r5.mPreferencesManager
            java.lang.String r0 = "fitness_tracking_overlay_enabled"
            android.util.Pair r1 = r1.getBoolean(r0)
            java.lang.Object r0 = r2.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L31
            java.lang.Object r0 = r2.second
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L31
            java.lang.Object r0 = r1.first
            boolean r0 = X.AnonymousClass000.A1V(r0)
            if (r0 == 0) goto L31
            java.lang.Object r0 = r1.second
            boolean r0 = X.AnonymousClass000.A1V(r0)
            r4 = 1
            if (r0 != 0) goto L32
        L31:
            r4 = 0
        L32:
            android.net.Uri$Builder r1 = new android.net.Uri$Builder
            r1.<init>()
            java.lang.String r0 = "systemux"
            android.net.Uri$Builder r1 = r1.scheme(r0)
            java.lang.String r0 = "widget"
            android.net.Uri$Builder r0 = r1.authority(r0)
            android.net.Uri r3 = r0.build()
            java.lang.String r1 = "com.oculus.vrshell"
            java.lang.String r0 = "com.oculus.vrshell.ShellOverlayBroadcastReceiver"
            android.content.ComponentName r2 = new android.content.ComponentName
            r2.<init>(r1, r0)
            java.lang.String r1 = "com.oculus.vrshell.intent.action.WIDGET"
            android.content.Intent r0 = new android.content.Intent
            r0.<init>(r1, r3)
            android.content.Intent r2 = r0.setComponent(r2)
            java.lang.String r1 = "uri"
            java.lang.String r0 = "com.oculus.fitnesstracker/com.oculus.fitnesstracker.FitnessWidgetService"
            android.content.Intent r1 = r2.putExtra(r1, r0)
            java.lang.String r0 = "launch_at_start"
            android.content.Intent r2 = r1.putExtra(r0, r4)
            r1 = r4 ^ 1
            java.lang.String r0 = "close"
            android.content.Intent r1 = r2.putExtra(r0, r1)
            android.content.Context r0 = r5.mContext
            r0.sendBroadcast(r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.fitnesstracker.FitnessWidgetRunner.enableOrDisableWidget():void");
    }

    public static FitnessWidgetRunner getInstance(Context context) {
        FitnessWidgetRunner fitnessWidgetRunner = sInstance;
        if (fitnessWidgetRunner != null) {
            return fitnessWidgetRunner;
        }
        FitnessWidgetRunner fitnessWidgetRunner2 = new FitnessWidgetRunner(context);
        sInstance = fitnessWidgetRunner2;
        return fitnessWidgetRunner2;
    }

    public FitnessWidgetRunner(Context context) {
        PreferencesManager preferencesManager = new PreferencesManager();
        this.mPreferencesManager = preferencesManager;
        this.mContext = context;
        preferencesManager.setListener(new PreferencesManager.PreferencesListener() { // from class: com.oculus.fitnesstracker.FitnessWidgetRunner.1
            public void onConnectionEstablished() {
            }

            public void onConnectionLost() {
            }

            public void onChanged(String[] strArr) {
                strArr.toString();
                FitnessWidgetRunner.this.enableOrDisableWidget();
            }
        }, new String[]{FitnessPreference.TRACKING_ENABLED, FitnessPreference.OVERLAY_ENABLED});
        enableOrDisableWidget();
    }
}
