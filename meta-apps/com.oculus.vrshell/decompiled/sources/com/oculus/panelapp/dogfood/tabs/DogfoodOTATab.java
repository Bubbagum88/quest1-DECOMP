package com.oculus.panelapp.dogfood.tabs;

import android.content.Context;
import android.content.Intent;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.Button;
import android.widget.LinearLayout;
import android.widget.TextView;
import com.facebook.infer.annotation.Assertions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.dogfood.DogfoodPanelApp;
import com.oculus.panelapp.dogfood.GraphQLRequester;
import com.oculus.panelapp.dogfood.OTAUpdateHelper;
import com.oculus.panelapp.dogfood.R;
import com.oculus.panelapp.dogfood.tabs.DogfoodTabHost;
import com.oculus.vrshell.panels.views.ShellProgressBarView;
import com.oculus.vrshell.util.AndroidSystemProperties;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class DogfoodOTATab extends LinearLayout implements GraphQLRequester, DogfoodTabHost.DogfoodTab {
    private static final String TAG = LoggingUtil.tag(DogfoodPanelApp.class);
    private TextView mDogfoodChannelText;
    DogfoodPanelApp mPanelApp;

    public DogfoodOTATab(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public void getDeviceInformation() {
        this.mPanelApp.makeGraphQLRequest(this, String.format("dogfood_assignments?device_serial=%s&build_version=%s", Build.getSerial(), Build.VERSION.INCREMENTAL));
    }

    @Override // com.oculus.panelapp.dogfood.GraphQLRequester
    public final void handleGraphQlResponse(JSONObject jSONObject) {
        try {
            Log.d(TAG, jSONObject.toString());
            this.mDogfoodChannelText.setText(jSONObject.getJSONObject("channel").getString("name"));
        } catch (JSONException e) {
            String message = e.getMessage() != null ? e.getMessage() : "";
            Log.e(TAG, "Received Invalid JSON response: " + jSONObject + " - " + message, e);
            handleFailedGraphQlResponse(message);
        }
    }

    @Override // com.oculus.panelapp.dogfood.GraphQLRequester
    public final void handleFailedGraphQlResponse(String str) {
        this.mDogfoodChannelText.setText("Error. " + str);
    }

    @Override // com.oculus.panelapp.dogfood.tabs.DogfoodTabHost.DogfoodTab
    public final void initialize(DogfoodPanelApp dogfoodPanelApp, DogfoodTabHost dogfoodTabHost) {
        this.mPanelApp = dogfoodPanelApp;
        dogfoodTabHost.addTab("ota", "Summary", R.id.dogfood_ota_tab);
        getDeviceInformation();
        this.mDogfoodChannelText = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_channel_text));
        this.mDogfoodChannelText.setText("Updating...");
        ((TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_device_serial))).setText(Build.getSerial());
        ((TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_current_build_display))).setText(Build.DISPLAY);
        ((TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_current_build_version))).setText(Build.VERSION.INCREMENTAL);
        ((TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_current_build_date))).setText(AndroidSystemProperties.getSystemPropertyString("ro.build.date", "<unknown>"));
        ((Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_no_update_button))).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodOTATab.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodOTATab.this.findViewById(R.id.dogfood_primary_panel).setVisibility(0);
                DogfoodOTATab.this.findViewById(R.id.dogfood_update_ota_panel).setVisibility(8);
                ((TextView) Assertions.assertNotNull((TextView) DogfoodOTATab.this.findViewById(R.id.dogfood_update_panel_text))).setText(R.string.dogfood_waiting_for_update);
                DogfoodOTATab.this.findViewById(R.id.dogfood_no_update_button).setVisibility(4);
                ((ShellProgressBarView) Assertions.assertNotNull((ShellProgressBarView) DogfoodOTATab.this.findViewById(R.id.dogfood_ota_update_progress_bar))).setProgressRatio(0.0f);
            }
        });
        Button button = (Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_ota_exit_button));
        button.setText(R.string.dogfood_reject_button_text);
        button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodOTATab.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                DogfoodOTATab.this.mPanelApp.getCommandChannel().sendCommand("quitAndHide");
            }
        });
        final Button button2 = (Button) Assertions.assertNotNull((Button) findViewById(R.id.dogfood_ota_update_button));
        button2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.dogfood.tabs.DogfoodOTATab.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (OTAUpdateHelper.tryOTAUpdate$1a552345(DogfoodOTATab.this.mPanelApp.mContext)) {
                    DogfoodOTATab.this.findViewById(R.id.dogfood_primary_panel).setVisibility(8);
                    DogfoodOTATab.this.findViewById(R.id.dogfood_update_ota_panel).setVisibility(0);
                }
            }
        });
        final TextView textView = (TextView) Assertions.assertNotNull((TextView) findViewById(R.id.dogfood_ota_status));
        textView.setText("Checking for OTA Status.");
        button2.setEnabled(false);
        Context context = this.mPanelApp.mContext;
        OTAUpdateHelper.OTACheckResult oTACheckResult = new OTAUpdateHelper.OTACheckResult() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodOTATab$H6msd862puqkjJJ2oXBNRPjUc7E
            @Override // com.oculus.panelapp.dogfood.OTAUpdateHelper.OTACheckResult
            public final void onOtaResult(int i, boolean z, Bundle bundle) {
                this.f$0.lambda$initialize$1$DogfoodOTATab(textView, button2, i, z, bundle);
            }
        };
        OTAUpdateHelper.AnonymousClass1 anonymousClass1 = new ResultReceiver(null, oTACheckResult) { // from class: com.oculus.panelapp.dogfood.OTAUpdateHelper.1
            final /* synthetic */ OTACheckResult val$result;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            public AnonymousClass1(Handler handler, OTACheckResult oTACheckResult2) {
                super(null);
                this.val$result = oTACheckResult2;
            }

            @Override // android.os.ResultReceiver
            protected final void onReceiveResult(int i, Bundle bundle) {
                this.val$result.onOtaResult(i, bundle != null ? bundle.getBoolean("ota_are_updates_available") : false, bundle);
            }
        };
        Parcel parcelObtain = Parcel.obtain();
        anonymousClass1.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        Intent intent = new Intent("check_ota_availability");
        intent.setComponent(OTAUpdateHelper.OTA_COMPONENT_NAME);
        intent.putExtra("result_receiver", resultReceiver);
        intent.putExtra("full_update", true);
        try {
            context.startService(intent);
        } catch (SecurityException e) {
            oTACheckResult2.onOtaResult(-1, false, new Bundle());
            Log.d(OTAUpdateHelper.TAG, "Security exception, unable to launch OTA service.", e);
        }
    }

    public /* synthetic */ void lambda$initialize$1$DogfoodOTATab(final TextView textView, final Button button, final int i, final boolean z, final Bundle bundle) {
        this.mPanelApp.mUiThreadHandler.post(new Runnable() { // from class: com.oculus.panelapp.dogfood.tabs.-$$Lambda$DogfoodOTATab$Nnq5f49ieFza86yirWIABJ53K78
            @Override // java.lang.Runnable
            public final void run() {
                DogfoodOTATab.lambda$initialize$0(i, bundle, textView, z, button);
            }
        });
    }

    static /* synthetic */ void lambda$initialize$0(int i, Bundle bundle, TextView textView, boolean z, Button button) {
        StringBuilder sb = new StringBuilder("OTA Result: " + (i == 0 ? "Success" : String.format("Error Code %d", Integer.valueOf(i))) + "\n");
        for (String str : bundle.keySet()) {
            sb.append("\n");
            sb.append(str);
            sb.append(" = \"");
            sb.append(bundle.get(str));
            sb.append("\"");
        }
        textView.setText(sb);
        if (z) {
            button.setText("Update Now");
        } else {
            button.setText("No Update");
        }
        button.setEnabled(z);
    }
}
