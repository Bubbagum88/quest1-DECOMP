package com.oculus.panelapp.debug;

import android.content.Context;
import android.util.AttributeSet;
import android.widget.LinearLayout;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.settings.Setting;
import com.oculus.panelapp.debug.settings.SystemPreferencesSchema;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import org.json.JSONException;

/* loaded from: classes.dex */
public class VrDesktopSettingsTab extends LinearLayout implements DebugTabHost.DebugTab {
    private static final String TAG = LoggingUtil.tag(VrDesktopSettingsTab.class);
    private final FeatureFlagsListAdapter mAdapter;
    private final Map<String, List<Setting>> mVrDesktopSettings;

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public VrDesktopSettingsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mAdapter = new FeatureFlagsListAdapter();
        this.mAdapter.mShouldRenderHeaders = false;
        this.mVrDesktopSettings = new HashMap();
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) throws JSONException {
        debugTabHost.addTab("vrdesktop_settings", "VRDesktop Settings", R.id.debug_tab_vrdesktop_settings);
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.debug_vrdesktop_settings_list);
        recyclerView.setLayoutManager(new LinearLayoutManager(getContext()));
        SystemPreferencesSchema.generateSettingsFromSchema(shellDebugPanelApp.mPreferencesManager, this.mVrDesktopSettings, "VRDesktop Settings", SystemPreferencesSchema.getPreferencesSettings(SystemPreferencesSchema.getPreferencesMap(getContext(), "debug_settings_schema"), new HashSet(Arrays.asList("debug_vrdesktop_enable_customization", "debug_vrdesktop_override_width", "debug_vrdesktop_override_height", "debug_vrdesktop_override_density", "debug_vrdesktop_override_panel_shape", "debug_vrdesktop_override_panel_screenscale", "debug_vrdesktop_enable_supersampling"))));
        this.mAdapter.setItems(this.mVrDesktopSettings);
        recyclerView.setAdapter(this.mAdapter);
    }
}
