package com.oculus.panelapp.dogfood;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.device.DeviceType;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.panels.SoundType;
import com.oculus.vrshell.panels.ViewState;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class DogfoodView extends LinearLayout implements ViewState.Listener {
    private static final int[] TAB_IDS = {R.id.dogfood_ota_tab, R.id.dogfood_builds_tab, R.id.dogfood_developer_settings_tab, R.id.dogfood_assignments_tab, R.id.dogfood_timespent_tab, R.id.dogfood_app_management_tab};
    private DogfoodPanelApp mPanelApp;
    DogfoodTabHost mTabHost;

    public DogfoodView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public final void initialize(DogfoodPanelApp dogfoodPanelApp) {
        this.mPanelApp = dogfoodPanelApp;
        this.mTabHost = (DogfoodTabHost) Assertions.assertNotNull((DogfoodTabHost) findViewById(R.id.dogfood_panel_tabhost));
        this.mTabHost.setup();
        for (int i : TAB_IDS) {
            ((DogfoodTabHost.DogfoodTab) Assertions.assertNotNull((DogfoodTabHost.DogfoodTab) findViewById(i))).initialize(dogfoodPanelApp, this.mTabHost);
        }
        if (DeviceType.current() == DeviceType.Seacliff) {
            ((DogfoodTabHost.DogfoodTab) Assertions.assertNotNull((DogfoodTabHost.DogfoodTab) findViewById(R.id.dogfood_consent_hub_tab))).initialize(dogfoodPanelApp, this.mTabHost);
        }
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public final void onViewEnter$3c7ec8c3() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.vrshell.panels.ViewState.Listener
    public final void onViewClick$3c7ec8c3() {
        this.mPanelApp.getCommandChannel().playAudio(SoundType.SELECT);
    }
}
