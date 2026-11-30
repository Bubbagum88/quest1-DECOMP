package com.oculus.panelapp.debug.tabs;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.ScrollView;
import android.widget.TextView;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.httpclient.OculusGraphApiRequest;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.FeatureFlagsListAdapter;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.panelapp.debug.settings.Setting;
import com.oculus.panelapp.debug.settings.SystemPreferencesSchema;
import com.oculus.panelapp.debug.testactions.CopresenceActions;
import com.oculus.presence.sdk.copresence.Group;
import java.util.Arrays;
import java.util.Collection;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Map;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class CopresenceTab extends ScrollView implements DebugTabHost.DebugTab {
    static final String TAG = "CopresenceTab";
    private final FeatureFlagsListAdapter mAdapter;
    private final Map<String, List<Setting>> mCopresenceSettings;
    ShellDebugPanelApp mPanelApp;

    public CopresenceTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mAdapter = new FeatureFlagsListAdapter();
        this.mAdapter.mShouldRenderHeaders = false;
        this.mCopresenceSettings = new HashMap();
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void initialize(ShellDebugPanelApp shellDebugPanelApp, DebugTabHost debugTabHost) throws JSONException {
        this.mPanelApp = shellDebugPanelApp;
        debugTabHost.addTab("copresence", "Copresence", R.id.debug_tab_copresence);
        ((DebugTabHost.DebugTabView) findViewById(R.id.testactions_copresence)).initialize$639187d3(shellDebugPanelApp);
        RecyclerView recyclerView = (RecyclerView) findViewById(R.id.debug_copresence_preferences_manager);
        recyclerView.setLayoutManager(new LinearLayoutManager(getContext()));
        SystemPreferencesSchema.generateSettingsFromSchema(shellDebugPanelApp.mPreferencesManager, this.mCopresenceSettings, "Copresence Settings", SystemPreferencesSchema.getPreferencesSettings(SystemPreferencesSchema.getPreferencesMap(getContext(), "debug_settings_schema"), new HashSet(Arrays.asList("debug_override_customized_avatar", "debug_override_copresence_travel_flow_timeout", "debug_override_connection_on_failure", "debug_disable_copresence_seamless_mode", "debug_override_copresence_destination_uri"))));
        this.mAdapter.setItems(this.mCopresenceSettings);
        recyclerView.setAdapter(this.mAdapter);
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTab
    public final void onShow() {
        String str = this.mPanelApp.mAccessToken;
        final CopresenceActions copresenceActions = (CopresenceActions) findViewById(R.id.testactions_copresence);
        if (str != null) {
            OculusGraphApiRequest.get(this.mPanelApp.mClient, str, "graphql?doc_id=4201864906607979", new OculusGraphApiRequest.GraphResponse() { // from class: com.oculus.panelapp.debug.tabs.CopresenceTab.1
                @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
                public final void onFailure(final String str2) {
                    CopresenceTab.this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.tabs.CopresenceTab.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            Log.d(CopresenceTab.TAG, "Failures to retrieve home instance data. " + str2);
                            copresenceActions.setHomeInstances(null, null);
                        }
                    });
                }

                @Override // com.oculus.common.httpclient.OculusGraphApiRequest.GraphResponse
                public final void onSuccess(final JSONObject jSONObject) {
                    CopresenceTab.this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.tabs.CopresenceTab.1.2
                        @Override // java.lang.Runnable
                        public final void run() throws JSONException {
                            String strOptString;
                            JSONObject jSONObject2;
                            String strOptString2 = null;
                            try {
                                jSONObject2 = jSONObject.getJSONObject("data").getJSONObject("viewer").getJSONObject("user");
                                strOptString = jSONObject2.getJSONObject("home_instance").optString("id");
                            } catch (JSONException unused) {
                                strOptString = null;
                            }
                            try {
                                if (!jSONObject2.isNull("current_party")) {
                                    strOptString2 = jSONObject2.getJSONObject("current_party").getJSONObject("party_leader").getJSONObject("home_instance").optString("id");
                                }
                            } catch (JSONException unused2) {
                                Log.d(CopresenceTab.TAG, "Failed to parse response. " + jSONObject.toString());
                                copresenceActions.setHomeInstances(strOptString, strOptString2);
                            }
                            copresenceActions.setHomeInstances(strOptString, strOptString2);
                        }
                    });
                }
            });
            TextView textView = (TextView) copresenceActions.findViewById(R.id.debug_copresence_groups_data);
            String[] strArr = {"SystemCallGroup", "AnchoredHomeGroup"};
            HashMap map = new HashMap();
            for (int i = 0; i < 2; i++) {
                String str2 = strArr[i];
                Group groupByAlias = copresenceActions.mPresenceClient.getGroupByAlias(str2);
                if (groupByAlias != null) {
                    map.put(groupByAlias.getId(), str2);
                }
            }
            StringBuilder sb = new StringBuilder();
            Collection<Group> collectionValues = copresenceActions.mPresenceClient.mGroupManager.mGroups.values();
            if (collectionValues.size() > 0) {
                for (Group group : collectionValues) {
                    CopresenceActions.formatGroup((String) map.get(group.getId()), group, sb);
                }
            } else {
                sb.append(" - No active groups.");
            }
            textView.setText(sb.toString());
        }
    }
}
