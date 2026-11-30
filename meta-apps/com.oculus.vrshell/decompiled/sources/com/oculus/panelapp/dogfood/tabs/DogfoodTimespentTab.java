package com.oculus.panelapp.dogfood.tabs;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ArrayAdapter;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.GraphQLRequester;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import java.util.ArrayList;
import java.util.Locale;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DogfoodTimespentTab extends LinearLayout implements DogfoodTabHost.DogfoodTab {
    static final String TAG = LoggingUtil.tag(DogfoodTimespentTab.class);
    private TimespentItemAdapter mAdapter;
    private DogfoodPanelApp mPanelApp;
    ArrayList<TimespentItem> mTimespentItems;
    JSONObject timespentResponse;

    public DogfoodTimespentTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mTimespentItems = new ArrayList<>();
        this.timespentResponse = null;
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("timespent", "7 Day Timespent", R.id.dogfood_timespent_tab);
        this.mPanelApp.makeGraphQLRequest(new GraphQLRequester() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodTimespentTab.1
            @Override // com.oculus.panelapp.dogfood.GraphQLRequester
            public final void handleGraphQlResponse(JSONObject jSONObject) throws JSONException {
                Log.d(DogfoodTimespentTab.TAG, jSONObject.toString());
                DogfoodTimespentTab dogfoodTimespentTab = DogfoodTimespentTab.this;
                dogfoodTimespentTab.timespentResponse = jSONObject;
                DogfoodTimespentTab.access$200(dogfoodTimespentTab);
            }

            @Override // com.oculus.panelapp.dogfood.GraphQLRequester
            public final void handleFailedGraphQlResponse(String str) throws JSONException {
                Log.d(DogfoodTimespentTab.TAG, str);
                DogfoodTimespentTab dogfoodTimespentTab = DogfoodTimespentTab.this;
                dogfoodTimespentTab.timespentResponse = null;
                DogfoodTimespentTab.access$200(dogfoodTimespentTab);
            }
        }, "graphql?doc_id=5772268662823240");
        this.mAdapter = new TimespentItemAdapter(dogfoodPanelApp.mContext);
        ((ListView) Assertions.assertNotNull((ListView) findViewById(R.id.dogfood_timespent_list))).setAdapter((ListAdapter) this.mAdapter);
    }

    class TimespentItem {
        public String mAppName;
        public int mTimespent;

        private TimespentItem() {
        }

        /* synthetic */ TimespentItem(DogfoodTimespentTab dogfoodTimespentTab, byte b) {
            this();
        }
    }

    class TimespentItemAdapter extends ArrayAdapter<TimespentItem> {
        public TimespentItemAdapter(Context context) {
            super(context, R.layout.timespent_info_item, R.id.dogfood_timespent_row_appname);
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final int getCount() {
            return DogfoodTimespentTab.this.mTimespentItems.size();
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final View getView(int i, View view, ViewGroup viewGroup) {
            if (view == null) {
                view = super.getView(i, view, viewGroup);
            }
            TextView textView = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_timespent_row_appname));
            TextView textView2 = (TextView) Assertions.assertNotNull((TextView) view.findViewById(R.id.dogfood_timespent_row_time));
            TimespentItem timespentItem = DogfoodTimespentTab.this.mTimespentItems.get(i);
            textView.setText(timespentItem.mAppName);
            int i2 = timespentItem.mTimespent;
            int i3 = i2 % 60;
            int i4 = i2 / 60;
            textView2.setText(String.format(Locale.ROOT, "%dh %dm %ds", Integer.valueOf(i4 / 60), Integer.valueOf(i4 % 60), Integer.valueOf(i3)));
            return view;
        }

        @Override // android.widget.ArrayAdapter, android.widget.Adapter
        public final /* bridge */ /* synthetic */ Object getItem(int i) {
            return DogfoodTimespentTab.this.mTimespentItems.get(i);
        }
    }

    static /* synthetic */ void access$200(DogfoodTimespentTab dogfoodTimespentTab) throws JSONException {
        if (dogfoodTimespentTab.timespentResponse != null) {
            dogfoodTimespentTab.mTimespentItems.clear();
            try {
                byte b = 0;
                JSONArray jSONArray = dogfoodTimespentTab.timespentResponse.getJSONObject("data").getJSONObject("viewer").getJSONObject("family_info").getJSONObject("members").getJSONArray("edges").getJSONObject(0).getJSONObject("node").getJSONObject("screen_time").getJSONArray("applications_and_categories_last_x_days");
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject = jSONArray.getJSONObject(i);
                    if (!jSONObject.isNull("entitlement")) {
                        JSONArray jSONArray2 = jSONObject.getJSONObject("summary").getJSONArray("last_x_days");
                        int i2 = 0;
                        for (int i3 = 0; i3 < jSONArray2.length(); i3++) {
                            i2 += jSONArray2.getJSONObject(i3).getInt("screen_time_seconds");
                        }
                        if (i2 > 0) {
                            TimespentItem timespentItem = new TimespentItem(dogfoodTimespentTab, b);
                            timespentItem.mAppName = jSONObject.getJSONObject("entitlement").getJSONObject("item").getString("display_name");
                            timespentItem.mTimespent = i2;
                            dogfoodTimespentTab.mTimespentItems.add(timespentItem);
                        }
                    }
                }
            } catch (JSONException e) {
                Log.w(TAG, "Error in populateTimespent: " + e.getMessage());
            }
            dogfoodTimespentTab.mAdapter.notifyDataSetChanged();
        }
    }
}
