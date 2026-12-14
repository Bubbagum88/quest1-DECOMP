package com.oculus.modules;

import android.content.Context;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.explore.GraphQLPrefetchConstants;
import com.oculus.utils.GraphQLPrefetchQuery;
import java.util.ArrayList;
import java.util.List;
import org.json.JSONException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ExploreGraphQLPrefetchModule extends GraphQLPrefetch {
    private static final String TAG = "ExploreGraphQLPrefetchModule";
    private final Context mContext;

    public ExploreGraphQLPrefetchModule(Context context) {
        super(context);
        this.mContext = context;
    }

    private void freezeDeviceConfigParamsAndExpose(DeviceConfigClient deviceConfigClient) {
        deviceConfigClient.getBoolean("oculus_explore_core:show_right_panel_redesign");
        deviceConfigClient.getBoolean("oculus_explore_core:wide_spotlight");
        deviceConfigClient.getLong("oculus_explore_core:spotlight_width");
        deviceConfigClient.getLong("oculus_explore_core:redesigned_explore_panel_size");
        deviceConfigClient.getLong("oculus_explore_core:redesigned_explore_panel_height");
        deviceConfigClient.getBoolean("oculus_explore_core:hide_right_panel_on_search");
    }

    @Override // com.oculus.modules.GraphQLPrefetch
    protected List<GraphQLPrefetchQuery> getQueries() {
        ArrayList arrayList = new ArrayList();
        GraphQLPrefetchQuery[] queries = GraphQLPrefetchConstants.getQueries();
        DeviceConfigClient instanceWithDefaultSubscribe = DeviceConfigHolder.getInstanceWithDefaultSubscribe(this.mContext);
        freezeDeviceConfigParamsAndExpose(instanceWithDefaultSubscribe);
        dummyDCChecks(instanceWithDefaultSubscribe);
        RelayQueryPrefetchVariablesParser relayQueryPrefetchVariablesParser = new RelayQueryPrefetchVariablesParser(instanceWithDefaultSubscribe);
        for (GraphQLPrefetchQuery graphQLPrefetchQuery : queries) {
            try {
                if (relayQueryPrefetchVariablesParser.parseQuery(graphQLPrefetchQuery)) {
                    arrayList.add(graphQLPrefetchQuery);
                }
            } catch (JSONException e) {
                BLog.e(TAG, "Exception inspecting queries", e);
            }
        }
        return arrayList;
    }

    private void dummyDCChecks(DeviceConfigClient deviceConfigClient) {
        deviceConfigClient.getBoolean("oculus_tests_sessionless:sessionless_collecting_data_on_explore_boolean");
        deviceConfigClient.getDouble("oculus_tests_sessionless:sessionless_collecting_data_on_explore_double");
        deviceConfigClient.getLong("oculus_tests_sessionless:sessionless_collecting_data_on_explore_int");
        deviceConfigClient.getString("oculus_tests_sessionless:sessionless_collecting_data_on_explore_string");
        deviceConfigClient.getBoolean("oculus_tests_sessionbased:sessionbased_tests_on_boolean");
        deviceConfigClient.getDouble("oculus_tests_sessionbased:sessionbased_tests_on_double");
        deviceConfigClient.getLong("oculus_tests_sessionbased:sessionbased_tests_on_int");
        deviceConfigClient.getString("oculus_tests_sessionbased:sessionbased_tests_on_string");
    }
}
