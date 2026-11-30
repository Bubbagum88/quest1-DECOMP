package com.oculus.panelapp.debug.testactions;

import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import android.widget.EditText;
import android.widget.LinearLayout;
import android.widget.RadioButton;
import android.widget.Switch;
import android.widget.TextView;
import android.widget.ToggleButton;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.debug.DebugTabHost;
import com.oculus.panelapp.debug.IShellToPanelCommandHandler;
import com.oculus.panelapp.debug.R;
import com.oculus.panelapp.debug.ShellDebugPanelApp;
import com.oculus.panelapp.debug.settings.Setting;
import com.oculus.panelapp.debug.settings.SystemPreferencesSchema;
import com.oculus.presence.sdk.copresence.Group;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.DeeplinkTarget;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.views.ShellButton;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.List;
import java.util.Scanner;
import java.util.Timer;
import java.util.TimerTask;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class CopresenceActions extends LinearLayout implements DebugTabHost.DebugTabView, IShellToPanelCommandHandler {
    static final String TAG = LoggingUtil.tag(CopresenceActions.class);
    EditText mAttenuationFactorText;
    EditText mAttenuationMaxText;
    EditText mAttenuationMinText;
    String mAttenuationMode;
    Setting mAudioLatencySetting;
    private ShellButton mConnectDefaultHome;
    private ShellButton mConnectMyHome;
    private ShellButton mConnectPartyLeaderHome;
    private final Context mContext;
    private Switch mCopresenceEnvironmentUpdatesSwitch;
    EditText mDirectionalityConeAngleText;
    boolean mDirectionalityFlag;
    EditText mDirectionalityStrengthText;
    private ShellButton mDisconnectButton;
    private ShellButton mLaunchHomeDUIPanel;
    private String mMyHomeId;
    private ShellDebugPanelApp mPanelApp;
    private TextView mPartyInviteCountView;
    String mPartyLeaderHomeId;
    public PresenceClient mPresenceClient;
    EditText mReverbDbText;
    boolean mReverbFlag;
    private ShellButton mStartAudioLatencyMeasure;
    private TextView mStatusTextView;
    private Timer mStatusTimer;
    private ShellButton mStopAudioLatencyMeasure;
    private ShellButton mTravelToPartyLeaderHome;
    EditText mVolumeText;

    public CopresenceActions(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mStatusTimer = new Timer();
        this.mAttenuationMode = "Logarithmic";
        this.mDirectionalityFlag = true;
        this.mReverbFlag = true;
        this.mMyHomeId = null;
        this.mPartyLeaderHomeId = null;
        this.mContext = context;
    }

    @Override // com.oculus.panelapp.debug.DebugTabHost.DebugTabView
    public final void initialize$639187d3(final ShellDebugPanelApp shellDebugPanelApp) throws JSONException {
        Log.d(TAG, "Initializing copresence tab");
        this.mPanelApp = shellDebugPanelApp;
        this.mPresenceClient = new ServicePresenceClient(this.mContext);
        this.mStatusTextView = (TextView) findViewById(R.id.debug_copresence_status_text);
        this.mPartyInviteCountView = (TextView) findViewById(R.id.debug_copresence_party_invite_count_text);
        PreferencesManager preferencesManager = shellDebugPanelApp.mPreferencesManager;
        this.mStatusTextView.setText("Disabled. Check 'oc_vrshell_copresence' gatekeeper.");
        this.mConnectMyHome = (ShellButton) findViewById(R.id.debug_action_connect_my_home);
        this.mConnectMyHome.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.access$000(CopresenceActions.this, "my_home");
            }
        });
        this.mConnectPartyLeaderHome = (ShellButton) findViewById(R.id.debug_action_connect_party_leader_home);
        this.mConnectPartyLeaderHome.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.access$000(CopresenceActions.this, "party_leader_home");
            }
        });
        this.mConnectDefaultHome = (ShellButton) findViewById(R.id.debug_action_connect_default_home);
        this.mConnectDefaultHome.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.3
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.access$000(CopresenceActions.this, "default");
            }
        });
        this.mTravelToPartyLeaderHome = (ShellButton) findViewById(R.id.debug_action_connect_via_travel);
        this.mTravelToPartyLeaderHome.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.this.mPresenceClient.travel(CopresenceActions.this.mPartyLeaderHomeId, false, null, null, null);
            }
        });
        this.mDisconnectButton = (ShellButton) findViewById(R.id.debug_action_disconnect);
        this.mDisconnectButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.5
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().sendCommand("copresence disconnect");
            }
        });
        this.mLaunchHomeDUIPanel = (ShellButton) findViewById(R.id.launch_home_dui_panel);
        this.mLaunchHomeDUIPanel.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.6
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                shellDebugPanelApp.getCommandChannel().launch(SystemUXRoute.DESTINATION_UI.path(), "/?home=true", false);
            }
        });
        setupCustomLocomotionHotspotRadioButtons(preferencesManager);
        setUpCopresenceEnvironmentUpdateSwitch(preferencesManager);
        this.mAttenuationMinText = (EditText) findViewById(R.id.debug_attenuation_min);
        EditText editText = this.mAttenuationMinText;
        Float fValueOf = Float.valueOf(1.0f);
        editText.setText(String.format("%.2f", fValueOf));
        this.mAttenuationMaxText = (EditText) findViewById(R.id.debug_attenuation_max);
        this.mAttenuationMaxText.setText(String.format("%.2f", Float.valueOf(1000.0f)));
        this.mAttenuationFactorText = (EditText) findViewById(R.id.debug_attenuation_factor);
        this.mAttenuationFactorText.setText(String.format("%.2f", Float.valueOf(0.4f)));
        ((RadioButton) findViewById(R.id.debug_attenuation_mode_linear)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.7
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.this.mAttenuationMode = "Linear";
            }
        });
        ((RadioButton) findViewById(R.id.debug_attenuation_mode_logarithmic)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.8
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.this.mAttenuationMode = "Logarithmic";
            }
        });
        ToggleButton toggleButton = (ToggleButton) findViewById(R.id.debug_directionality_flag);
        toggleButton.setEnabled(true);
        toggleButton.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.9
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                CopresenceActions.this.mDirectionalityFlag = z;
            }
        });
        this.mDirectionalityStrengthText = (EditText) findViewById(R.id.debug_directionality_strength);
        this.mDirectionalityStrengthText.setText(String.format("%.2f", fValueOf));
        this.mDirectionalityConeAngleText = (EditText) findViewById(R.id.debug_directionality_cone_angle);
        this.mDirectionalityConeAngleText.setText(String.format("%.2f", Float.valueOf(155.0f)));
        ToggleButton toggleButton2 = (ToggleButton) findViewById(R.id.debug_reverb_flag);
        toggleButton2.setEnabled(true);
        toggleButton2.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.10
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                CopresenceActions.this.mReverbFlag = z;
            }
        });
        this.mReverbDbText = (EditText) findViewById(R.id.debug_reverb_Db);
        this.mReverbDbText.setText(String.format("%.2f", Float.valueOf(-10.0f)));
        this.mVolumeText = (EditText) findViewById(R.id.debug_volume);
        this.mVolumeText.setText(String.format("%.2f", fValueOf));
        ((ShellButton) findViewById(R.id.debug_action_save_audio_params)).setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.11
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                String str = String.format("entity {\"debugVoipEntityName\": {\"debugVoip\": {\"attenuationMinDistance\": %f, \"attenuationMaxDistance\": %f, \"attenuationFactor\": %f,\"attenuationMode\": \"%s\", \"directionalityEnabled\": %b,\"directionalityStrength\": %f, \"directionalityConeAngleDegrees\": %f,\"reverbEnabled\": %b, \"reverbDb\": %f, \"volume\": %f}}}", Float.valueOf(Float.valueOf(CopresenceActions.this.mAttenuationMinText.getText().toString()).floatValue()), Float.valueOf(Float.valueOf(CopresenceActions.this.mAttenuationMaxText.getText().toString()).floatValue()), Float.valueOf(Float.valueOf(CopresenceActions.this.mAttenuationFactorText.getText().toString()).floatValue()), CopresenceActions.this.mAttenuationMode, Boolean.valueOf(CopresenceActions.this.mDirectionalityFlag), Float.valueOf(Float.valueOf(CopresenceActions.this.mDirectionalityStrengthText.getText().toString()).floatValue()), Float.valueOf(Float.valueOf(CopresenceActions.this.mDirectionalityConeAngleText.getText().toString()).floatValue()), Boolean.valueOf(CopresenceActions.this.mReverbFlag), Float.valueOf(Float.valueOf(CopresenceActions.this.mReverbDbText.getText().toString()).floatValue()), Float.valueOf(Float.valueOf(CopresenceActions.this.mVolumeText.getText().toString()).floatValue()));
                shellDebugPanelApp.getCommandChannel().sendCommand("cooperativeState exclusive");
                shellDebugPanelApp.getCommandChannel().sendCommand(str);
            }
        });
        shellDebugPanelApp.registerCommandHandler(this);
        this.mStatusTimer.schedule(new TimerTask() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.12
            @Override // java.util.TimerTask, java.lang.Runnable
            public final void run() {
                shellDebugPanelApp.getCommandChannel().sendCommand("copresence status");
            }
        }, 0L, 1000L);
        List<JSONObject> preferencesSettings = SystemPreferencesSchema.getPreferencesSettings(SystemPreferencesSchema.getPreferencesMap(this.mContext, "debug_settings_schema"), new HashSet(Arrays.asList("debug_toggle_copresence_audio_latency_measurement")));
        HashMap map = new HashMap();
        SystemPreferencesSchema.generateSettingsFromSchema(preferencesManager, map, "Audio Latency", preferencesSettings);
        for (Setting setting : (List) map.get("Audio Latency")) {
            if (setting.getName().contains("debug_toggle_copresence_audio_latency_measurement")) {
                this.mAudioLatencySetting = setting;
            }
        }
        this.mStartAudioLatencyMeasure = (ShellButton) findViewById(R.id.debug_action_start_home_audio_latency_measure);
        this.mStartAudioLatencyMeasure.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.13
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.this.mAudioLatencySetting.setSetting("true");
                Log.d(CopresenceActions.TAG, "Started audio latency measurement");
            }
        });
        this.mStopAudioLatencyMeasure = (ShellButton) findViewById(R.id.debug_action_stop_home_audio_latency_measure);
        this.mStopAudioLatencyMeasure.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.14
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                CopresenceActions.this.mAudioLatencySetting.setSetting("false");
                Log.d(CopresenceActions.TAG, "Stopped audio latency measurement");
            }
        });
    }

    private void setupCustomLocomotionHotspotRadioButtons(final PreferencesManager preferencesManager) {
        Pair integer = preferencesManager.getInteger("shellenv_custom_locomotion_hotspots_enabled");
        int iIntValue = ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : -1;
        RadioButton radioButton = (RadioButton) findViewById(R.id.custom_locomotion_hotspots_on);
        radioButton.setChecked(iIntValue == 1);
        radioButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.15
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                preferencesManager.set("shellenv_custom_locomotion_hotspots_enabled", 1);
            }
        });
        RadioButton radioButton2 = (RadioButton) findViewById(R.id.custom_locomotion_hotspots_off);
        radioButton2.setChecked(iIntValue == 0);
        radioButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.16
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                preferencesManager.set("shellenv_custom_locomotion_hotspots_enabled", 0);
            }
        });
        RadioButton radioButton3 = (RadioButton) findViewById(R.id.custom_locomotion_hotspots_gk);
        radioButton3.setChecked(iIntValue < 0);
        radioButton3.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.17
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                preferencesManager.set("shellenv_custom_locomotion_hotspots_enabled", -1);
            }
        });
    }

    private void setUpCopresenceEnvironmentUpdateSwitch(final PreferencesManager preferencesManager) {
        this.mCopresenceEnvironmentUpdatesSwitch = (Switch) findViewById(R.id.copresence_update_environment);
        Pair integer = preferencesManager.getInteger("copresence_update_environment_in_multiplayer_home");
        int iIntValue = ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : -1;
        this.mCopresenceEnvironmentUpdatesSwitch.setChecked(iIntValue != -1 && iIntValue == 1);
        this.mCopresenceEnvironmentUpdatesSwitch.setOnCheckedChangeListener(new CompoundButton.OnCheckedChangeListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.18
            @Override // android.widget.CompoundButton.OnCheckedChangeListener
            public final void onCheckedChanged(CompoundButton compoundButton, boolean z) {
                preferencesManager.set("copresence_update_environment_in_multiplayer_home", z ? 1 : 0);
            }
        });
    }

    public static void formatGroup(String str, Group group, StringBuilder sb) {
        DeeplinkTarget deeplinkTarget = group.getDeeplinkTarget();
        sb.append("Id: " + group.getId());
        if (str != null) {
            sb.append(", Alias: " + str);
        }
        ArrayList arrayList = new ArrayList();
        for (User user : group.getOwners()) {
            arrayList.add(Long.valueOf(user.id).toString());
        }
        sb.append(", Group Owners: [");
        sb.append(String.join(", ", arrayList));
        sb.append("]");
        if (deeplinkTarget != null) {
            sb.append(", DeeplinkTarget(Id: " + deeplinkTarget.id + ", Package: " + deeplinkTarget.appPackageName);
            User user2 = deeplinkTarget.owner;
            if (user2 != null) {
                sb.append(", Target Owner: " + user2.id);
            }
            sb.append(")");
        }
        sb.append("\n");
    }

    public final void setHomeInstances(String str, String str2) {
        this.mMyHomeId = str;
        this.mPartyLeaderHomeId = str2;
        this.mConnectMyHome.setEnabled(!TextUtils.isEmpty(str));
        this.mConnectPartyLeaderHome.setEnabled(!TextUtils.isEmpty(this.mPartyLeaderHomeId));
        this.mTravelToPartyLeaderHome.setEnabled(!TextUtils.isEmpty(this.mPartyLeaderHomeId));
    }

    public /* synthetic */ void lambda$joinParty$2$CopresenceActions(String str) {
        Uri uriBuild = new Uri.Builder().scheme("content").authority("com.oculus.socialplatform.friendlist").appendPath("party_join_with_error_callback").appendQueryParameter("party_id", str).build();
        Log.d(TAG, "Initiating party join for party id " + str);
        this.mContext.getContentResolver().query(uriBuild, null, null, null, null);
    }

    public void setPartyInvites(Cursor cursor) {
        ViewGroup viewGroup = (ViewGroup) findViewById(R.id.debug_copresence_party_join_buttons);
        viewGroup.removeAllViews();
        int columnIndex = cursor.getColumnIndex("current_party_id");
        int columnIndex2 = cursor.getColumnIndex("alias");
        if (columnIndex != -1) {
            int i = 0;
            while (cursor.moveToNext()) {
                final String string = cursor.getString(columnIndex);
                if (string != null) {
                    i++;
                    ShellButton shellButton = new ShellButton(this.mContext, null);
                    shellButton.setText("Join " + cursor.getString(columnIndex2) + "'s Party.");
                    shellButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.debug.testactions.CopresenceActions.19
                        @Override // android.view.View.OnClickListener
                        public final void onClick(View view) {
                            CopresenceActions.access$1500(CopresenceActions.this, string);
                        }
                    });
                    viewGroup.addView(shellButton);
                }
            }
            this.mPartyInviteCountView.setText(String.valueOf(i));
            return;
        }
        this.mPartyInviteCountView.setText("Error: Column not found.");
    }

    @Override // com.oculus.panelapp.debug.IShellToPanelCommandHandler
    public final void handleGenericMessage(String str) throws JSONException {
        String message;
        if (str.startsWith("copresence status")) {
            try {
                message = new JSONObject(new Scanner(str).skip("copresence status").nextLine()).getString("status");
            } catch (JSONException e) {
                message = e.getMessage();
            }
            this.mStatusTextView.setText(message);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static /* synthetic */ void access$000(com.oculus.panelapp.debug.testactions.CopresenceActions r4, java.lang.String r5) {
        /*
            int r0 = r5.hashCode()
            r1 = 1338472060(0x4fc7767c, float:6.692862E9)
            r2 = 0
            r3 = 1
            if (r0 == r1) goto L1b
            r1 = 1508723602(0x59ed4b92, float:8.3490825E15)
            if (r0 == r1) goto L11
            goto L25
        L11:
            java.lang.String r0 = "my_home"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L25
            r5 = 0
            goto L26
        L1b:
            java.lang.String r0 = "party_leader_home"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L25
            r5 = 1
            goto L26
        L25:
            r5 = -1
        L26:
            java.lang.String r0 = "copresence connect %s"
            if (r5 == 0) goto L3c
            if (r5 == r3) goto L2f
            java.lang.String r5 = "copresence connect"
            goto L48
        L2f:
            java.util.Locale r5 = java.util.Locale.ROOT
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.String r3 = r4.mPartyLeaderHomeId
            r1[r2] = r3
            java.lang.String r5 = java.lang.String.format(r5, r0, r1)
            goto L48
        L3c:
            java.util.Locale r5 = java.util.Locale.ROOT
            java.lang.Object[] r1 = new java.lang.Object[r3]
            java.lang.String r3 = r4.mMyHomeId
            r1[r2] = r3
            java.lang.String r5 = java.lang.String.format(r5, r0, r1)
        L48:
            com.oculus.panelapp.debug.ShellDebugPanelApp r4 = r4.mPanelApp
            com.oculus.vrshell.panels.FrameCommandChannel r4 = r4.getCommandChannel()
            r4.sendCommand(r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.debug.testactions.CopresenceActions.access$000(com.oculus.panelapp.debug.testactions.CopresenceActions, java.lang.String):void");
    }

    static /* synthetic */ void access$1500(final CopresenceActions copresenceActions, final String str) {
        copresenceActions.mPanelApp.mAppBackgroundHandler.post(new Runnable() { // from class: com.oculus.panelapp.debug.testactions.-$$Lambda$CopresenceActions$Ona66PWbzOZdldZnj6vEHIrABvE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$joinParty$2$CopresenceActions(str);
            }
        });
    }
}
