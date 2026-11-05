package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.content.res.Resources;
import android.net.Uri;
import android.util.Pair;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.captionutil.CaptionUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.os.PreferencesManager;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsDropdownActionType;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.ui.SettingsToggleActionType;
import com.oculus.panelapp.settings.util.ClosedCaptionEventType;
import com.oculus.panelapp.settings.util.ClosedCaptionLogger;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import java.util.ArrayList;
import java.util.LinkedHashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsClosedCaptionsSection extends SettingsSection {
    protected static final String CANCEL_ACTION = "cancel";
    private static final String CAPTION_SETUP_DIALOG_ID = "notifications_closed_captions_consent_dialog";
    private static final String CAPTION_URI = "https://support.oculus.com/";
    protected static final String CONTINUE_ACTION = "continue";
    public static final String PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL = "closed_captions_enabled";
    public static final String PREF_KEY_CLOSED_CAPTIONS_ONDEVICE_BOOL = "closed_captions_ondevice_enabled";
    private final CaptionUtil mCaptionUtil;
    private final Context mContext;
    private final ClosedCaptionLogger mLogger;
    private final SettingsPanelApp mPanelApp;
    private final PreferencesManager mPreferencesManager;
    private final Runnable mRefreshView;

    @Nullable
    private SettingsProvider mSettingsProvider;
    private static final Map<Integer, String> mFontSizes = new LinkedHashMap<Integer, String>() { // from class: com.oculus.panelapp.settings.sections.SettingsClosedCaptionsSection.1
        {
            put(50, "50%");
            put(75, "75%");
            put(100, "100%");
            put(150, "150%");
            put(200, "200%");
        }
    };
    private static final Map<String, String> mColors = new LinkedHashMap<String, String>() { // from class: com.oculus.panelapp.settings.sections.SettingsClosedCaptionsSection.2
        {
            put("#FFFFFF", "White");
            put("#000000", "Black");
            put("#FF0000", "Red");
            put("#FFFF00", "Yellow");
            put("#00FF00", "Green");
            put("#00FFFF", "Cyan");
            put("#0000FF", "Blue");
            put("#FF00FF", "Magenta");
        }
    };
    private static final Map<String, String> mColorsWindow = new LinkedHashMap<String, String>() { // from class: com.oculus.panelapp.settings.sections.SettingsClosedCaptionsSection.3
        {
            put("#00000000", "None");
            put("#FFFFFF", "White");
            put("#000000", "Black");
            put("#FF0000", "Red");
            put("#FFFF00", "Yellow");
            put("#00FF00", "Green");
            put("#00FFFF", "Cyan");
            put("#0000FF", "Blue");
            put("#FF00FF", "Magenta");
        }
    };
    private static final Map<String, Integer> mColorIcons = new LinkedHashMap<String, Integer>() { // from class: com.oculus.panelapp.settings.sections.SettingsClosedCaptionsSection.4
        {
            put("#00000000", Integer.valueOf(R.drawable.color_icon_none));
            put("#FFFFFF", Integer.valueOf(R.drawable.color_icon_white));
            put("#000000", Integer.valueOf(R.drawable.color_icon_black));
            put("#FF0000", Integer.valueOf(R.drawable.color_icon_red));
            put("#FFFF00", Integer.valueOf(R.drawable.color_icon_yellow));
            put("#00FF00", Integer.valueOf(R.drawable.color_icon_green));
            put("#00FFFF", Integer.valueOf(R.drawable.color_icon_cyan));
            put("#0000FF", Integer.valueOf(R.drawable.color_icon_blue));
            put("#FF00FF", Integer.valueOf(R.drawable.color_icon_magenta));
        }
    };
    private static final Map<String, Boolean> mFullColorIcons = new LinkedHashMap<String, Boolean>() { // from class: com.oculus.panelapp.settings.sections.SettingsClosedCaptionsSection.5
        {
            put("#00000000", true);
            put("#FFFFFF", true);
            put("#000000", true);
            put("#FF0000", true);
            put("#FFFF00", true);
            put("#00FF00", true);
            put("#00FFFF", true);
            put("#0000FF", true);
            put("#FF00FF", true);
        }
    };

    public SettingsClosedCaptionsSection(Context context, SettingsPanelApp settingsPanelApp, Runnable runnable) {
        super(SettingsSectionNames.CLOSED_CAPTIONS, context);
        this.mPreferencesManager = new PreferencesManager();
        this.mCaptionUtil = new CaptionUtil(this.mPreferencesManager);
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mLogger = new ClosedCaptionLogger(UnifiedTelemetryLogger.getInstance(this.mContext), this.mContext);
        ArrayList arrayList = new ArrayList(5);
        arrayList.add(getCaptioningToggle());
        arrayList.add(getTextSizeSetting());
        arrayList.add(getTextColorSetting());
        arrayList.add(getBGColorSetting());
        arrayList.add(getWindowColorSetting());
        addSettingsItems(arrayList);
    }

    private BaseUISettingsItem.Builder getCaptioningToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.CAPTIONING).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$E_LKFLQAUUXgPNORn8-6G7YBf-Q
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getCaptioningToggle$0$SettingsClosedCaptionsSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$n_Eqi6YLt1-XyMiM6-K5pkKtqAw
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getCaptioningToggle$1$SettingsClosedCaptionsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getCaptioningToggle$0$SettingsClosedCaptionsSection() {
        Pair pair = this.mPreferencesManager.getBoolean(PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getCaptioningToggle$1$SettingsClosedCaptionsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        if (z) {
            this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_STOPPED);
            this.mPanelApp.getDialogManager().showDialog(getSetUpDialog(true));
        } else {
            this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_STARTED);
            this.mPreferencesManager.set(PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL, false);
            this.mCaptionUtil.stopCaption(this.mContext);
            settingsToggleActionType.refreshToggle();
        }
    }

    @Deprecated
    private BaseUISettingsItem.Builder getOnDeviceToggle() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ONDEVICE_CAPTIONING).withSettingsActionType(new SettingsToggleActionType.Builder().withGetValue(new SettingsToggleActionType.ToggleGetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$l-rrbfyt9HGaTJIR-hCGKrmIvpc
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleGetValueHandler
            public final boolean get() {
                return this.f$0.lambda$getOnDeviceToggle$2$SettingsClosedCaptionsSection();
            }
        }).withSetValue(new SettingsToggleActionType.ToggleSetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$VtSrXBOKaOV1Oxv_7oQQJvRX07k
            @Override // com.oculus.panelapp.settings.ui.SettingsToggleActionType.ToggleSetValueHandler
            public final void set(boolean z, SettingsToggleActionType settingsToggleActionType) {
                this.f$0.lambda$getOnDeviceToggle$3$SettingsClosedCaptionsSection(z, settingsToggleActionType);
            }
        }));
    }

    public /* synthetic */ boolean lambda$getOnDeviceToggle$2$SettingsClosedCaptionsSection() {
        Pair pair = this.mPreferencesManager.getBoolean(PREF_KEY_CLOSED_CAPTIONS_ONDEVICE_BOOL);
        return ((Boolean) pair.first).booleanValue() && ((Boolean) pair.second).booleanValue();
    }

    public /* synthetic */ void lambda$getOnDeviceToggle$3$SettingsClosedCaptionsSection(boolean z, SettingsToggleActionType settingsToggleActionType) {
        this.mPreferencesManager.set(PREF_KEY_CLOSED_CAPTIONS_ONDEVICE_BOOL, z);
        this.mCaptionUtil.callCaptionService(this.mContext, null, Boolean.valueOf(z));
        settingsToggleActionType.refreshToggle();
    }

    private BaseUISettingsItem.Builder getTextSizeSetting() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.CAPTION_TEXT_SIZE).withTitle(R.string.settings_closed_captions_text_size_title).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(mFontSizes.keySet().toArray(new Integer[mFontSizes.keySet().size()])).withTitleMap(mFontSizes).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$g9vRy17j8I0PYBadVaHiX_h1RW4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getTextSizeSetting$4$SettingsClosedCaptionsSection();
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$WKVIY5RC7oi8h3Gl2_veO_dBFRA
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getTextSizeSetting$5$SettingsClosedCaptionsSection(obj);
            }
        }));
    }

    public /* synthetic */ Object lambda$getTextSizeSetting$4$SettingsClosedCaptionsSection() {
        return getPrefOrDefault(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_SIZE, (Integer) 100);
    }

    public /* synthetic */ boolean lambda$getTextSizeSetting$5$SettingsClosedCaptionsSection(Object obj) {
        this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_FONT_SIZE_CHANGED);
        this.mPreferencesManager.set(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_SIZE, ((Integer) obj).intValue());
        this.mCaptionUtil.startCaption(this.mContext);
        return true;
    }

    private BaseUISettingsItem.Builder getTextColorSetting() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.CAPTION_TEXT_COLOR).withTitle(R.string.settings_closed_captions_text_color_title).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(mColors.keySet().toArray(new String[mColors.keySet().size()])).withTitleMap(mColors).withIconMap(mColorIcons).withFullColorIconMap(mFullColorIcons).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$9e3WXtyz98iMrdwdrzIqukKCgZM
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getTextColorSetting$6$SettingsClosedCaptionsSection();
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$Q6svGzadR8qdXbvoRaT9SzBa4sw
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getTextColorSetting$7$SettingsClosedCaptionsSection(obj);
            }
        }));
    }

    public /* synthetic */ Object lambda$getTextColorSetting$6$SettingsClosedCaptionsSection() {
        return getPrefOrDefault(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_COLOR, "#FF0000");
    }

    public /* synthetic */ boolean lambda$getTextColorSetting$7$SettingsClosedCaptionsSection(Object obj) {
        this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_FONT_COLOR_CHANGED);
        this.mPreferencesManager.set(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_TEXT_COLOR, (String) obj);
        this.mCaptionUtil.startCaption(this.mContext);
        return true;
    }

    private BaseUISettingsItem.Builder getBGColorSetting() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.CAPTION_TEXT_BACKGROUND_COLOR).withTitle(R.string.settings_closed_captions_bg_color_title).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(mColors.keySet().toArray(new String[mColors.keySet().size()])).withTitleMap(mColors).withIconMap(mColorIcons).withFullColorIconMap(mFullColorIcons).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$jFQE6p3UZ1bdN5ytVgQUrG29cM4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getBGColorSetting$8$SettingsClosedCaptionsSection();
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$wbwHVroZrEmnhA3odTLCxMZE9lY
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getBGColorSetting$9$SettingsClosedCaptionsSection(obj);
            }
        }));
    }

    public /* synthetic */ Object lambda$getBGColorSetting$8$SettingsClosedCaptionsSection() {
        return getPrefOrDefault(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_BG_COLOR, "#000000");
    }

    public /* synthetic */ boolean lambda$getBGColorSetting$9$SettingsClosedCaptionsSection(Object obj) {
        this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_BACKGROUND_COLOR_CHANGED);
        this.mPreferencesManager.set(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_BG_COLOR, (String) obj);
        this.mCaptionUtil.startCaption(this.mContext);
        return true;
    }

    private BaseUISettingsItem.Builder getWindowColorSetting() {
        return new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.WINDOW_COLOR).withTitle(R.string.settings_closed_captions_window_color_title).withSettingsActionType(new SettingsDropdownActionType.Builder().withItems(mColorsWindow.keySet().toArray(new String[mColorsWindow.keySet().size()])).withTitleMap(mColorsWindow).withIconMap(mColorIcons).withFullColorIconMap(mFullColorIcons).withGetValue(new SettingsDropdownActionType.GetValueHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$5FrYkEQs6AjsEBq_v9LCa-rCGq4
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.GetValueHandler
            public final Object getValue() {
                return this.f$0.lambda$getWindowColorSetting$10$SettingsClosedCaptionsSection();
            }
        }).withOnSelectHandler(new SettingsDropdownActionType.OnSelectHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$NpmNE5_zcwZcA4oavBu5GMnKnCk
            @Override // com.oculus.panelapp.settings.ui.SettingsDropdownActionType.OnSelectHandler
            public final boolean onSelect(Object obj) {
                return this.f$0.lambda$getWindowColorSetting$11$SettingsClosedCaptionsSection(obj);
            }
        }));
    }

    public /* synthetic */ Object lambda$getWindowColorSetting$10$SettingsClosedCaptionsSection() {
        return getPrefOrDefault(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_WINDOW_COLOR, "#00000000");
    }

    public /* synthetic */ boolean lambda$getWindowColorSetting$11$SettingsClosedCaptionsSection(Object obj) {
        this.mLogger.logClosedCaptionAction(ClosedCaptionEventType.CAPTION_WINDOW_COLOR_CHANGED);
        this.mPreferencesManager.set(CaptionUtil.PREF_KEY_CLOSED_CAPTIONS_WINDOW_COLOR, (String) obj);
        this.mCaptionUtil.startCaption(this.mContext);
        return true;
    }

    private String getPrefOrDefault(String str, String str2) {
        Pair string = this.mPreferencesManager.getString(str);
        return (!((Boolean) string.first).booleanValue() || string.second == null) ? str2 : (String) string.second;
    }

    private Integer getPrefOrDefault(String str, Integer num) {
        Pair integer = this.mPreferencesManager.getInteger(str);
        return (!((Boolean) integer.first).booleanValue() || integer.second == null) ? num : (Integer) integer.second;
    }

    private DialogDefinitionCustom getSetUpDialog(Boolean bool) {
        Resources resources = this.mContext.getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CAPTION_SETUP_DIALOG_ID, resources.getString(R.string.settings_closed_captions_consent_dialog_title), resources.getString(R.string.settings_closed_captions_consent_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText("continue", resources.getString(R.string.settings_closed_captions_consent_dialog_continue_button)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_closed_captions_consent_dialog_cancel_button)));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsClosedCaptionsSection$Hv63-2-GHX-eUWQAw-laO2aFSFQ
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$getSetUpDialog$12$SettingsClosedCaptionsSection(dialogResult);
            }
        });
        return dialogDefinitionCustom;
    }

    public /* synthetic */ boolean lambda$getSetUpDialog$12$SettingsClosedCaptionsSection(DialogResult dialogResult) {
        if ("continue".equals(dialogResult.getDialogAction())) {
            this.mPreferencesManager.set(PREF_KEY_CLOSED_CAPTIONS_ENABLED_BOOL, true);
            this.mCaptionUtil.startCaption(this.mContext);
        } else if (CAPTION_URI.equals(dialogResult.getDialogAction())) {
            this.mPanelApp.actionNavigate(SystemUXRoute.DEFAULT_BROWSER, "ovrweb://webtask?uri=" + Uri.encode(CAPTION_URI));
        }
        this.mRefreshView.run();
        return true;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        this.mPanelApp.acquireAndroidSettingsViewModel().getSettingsLogger().logSettingsSectionDestroyed(getTitle());
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
