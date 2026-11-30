package com.oculus.panelapp.dogfood.tabs;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.Uri;
import android.os.Build;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ImageButton;
import android.widget.LinearLayout;
import android.widget.TableLayout;
import android.widget.TableRow;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.GraphQLRequester;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.List;
import java.util.Set;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DogfoodAssignmentsTab extends LinearLayout implements GraphQLRequester, DogfoodTabHost.DogfoodTab {
    private static final String TAG = LoggingUtil.tag(DogfoodAssignmentsTab.class);
    private List<Assignment> mAssignments;
    private TableLayout mAssignmentsTable;
    Button mCheckButton;
    private TextView mNoAssignmentsText;
    DogfoodPanelApp mPanelApp;

    public DogfoodAssignmentsTab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public static class Assignment {
        String mDescription;
        String mName;
        String mSurveyUrl;

        public Assignment(String str, String str2, String str3) {
            this.mName = str;
            this.mDescription = str2;
            this.mSurveyUrl = str3;
        }
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("assignments", "Assignments", R.id.dogfood_assignments_tab);
        this.mCheckButton = (Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_assignments_check_for_new));
        this.mCheckButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAssignmentsTab.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodAssignmentsTab.this.mCheckButton.setEnabled(false);
                DogfoodAssignmentsTab.this.checkForAssignments();
            }
        });
        this.mNoAssignmentsText = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_assignments_no_assignments_text));
        this.mNoAssignmentsText.setVisibility(8);
        this.mAssignmentsTable = (TableLayout) Assertions.assertNotNull((TableLayout) findViewById(R.id.dogfood_assignments_table));
        checkForAssignments();
    }

    void checkForAssignments() {
        setAssignmentsLoading(true);
        this.mPanelApp.makeGraphQLRequest(this, String.format("dogfood_assignments?device_serial=%s&build_version=%s", Build.getSerial(), Build.VERSION.INCREMENTAL));
    }

    @SuppressLint({"SetTextI18n"})
    private void setAssignmentsLoading(boolean z) {
        if (z) {
            this.mNoAssignmentsText.setText("Loading assignments ...");
            this.mNoAssignmentsText.setVisibility(0);
        } else {
            this.mNoAssignmentsText.setVisibility(4);
        }
    }

    @Override // com.oculus.panelapp.dogfood.GraphQLRequester
    public final void handleGraphQlResponse(JSONObject jSONObject) throws JSONException {
        try {
            Log.d(TAG, jSONObject.toString());
            ArrayList arrayList = new ArrayList();
            if (jSONObject.has("assignments")) {
                JSONArray jSONArray = jSONObject.getJSONArray("assignments");
                for (int i = 0; i < jSONArray.length(); i++) {
                    JSONObject jSONObject2 = jSONArray.getJSONObject(i);
                    arrayList.add(new Assignment(jSONObject2.getString("name"), jSONObject2.getString("description"), jSONObject2.getString("survey_url")));
                }
            }
            setAssignmentsLoading(false);
            setAssignments(arrayList);
            this.mCheckButton.setEnabled(true);
        } catch (JSONException e) {
            handleFailedGraphQlResponse("Received Invalid JSON response: " + e.getMessage());
        }
    }

    @Override // com.oculus.panelapp.dogfood.GraphQLRequester
    public final void handleFailedGraphQlResponse(String str) {
        setAssignmentsLoading(false);
        this.mCheckButton.setEnabled(true);
        this.mAssignmentsTable.setVisibility(8);
        this.mNoAssignmentsText.setVisibility(0);
        this.mNoAssignmentsText.setText("There was an error loading the list of Dogfood Assignments.\n" + str);
        Log.e(TAG, "GraphQL Request Failed, response: " + str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0033  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    java.lang.String rewriteParameterValue(java.lang.String r5) {
        /*
            r4 = this;
            int r0 = r5.hashCode()
            r1 = 3
            r2 = 2
            r3 = 1
            switch(r0) {
                case 792413: goto L29;
                case 110082639: goto L1f;
                case 200247815: goto L15;
                case 1984828605: goto Lb;
                default: goto La;
            }
        La:
            goto L33
        Lb:
            java.lang.String r0 = "$$DEVICE_SERIAL$$"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L33
            r0 = 0
            goto L34
        L15:
            java.lang.String r0 = "$$BUILD_VERSION$$"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L33
            r0 = 1
            goto L34
        L1f:
            java.lang.String r0 = "$$USER_ID$$"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L33
            r0 = 3
            goto L34
        L29:
            java.lang.String r0 = "$$ANALYTICS_SESSION$$"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L33
            r0 = 2
            goto L34
        L33:
            r0 = -1
        L34:
            if (r0 == 0) goto L5e
            if (r0 == r3) goto L5b
            if (r0 == r2) goto L4c
            if (r0 == r1) goto L3d
            return r5
        L3d:
            com.oculus.panelapp.dogfood.DogfoodPanelApp r5 = r4.mPanelApp
            java.lang.String r0 = "_oc_userid"
            java.lang.String r5 = r5.getEnvironmentArg(r0)
            java.lang.Object r5 = com.facebook.infer.annotation.Assertions.assertNotNull(r5)
            java.lang.String r5 = (java.lang.String) r5
            return r5
        L4c:
            com.oculus.panelapp.dogfood.DogfoodPanelApp r5 = r4.mPanelApp
            java.lang.String r0 = "_oc_analytics_session_id"
            java.lang.String r5 = r5.getEnvironmentArg(r0)
            java.lang.Object r5 = com.facebook.infer.annotation.Assertions.assertNotNull(r5)
            java.lang.String r5 = (java.lang.String) r5
            return r5
        L5b:
            java.lang.String r5 = android.os.Build.VERSION.INCREMENTAL
            return r5
        L5e:
            java.lang.String r5 = android.os.Build.getSerial()
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.dogfood.tabs.DogfoodAssignmentsTab.rewriteParameterValue(java.lang.String):java.lang.String");
    }

    public void setAssignments(List<Assignment> list) {
        this.mAssignments = list;
        findViewById(R.id.dogfood_assignments_table);
        if (this.mAssignments.isEmpty()) {
            this.mAssignmentsTable.setVisibility(8);
            this.mNoAssignmentsText.setVisibility(0);
            this.mNoAssignmentsText.setText("There are currently no assignments available. Check back later for more dogfood assignments!");
            return;
        }
        this.mAssignmentsTable.setVisibility(0);
        this.mNoAssignmentsText.setVisibility(8);
        for (int childCount = this.mAssignmentsTable.getChildCount() - 1; childCount > 0; childCount--) {
            View childAt = this.mAssignmentsTable.getChildAt(childCount);
            if (childAt instanceof TableRow) {
                this.mAssignmentsTable.removeView(childAt);
            }
        }
        for (int i = 0; i < this.mAssignments.size(); i++) {
            final Assignment assignment = this.mAssignments.get(i);
            View viewInflate = LayoutInflater.from(getContext()).inflate(R.layout.assignment_item, (ViewGroup) null);
            ((TextView) Assertions.assertNotNull((TextView) viewInflate.findViewById(R.id.dogfood_assignment_row_name))).setText(assignment.mName);
            ((TextView) Assertions.assertNotNull((TextView) viewInflate.findViewById(R.id.dogfood_assignment_row_description))).setText(assignment.mDescription);
            ((ImageButton) Assertions.assertNotNull((ImageButton) viewInflate.findViewById(R.id.dogfood_assignment_survey_button))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodAssignmentsTab.2
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    DogfoodPanelApp dogfoodPanelApp = DogfoodAssignmentsTab.this.mPanelApp;
                    String strPath = SystemUXRoute.DEFAULT_BROWSER.path();
                    DogfoodAssignmentsTab dogfoodAssignmentsTab = DogfoodAssignmentsTab.this;
                    Uri uri = Uri.parse(assignment.mSurveyUrl);
                    Set<String> queryParameterNames = uri.getQueryParameterNames();
                    Uri.Builder builderClearQuery = uri.buildUpon().clearQuery();
                    for (String str : queryParameterNames) {
                        dogfoodAssignmentsTab.rewriteParameterValue((String) Assertions.assertNotNull(uri.getQueryParameter(str)));
                        builderClearQuery.appendQueryParameter(str, dogfoodAssignmentsTab.rewriteParameterValue((String) Assertions.assertNotNull(uri.getQueryParameter(str))));
                    }
                    dogfoodPanelApp.actionNavigate(strPath, builderClearQuery.build().toString());
                }
            });
            this.mAssignmentsTable.addView(viewInflate);
        }
    }
}
