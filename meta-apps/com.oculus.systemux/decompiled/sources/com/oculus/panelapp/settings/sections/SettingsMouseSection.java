package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsSliderActionType;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.SettingsLogger;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsMouseSection extends SettingsSection {
    private static final int MAX_SENSITIVITY = 9;
    public static final String MOUSE_CURSOR_SCALE = "mouse_cursor_scale";
    public static final String MOUSE_INVERT_SCROLL = "mouse_invert_scroll";
    public static final String MOUSE_SCROLL_SPEED = "mouse_scroll_speed";
    public static final String MOUSE_SENSITIVITY = "mouse_sensitivity";
    public static final String MOUSE_SWAP_PRIMARY_BTN = "mouse_swap_primary_btn";
    private static final int SLIDER_SCALE = 100;
    private static final Map<Boolean, Integer> mPrimaryBtnSwapOptions = new LinkedHashMap<Boolean, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsMouseSection.1
        {
            put(false, Integer.valueOf(R.string.settings_mouse_button_left));
            put(true, Integer.valueOf(R.string.settings_mouse_button_right));
        }
    };
    private Context mContext;
    private SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;

    @Nullable
    private SettingsProvider mSettingsProvider;

    private int doubleToSlider(double d) {
        return (int) (((d - 1.0d) / 9.0d) * 100.0d);
    }

    public SettingsMouseSection(Context context, SettingsPanelApp settingsPanelApp) {
        super(SettingsSectionNames.BLUETOOTH_MOUSE, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mSettingsProvider = SettingsProvider.getInstance();
        ArrayList arrayList = new ArrayList(6);
        arrayList.add(new SettingsDescriptiveText.Builder(context).withBody(R.string.settings_bluetooth_mouse_section_overview));
        arrayList.add(getSensitivitySliderItem(context));
        arrayList.add(getScrollSpeedSliderItem(context));
        arrayList.add(getInvertScrollToggle(context));
        arrayList.add(getSwapPrimaryMouseBtnDropdown(context));
        arrayList.add(getCursorScaleSliderItem(context));
        addSettingsItems(arrayList);
    }

    private SettingsItem.Builder getSensitivitySliderItem(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOUSE_TRACKING_SPEED).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(doubleToSlider(((Double) this.mPreferencesManager.getDouble(MOUSE_SENSITIVITY).second).doubleValue())).withMaxLabel(R.string.settings_mouse_sensitivity_slider_fast).withMinLabel(R.string.settings_mouse_sensitivity_slider_slow).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$-oFQi5xoiNCDVlgDzwAIN19tYUk
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                this.f$0.lambda$getSensitivitySliderItem$0$SettingsMouseSection(i);
            }
        }));
    }

    public /* synthetic */ void lambda$getSensitivitySliderItem$0$SettingsMouseSection(int i) {
        this.mPreferencesManager.set(MOUSE_SENSITIVITY, sliderToDouble(i));
    }

    private SettingsItem.Builder getScrollSpeedSliderItem(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOUSE_SCROLL_SPEED).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(doubleToSlider(((Double) this.mPreferencesManager.getDouble(MOUSE_SCROLL_SPEED).second).doubleValue())).withMaxLabel(R.string.settings_mouse_sensitivity_slider_fast).withMinLabel(R.string.settings_mouse_sensitivity_slider_slow).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$2mHUnoNAwVNFwrQrF-BsNWbP3Cc
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                this.f$0.lambda$getScrollSpeedSliderItem$1$SettingsMouseSection(i);
            }
        }));
    }

    public /* synthetic */ void lambda$getScrollSpeedSliderItem$1$SettingsMouseSection(int i) {
        this.mPreferencesManager.set(MOUSE_SCROLL_SPEED, sliderToDouble(i));
    }

    private SettingsItem.Builder getInvertScrollToggle(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOUSE_INVERT_SCROLL).withSettingsActionType(new SettingsToggleActionType.Builder().withPrefStoreKey(MOUSE_INVERT_SCROLL));
    }

    private SettingsItem.Builder getSwapPrimaryMouseBtnDropdown(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOUSE_SWAP_PRIMARY_BTN).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems((Boolean[]) mPrimaryBtnSwapOptions.keySet().toArray(new Boolean[mPrimaryBtnSwapOptions.keySet().size()])).withTitleMap(mPrimaryBtnSwapOptions).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$iBP3dXVqyLOi4Dm_sonN76Q5GxA
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getSwapPrimaryMouseBtnDropdown$2$SettingsMouseSection();
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$OmjZCEFjcJO1ijhngHNLUxWy7fk
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getSwapPrimaryMouseBtnDropdown$3$SettingsMouseSection((Boolean) obj);
            }
        }));
    }

    public /* synthetic */ Boolean lambda$getSwapPrimaryMouseBtnDropdown$2$SettingsMouseSection() {
        return Boolean.valueOf(getPrefOrDefault(MOUSE_SWAP_PRIMARY_BTN, false));
    }

    public /* synthetic */ boolean lambda$getSwapPrimaryMouseBtnDropdown$3$SettingsMouseSection(Boolean bool) {
        this.mPreferencesManager.set(MOUSE_SWAP_PRIMARY_BTN, bool.booleanValue());
        return true;
    }

    private SettingsItem.Builder getCursorScaleSliderItem(Context context) {
        return new SettingsItem.Builder(context, this.mSettingsProvider, SettingsItemMetaData.MOUSE_CURSOR_SCALE).withSettingsActionType(new SettingsSliderActionType.Builder(context).withValue(doubleToSlider(((Double) this.mPreferencesManager.getDouble(MOUSE_CURSOR_SCALE).second).doubleValue())).withMaxLabel(R.string.settings_mouse_cursor_slider_larger).withMinLabel(R.string.settings_mouse_cursor_slider_smaller).withOnDrag(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$LQ9cPB_-NRuN4gvW1AHVYz0qIyk
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                this.f$0.lambda$getCursorScaleSliderItem$4$SettingsMouseSection(i);
            }
        }).withOnRelease(new SettingsSliderActionType.OnValueChangeHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsMouseSection$K7LJ3r-xtSr4TppFszDx9eXfZyM
            @Override // com.oculus.panelapp.settings.ui.SettingsSliderActionType.OnValueChangeHandler
            public final void onValueChange(int i) {
                this.f$0.lambda$getCursorScaleSliderItem$5$SettingsMouseSection(i);
            }
        }));
    }

    public /* synthetic */ void lambda$getCursorScaleSliderItem$4$SettingsMouseSection(int i) {
        this.mPreferencesManager.set(MOUSE_CURSOR_SCALE, sliderToDouble(i));
    }

    public /* synthetic */ void lambda$getCursorScaleSliderItem$5$SettingsMouseSection(int i) {
        this.mPreferencesManager.set(MOUSE_CURSOR_SCALE, sliderToDouble(i));
    }

    private boolean getPrefOrDefault(String str, boolean z) {
        Pair pair = this.mPreferencesManager.getBoolean(str);
        return (!((Boolean) pair.first).booleanValue() || pair.second == null) ? z : ((Boolean) pair.second).booleanValue();
    }

    private double sliderToDouble(int i) {
        double d = i;
        Double.isNaN(d);
        return ((d / 100.0d) * 9.0d) + 1.0d;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
    }
}
