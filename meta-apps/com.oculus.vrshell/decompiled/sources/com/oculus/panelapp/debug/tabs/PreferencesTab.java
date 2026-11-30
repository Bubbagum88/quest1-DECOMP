package com.oculus.panelapp.debug.tabs;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.panelapp.debug.settings.SystemPreferencesSchema;
import java.io.IOException;
import java.util.HashMap;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class PreferencesTab extends FilteredSettingsTab {
    private static final String TAG = LoggingUtil.tag(PreferencesTab.class);

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
    }

    public PreferencesTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) throws JSONException, Resources.NotFoundException, IOException {
        debugTabHost.addTab("preferences", "Preferences", R.id.debug_tab_preferences);
        PreferencesManager preferencesManager = shellDebugPanelApp.mPreferencesManager;
        HashMap map = new HashMap();
        JSONObject preferencesMap = SystemPreferencesSchema.getPreferencesMap(this.mContext, "debug_panel_schema");
        JSONObject preferencesMap2 = SystemPreferencesSchema.getPreferencesMap(this.mContext, "debug_settings_schema");
        JSONObject preferencesMap3 = SystemPreferencesSchema.getPreferencesMap(this.mContext, "preferences_vrshell_schema");
        SystemPreferencesSchema.generateSettingsFromSchema(preferencesManager, map, "Partner Preferences", SystemPreferencesSchema.getPreferencesSettings(preferencesMap, null));
        SystemPreferencesSchema.generateSettingsFromSchema(preferencesManager, map, "Debug Preferences", SystemPreferencesSchema.getPreferencesSettings(preferencesMap2, null));
        SystemPreferencesSchema.generateSettingsFromSchema(preferencesManager, map, "Shell Preferences", SystemPreferencesSchema.getPreferencesSettings(preferencesMap3, null));
        initializeSettings(map);
    }
}
