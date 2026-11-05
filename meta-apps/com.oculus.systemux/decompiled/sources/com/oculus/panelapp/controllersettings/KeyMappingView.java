package com.oculus.panelapp.controllersettings;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Pair;
import android.view.View;
import android.widget.RadioGroup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.controllers.ControllerKey;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCRadioButton;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.controllersettings.databinding.KeyMappingLayoutBinding;
import com.oculus.panelapp.controllersettings.mapping.ControllerMappingViewModel;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Map;
import java.util.Set;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class KeyMappingView extends OCMultiLayerContainer {
    private static final String PREFERENCES_CONTROLLER_MAPPING = "controller_key_mapping";
    private static final String PREFERENCES_CONTROLLER_MAPPING_MODE = "controller_key_mapping_mode";
    private static final String SETTINGS_CONTROLLERS_PATH = "/controllers";
    private ControllerSettingsPanelApp mPanelApp;
    private PreferencesManager mPreferencesManager;
    private ControllerMappingViewModel mViewModel;
    private static final String TAG = LoggingUtil.tag(KeyMappingView.class);
    private static final Set<ControllerKey> LEFT_KEYS = new HashSet(Arrays.asList(ControllerKey.X, ControllerKey.Y, ControllerKey.LT, ControllerKey.LG, ControllerKey.MENU, ControllerKey.LS));
    private static final Set<ControllerKey> RIGHT_KEYS = new HashSet(Arrays.asList(ControllerKey.A, ControllerKey.B, ControllerKey.RT, ControllerKey.RG, ControllerKey.OCULUS, ControllerKey.RS));

    public KeyMappingView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(ControllerSettingsPanelApp controllerSettingsPanelApp, final KeyMappingLayoutBinding keyMappingLayoutBinding) {
        this.mPanelApp = controllerSettingsPanelApp;
        this.mViewModel = new ControllerMappingViewModel();
        keyMappingLayoutBinding.setViewModel(this.mViewModel);
        JSONObject jSONObject = new JSONObject();
        this.mPreferencesManager = new PreferencesManager();
        Pair string = this.mPreferencesManager.getString(PREFERENCES_CONTROLLER_MAPPING);
        try {
            if (((Boolean) string.first).booleanValue()) {
                jSONObject = new JSONObject((String) string.second);
            } else {
                Log.i(TAG, "Preference store value not found");
            }
        } catch (JSONException e) {
            Log.e(TAG, "JSONException occurred when getting preference store value " + ((String) string.second), e);
        }
        this.mViewModel.setTriggerMissing(false);
        this.mViewModel.setValidMapping(false);
        for (ControllerKey controllerKey : ControllerKey.values()) {
            String strValueOf = String.valueOf(controllerKey.getValue());
            if (jSONObject.has(strValueOf)) {
                try {
                    int i = jSONObject.getInt(strValueOf);
                    ControllerMappingViewModel controllerMappingViewModel = this.mViewModel;
                    ControllerKey key = ControllerKey.getKey(i);
                    key.getClass();
                    controllerMappingViewModel.setMappedKey(controllerKey, key);
                } catch (JSONException e2) {
                    Log.e(TAG, "Error trying to acquire mapping key " + strValueOf + " from JSON", e2);
                }
            } else {
                this.mViewModel.setMappedKey(controllerKey, null);
            }
        }
        keyMappingLayoutBinding.backButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$KeyMappingView$-j_whZuEqXOxiztv2vdzyjcB-7w
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onBackClicked(view);
            }
        });
        keyMappingLayoutBinding.resetDefaultButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$KeyMappingView$d8O0zvticy5rNP9Tpbjava8YhrU
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onResetClicked(view);
            }
        });
        keyMappingLayoutBinding.applyButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$KeyMappingView$Qrev0N4t218VNUESpCcfFaxfyAY
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.onApplyClicked(view);
            }
        });
        keyMappingLayoutBinding.mappingModeGroup.setOnCheckedChangeListener(new RadioGroup.OnCheckedChangeListener() { // from class: com.oculus.panelapp.controllersettings.-$$Lambda$KeyMappingView$aaB-rXodiRFzL_ykHLg1aIfL6YY
            @Override // android.widget.RadioGroup.OnCheckedChangeListener
            public final void onCheckedChanged(RadioGroup radioGroup, int i2) {
                this.f$0.lambda$initialize$0$KeyMappingView(keyMappingLayoutBinding, radioGroup, i2);
            }
        });
        Pair integer = this.mPreferencesManager.getInteger(PREFERENCES_CONTROLLER_MAPPING_MODE);
        this.mViewModel.setCurrMappingMode(((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : 0);
    }

    public /* synthetic */ void lambda$initialize$0$KeyMappingView(KeyMappingLayoutBinding keyMappingLayoutBinding, RadioGroup radioGroup, int i) {
        OCRadioButton oCRadioButton = (OCRadioButton) keyMappingLayoutBinding.mappingModeGroup.findViewById(i);
        if (oCRadioButton != null) {
            int iIndexOfChild = keyMappingLayoutBinding.mappingModeGroup.indexOfChild(oCRadioButton);
            this.mViewModel.setCurrMappingMode(iIndexOfChild);
            this.mPreferencesManager.set(PREFERENCES_CONTROLLER_MAPPING_MODE, iIndexOfChild);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onBackClicked(View view) {
        this.mPanelApp.getCommandChannel().launch(SystemUXRoute.SETTINGS.path(), "/controllers");
        this.mPanelApp.getCommandChannel().quit();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onResetClicked(View view) {
        JSONObject jSONObject = new JSONObject();
        for (ControllerKey controllerKey : ControllerKey.values()) {
            this.mViewModel.setMappedKey(controllerKey, controllerKey);
            try {
                jSONObject.put(String.valueOf(controllerKey.getValue()), controllerKey.getValue());
            } catch (JSONException e) {
                Log.e(TAG, "JSONException occurred when adding self-mapping for " + controllerKey.toString(), e);
            }
        }
        this.mViewModel.setTriggerMissing(false);
        this.mViewModel.setValidMapping(true);
        this.mPreferencesManager.set(PREFERENCES_CONTROLLER_MAPPING, jSONObject.toString());
        this.mPreferencesManager.set(PREFERENCES_CONTROLLER_MAPPING_MODE, 0);
        this.mViewModel.setCurrMappingMode(0);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onApplyClicked(View view) {
        boolean z;
        Map<ControllerKey, ControllerKey> selections = this.mViewModel.getSelections();
        Pair integer = this.mPreferencesManager.getInteger(PREFERENCES_CONTROLLER_MAPPING_MODE);
        int iIntValue = ((Boolean) integer.first).booleanValue() ? ((Integer) integer.second).intValue() : 0;
        for (ControllerKey controllerKey : ControllerKey.values()) {
            ControllerKey orDefault = selections.getOrDefault(controllerKey, null);
            if (!(LEFT_KEYS.contains(controllerKey) && iIntValue == 2) && (!(RIGHT_KEYS.contains(controllerKey) && iIntValue == 1) && (orDefault == ControllerKey.LT || orDefault == ControllerKey.RT))) {
                z = false;
                break;
            }
        }
        z = true;
        this.mViewModel.setTriggerMissing(z);
        this.mViewModel.setValidMapping(!z);
        if (z) {
            return;
        }
        JSONObject jSONObject = new JSONObject();
        for (ControllerKey controllerKey2 : ControllerKey.values()) {
            if ((!LEFT_KEYS.contains(controllerKey2) || iIntValue != 2) && (!RIGHT_KEYS.contains(controllerKey2) || iIntValue != 1)) {
                ControllerKey orDefault2 = selections.getOrDefault(controllerKey2, null);
                this.mViewModel.setMappedKey(controllerKey2, orDefault2);
                int value = controllerKey2.getValue();
                int value2 = orDefault2 == null ? -1 : orDefault2.getValue();
                if (orDefault2 != null) {
                    try {
                        jSONObject.put(String.valueOf(value), value2);
                    } catch (JSONException e) {
                        Log.e(TAG, "JSONException occurred when storing preference value for (" + controllerKey2.toString() + ", " + orDefault2.toString() + ")", e);
                    }
                }
            }
        }
        if (this.mPreferencesManager.set(PREFERENCES_CONTROLLER_MAPPING, jSONObject.toString())) {
            return;
        }
        Log.e(TAG, "Error setting preference store value " + jSONObject.toString() + " for mapping");
    }
}
