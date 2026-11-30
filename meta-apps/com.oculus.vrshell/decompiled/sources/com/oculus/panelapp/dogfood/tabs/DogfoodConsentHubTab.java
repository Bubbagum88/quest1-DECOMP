package com.oculus.panelapp.dogfood.tabs;

import android.annotation.SuppressLint;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.util.AttributeSet;
import android.util.Pair;
import android.view.View;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.panels.views.ShellButton;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@SuppressLint({"SetTextI18n"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DogfoodConsentHubTab extends LinearLayout implements DogfoodTabHost.DogfoodTab {
    private final String URI;
    DogfoodPanelApp mPanelApp;

    public DogfoodConsentHubTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.URI = "uri";
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(final DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("consenthub", "Consent Hub", R.id.dogfood_consent_hub_tab);
        ((ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_consent_hub_launch_nux))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodConsentHubTab.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodConsentHubTab dogfoodConsentHubTab = DogfoodConsentHubTab.this;
                Intent intent = new Intent("android.intent.action.MAIN");
                intent.setFlags(iWnnEngine.WNNWORD_ATTRIBUTE_CORRECTION_WORD);
                intent.setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.MainActivity"));
                intent.setData(Uri.parse("systemux://first-time-nux"));
                intent.putExtra("uri", "/first_time_nux/V3_PRIMARY_USER/SET_LOCALE_ON_SERVER");
                dogfoodConsentHubTab.mPanelApp.mContext.startActivity(intent);
            }
        });
        final ShellButton shellButton = (ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_consent_hub_toggle_et));
        getPrefStoreKeyState(dogfoodPanelApp, shellButton, "et_consented");
        shellButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodConsentHubTab.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodConsentHubTab.access$100(DogfoodConsentHubTab.this, dogfoodPanelApp, shellButton, "et_consented");
                DogfoodConsentHubTab dogfoodConsentHubTab = DogfoodConsentHubTab.this;
                DogfoodConsentHubTab.getPrefStoreKeyState(dogfoodPanelApp, shellButton, "et_consented");
            }
        });
        final ShellButton shellButton2 = (ShellButton) Assertions.assertNotNull((ShellButton) findViewById(R.id.dogfood_consent_hub_toggle_ft));
        getPrefStoreKeyState(dogfoodPanelApp, shellButton2, "ft_consented");
        shellButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodConsentHubTab.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodConsentHubTab.access$100(DogfoodConsentHubTab.this, dogfoodPanelApp, shellButton2, "ft_consented");
                DogfoodConsentHubTab dogfoodConsentHubTab = DogfoodConsentHubTab.this;
                DogfoodConsentHubTab.getPrefStoreKeyState(dogfoodPanelApp, shellButton2, "ft_consented");
            }
        });
    }

    static void getPrefStoreKeyState(DogfoodPanelApp dogfoodPanelApp, ShellButton shellButton, String str) {
        Pair pair = dogfoodPanelApp.mPreferencesManager.getBoolean(str);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            shellButton.setText("ENABLED");
        } else {
            shellButton.setText("DISABLED");
        }
    }

    static /* synthetic */ void access$100(DogfoodConsentHubTab dogfoodConsentHubTab, DogfoodPanelApp dogfoodPanelApp, ShellButton shellButton, String str) {
        PreferencesManager preferencesManager = dogfoodPanelApp.mPreferencesManager;
        Pair pair = preferencesManager.getBoolean(str);
        if (((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue()) {
            preferencesManager.set(str, false);
        } else {
            preferencesManager.set(str, true);
        }
    }
}
