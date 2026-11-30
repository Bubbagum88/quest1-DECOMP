package com.oculus.panelapp.dogfood.tabs;

import android.app.backup.BackupManager;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodDeveloperSettingsTab;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.panels.views.ShellButton;
import java.lang.reflect.InvocationTargetException;
import java.util.function.Function;
import java.util.function.IntFunction;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DogfoodDeveloperSettingsTab extends LinearLayout implements DogfoodTabHost.DogfoodTab {
    private static String TAG = LoggingUtil.tag(DogfoodDeveloperSettingsTab.class);
    DogfoodPanelApp mPanelApp;

    public DogfoodDeveloperSettingsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(final DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("devsettings", "Developer Settings", R.id.dogfood_developer_settings_tab);
        final TextView textView = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_developer_settings_adb));
        final ShellButton shellButton = (ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_developer_settings_adb_toggle));
        shellButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodDeveloperSettingsTab.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodDeveloperSettingsTab.this.fetchAndSetAdbStatus(textView, shellButton, shellButton.getText() == "Enable" ? 1 : 0);
            }
        });
        final TextView textView2 = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_developer_settings_mtp));
        final ShellButton shellButton2 = (ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_developer_settings_mtp_toggle));
        shellButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodDeveloperSettingsTab.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodDeveloperSettingsTab.this.mPanelApp.mPreferencesManager.set("mtp_dialog_enabled", shellButton2.getText() == "Enable");
                DogfoodDeveloperSettingsTab.this.updateMtpState(textView2, shellButton2);
            }
        });
        final ShellButton shellButton3 = (ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_developer_settings_backup_button));
        shellButton3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodDeveloperSettingsTab.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
                DogfoodDeveloperSettingsTab.access$300(DogfoodDeveloperSettingsTab.this, shellButton3);
            }
        });
        ((ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_developer_settings_auth_button))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodDeveloperSettingsTab$A-oaH1zrybP4lmAM-QOgpKdDf3Y
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$DogfoodDeveloperSettingsTab(dogfoodPanelApp, view);
            }
        });
        updateMtpState(textView2, shellButton2);
        fetchAndSetAdbStatus(textView, shellButton, -1);
    }

    public /* synthetic */ void lambda$initialize$0$DogfoodDeveloperSettingsTab(DogfoodPanelApp dogfoodPanelApp, View view) {
        ((TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_developer_settings_token_dump))).setText(dogfoodPanelApp.mAccessToken);
        Log.d(TAG, "Auth Token Dump (DEBUG-ONLY): " + dogfoodPanelApp.mAccessToken);
    }

    void updateMtpState(TextView textView, ShellButton shellButton) {
        Pair pair = this.mPanelApp.mPreferencesManager.getBoolean("mtp_dialog_enabled");
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            textView.setText("On");
            shellButton.setText("Disable");
        } else {
            textView.setText("Off");
            shellButton.setText("Enable");
        }
        shellButton.setEnabled(true);
    }

    /* renamed from: com.oculus.panelapp.dogfood.tabs.DogfoodDeveloperSettingsTab$4, reason: invalid class name */
    final class AnonymousClass4 extends ResultReceiver {
        final /* synthetic */ TextView val$adbState;
        final /* synthetic */ ShellButton val$adbToggle;

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        AnonymousClass4(Handler handler, TextView textView, ShellButton shellButton) {
            super(null);
            this.val$adbState = textView;
            this.val$adbToggle = shellButton;
        }

        @Override // android.os.ResultReceiver
        protected final void onReceiveResult(int i, final Bundle bundle) {
            Handler handler = DogfoodDeveloperSettingsTab.this.mPanelApp.mUiThreadHandler;
            final TextView textView = this.val$adbState;
            final ShellButton shellButton = this.val$adbToggle;
            handler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodDeveloperSettingsTab$4$oFrPXCyCq1RfQkKbgvqd37IjwRE
                @Override // java.lang.Runnable
                public final void run() {
                    DogfoodDeveloperSettingsTab.AnonymousClass4.lambda$onReceiveResult$0(bundle, textView, shellButton);
                }
            });
        }

        static /* synthetic */ void lambda$onReceiveResult$0(Bundle bundle, TextView textView, ShellButton shellButton) {
            if (bundle.getInt("CS_RESULT", -1) == 1) {
                textView.setText("On");
                shellButton.setText("Disable");
            } else {
                textView.setText("Off");
                shellButton.setText("Enable");
            }
            shellButton.setEnabled(true);
        }
    }

    void fetchAndSetAdbStatus(TextView textView, ShellButton shellButton, int i) {
        AnonymousClass4 anonymousClass4 = new AnonymousClass4(null, textView, shellButton);
        Parcel parcelObtain = Parcel.obtain();
        anonymousClass4.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        Intent intent = new Intent();
        intent.setAction("companion.ADB_MODE");
        intent.putExtra("RESULT_RECEIVER", resultReceiver);
        intent.putExtra("MODE", i);
        intent.setClassName("com.oculus.companion.server", "com.oculus.companion.server.CompanionService");
        this.mPanelApp.mContext.startService(intent);
    }

    static /* synthetic */ String[] lambda$backupNow$2(int i) {
        return new String[i];
    }

    static /* synthetic */ void access$300(DogfoodDeveloperSettingsTab dogfoodDeveloperSettingsTab, ShellButton shellButton) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        PackageManager packageManager = (PackageManager) Assertions.assertNotNull(dogfoodDeveloperSettingsTab.mPanelApp.mContext.getPackageManager());
        try {
            Class.forName("android.app.backup.BackupManager").getMethod("requestBackup", String[].class, Class.forName("android.app.backup.BackupObserver")).invoke(new BackupManager(dogfoodDeveloperSettingsTab.mPanelApp.mContext), (String[]) packageManager.getInstalledPackages(0).stream().map(new Function() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodDeveloperSettingsTab$9_euExpx03ROCDpzoTfdxYHBa7c
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return ((PackageInfo) obj).packageName;
                }
            }).toArray(new IntFunction() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodDeveloperSettingsTab$9ef58VmoVRGxxY6_LNgN3GeVLnk
                @Override // java.util.function.IntFunction
                public final Object apply(int i) {
                    return DogfoodDeveloperSettingsTab.lambda$backupNow$2(i);
                }
            }), null);
            shellButton.setText("Started");
        } catch (ReflectiveOperationException e) {
            Log.e(TAG, "Exception when calling BackupManager", e);
        }
    }
}
