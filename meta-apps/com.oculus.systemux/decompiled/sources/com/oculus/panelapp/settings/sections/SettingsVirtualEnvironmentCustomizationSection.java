package com.oculus.panelapp.settings.sections;

import android.content.Context;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.settings.CustomizationAssetPackage;
import com.oculus.common.settings.CustomizationUtil;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.common.settings.SettingsSectionNames;
import com.oculus.library.model.App;
import com.oculus.library.model.Category;
import com.oculus.libraryapi.OVRLibrary;
import com.oculus.os.SettingsManager;
import com.oculus.os.SettingsObserverCallback;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.ui.AndroidSettingsViewModel;
import com.oculus.panelapp.settings.ui.BaseUISettingsItem;
import com.oculus.panelapp.settings.ui.SettingsEnvironmentCustomization;
import com.oculus.panelapp.settings.ui.SettingsItem;
import com.oculus.panelapp.settings.util.AssetLoader;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.threadexecutors.UiThreadExecutor;
import com.oculus.vrshell.util.LibraryApiUtil;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsVirtualEnvironmentCustomizationSection extends SettingsSection {
    private static final String TAG = LoggingUtil.tag(SettingsVirtualEnvironmentCustomizationSection.class);
    private final String ASSET_PATH;
    private final String FURNITURE_PACKAGE;
    private String mActiveFurniturePackageName;

    @DoNotStrip
    private final AndroidSettingsViewModel mAndroidSettingsViewModel;
    private final OVRLibrary.OnChangeListener mAppsChangeListener;
    private AssetLoader mAssetLoader;

    @DoNotStrip
    private final Context mContext;
    private final Map<String, Integer> mFurniturePositions;
    private final Handler mMainHandler;
    private final SettingsPanelApp mPanelApp;

    @DoNotStrip
    private final Runnable mRefreshView;
    private final SettingsObserverCallback mSettingsChangeListener;
    private final SettingsManager mSettingsManager;

    @Nullable
    @DoNotStrip
    private SettingsProvider mSettingsProvider;
    private UiThreadExecutor mUiThreadExecutor;

    public SettingsVirtualEnvironmentCustomizationSection(Context context, SettingsPanelApp settingsPanelApp, String str, Runnable runnable) {
        super(SettingsSectionNames.VIRTUAL_ENVIRONMENT_CUSTOMIZATION, context);
        this.mSettingsManager = new SettingsManager();
        this.ASSET_PATH = "/assets/layouts/";
        this.FURNITURE_PACKAGE = "furniture";
        this.mFurniturePositions = new HashMap();
        Log.d(TAG, "constructor for customizing virtual environments");
        this.mContext = context;
        this.mPanelApp = settingsPanelApp;
        this.mRefreshView = runnable;
        this.mMainHandler = new Handler(this.mContext.getMainLooper());
        this.mUiThreadExecutor = this.mPanelApp.getUiThreadExecutor();
        this.mAndroidSettingsViewModel = this.mPanelApp.acquireAndroidSettingsViewModel();
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mAssetLoader = new AssetLoader(this.mContext, this.mPanelApp);
        this.mAppsChangeListener = new OVRLibrary.OnChangeListener() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$iYKjIbq2Gvk0f0FgRmnTmA5oNxA
            @Override // com.oculus.libraryapi.OVRLibrary.OnChangeListener
            public final void onChange(String str2) {
                this.f$0.lambda$new$0$SettingsVirtualEnvironmentCustomizationSection(str2);
            }
        };
        LibraryApiUtil.registerAppsChangeListener(this.mContext, this.mAppsChangeListener);
        updateAllCustomizations();
        this.mSettingsChangeListener = new SettingsObserverCallback() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$b5pTE-xYGbTWKoTtiwt4aiIzNR8
            public final void onSettingChange(String str2) {
                this.f$0.lambda$new$1$SettingsVirtualEnvironmentCustomizationSection(str2);
            }
        };
        this.mSettingsManager.registerSettingsObserver(CustomizationUtil.ENVIRONMENT_CUSTOMIZATION, this.mSettingsChangeListener, this.mMainHandler);
        updateActiveCustomization(false);
    }

    public /* synthetic */ void lambda$new$0$SettingsVirtualEnvironmentCustomizationSection(String str) {
        if (!TextUtils.isEmpty(str)) {
            updateCustomization(str);
        } else {
            updateAllCustomizations();
        }
    }

    public /* synthetic */ void lambda$new$1$SettingsVirtualEnvironmentCustomizationSection(String str) {
        if (str.equals(CustomizationUtil.ENVIRONMENT_CUSTOMIZATION)) {
            updateActiveCustomization(true);
        }
    }

    private void updateActiveCustomization(boolean z) {
        Log.d(TAG, "updateActiveCustomization()");
        String str = this.mActiveFurniturePackageName;
        this.mActiveFurniturePackageName = CustomizationUtil.getFurniturePackageName();
        updateActiveCustomizationHelper(str, CustomizationAssetPackage.OFFICE_FURNITURE, false);
        updateActiveCustomizationHelper(this.mActiveFurniturePackageName, CustomizationAssetPackage.OFFICE_FURNITURE, true);
        if (z) {
            this.mRefreshView.run();
        }
    }

    private void updateActiveCustomizationHelper(String str, CustomizationAssetPackage customizationAssetPackage, boolean z) {
        App customizationAtPosition;
        Integer num = customizationAssetPackage == CustomizationAssetPackage.OFFICE_FURNITURE ? this.mFurniturePositions.get(str) : null;
        if (num == null || (customizationAtPosition = getCustomizationAtPosition(num.intValue())) == null) {
            return;
        }
        updateSettingsItem(num.intValue(), new SettingsEnvironmentCustomization.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), customizationAtPosition, z, customizationAssetPackage));
    }

    private void updateAllCustomizations() {
        Log.d(TAG, "updateAllCustomizations()");
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$QE3GobwDo3FAQ4rH8RILLHof-KI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateAllCustomizations$3$SettingsVirtualEnvironmentCustomizationSection();
            }
        });
    }

    public /* synthetic */ void lambda$updateAllCustomizations$3$SettingsVirtualEnvironmentCustomizationSection() {
        Log.d(TAG, "Fetching all apps");
        final ArrayList arrayList = new ArrayList(LibraryApiUtil.getApplications_BLOCKING(this.mContext));
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$edQO7UTpBOvp2_tid7VyJ_oOoeY
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateAllCustomizations$2$SettingsVirtualEnvironmentCustomizationSection(arrayList);
            }
        });
    }

    public /* synthetic */ void lambda$updateAllCustomizations$2$SettingsVirtualEnvironmentCustomizationSection(List list) {
        clearSettingsItems();
        this.mFurniturePositions.clear();
        ArrayList arrayList = new ArrayList();
        Iterator it = list.iterator();
        while (it.hasNext()) {
            App app = (App) it.next();
            if (app.category == Category.ENVIRONMENT_CUSTOMIZATION && app.packageName.contains("furniture")) {
                arrayList.add(app);
            }
        }
        addFurnitureHeader();
        addCustomizationTiles(CustomizationAssetPackage.OFFICE_FURNITURE, arrayList);
        this.mMainHandler.post(this.mRefreshView);
    }

    private void addFurnitureHeader() {
        addSettingsItem(new SettingsItem.Builder(this.mContext, this.mSettingsProvider, SettingsItemMetaData.ENVIRONMENT_FURNITURE_SELECTOR));
    }

    private void addCustomizationTiles(CustomizationAssetPackage customizationAssetPackage, List<App> list) {
        int size = getSettingsList().getSettingsItems().size();
        for (int i = 0; i < list.size(); i++) {
            App app = list.get(i);
            int i2 = i + size;
            if (customizationAssetPackage == CustomizationAssetPackage.OFFICE_FURNITURE) {
                this.mFurniturePositions.put(app.packageName, Integer.valueOf(i2));
            }
            addSettingsItem(new SettingsEnvironmentCustomization.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), app, isActive(app), customizationAssetPackage));
        }
    }

    private void updateCustomization(final String str) {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("updateCustomization(%s)", str));
        this.mPanelApp.getBgThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$_TnY7xyMzwbsxQGZwoEU1c4TYvM
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateCustomization$5$SettingsVirtualEnvironmentCustomizationSection(str);
            }
        });
    }

    public /* synthetic */ void lambda$updateCustomization$5$SettingsVirtualEnvironmentCustomizationSection(final String str) {
        Log.d(TAG, StringFormatUtil.formatStrLocaleSafe("Fetching app %s", str));
        final App application_BLOCKING = LibraryApiUtil.getApplication_BLOCKING(this.mContext, str);
        this.mPanelApp.getUiThreadExecutor().execute(new Runnable() { // from class: com.oculus.panelapp.settings.sections.-$$Lambda$SettingsVirtualEnvironmentCustomizationSection$0Ms4puxfBHxda_aIS0YdKZabjWo
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$updateCustomization$4$SettingsVirtualEnvironmentCustomizationSection(application_BLOCKING, str);
            }
        });
    }

    public /* synthetic */ void lambda$updateCustomization$4$SettingsVirtualEnvironmentCustomizationSection(App app, String str) {
        if (app.packageName.contains("furniture")) {
            if (app.packageName.contains("furniture")) {
                SettingsEnvironmentCustomization.Builder builder = new SettingsEnvironmentCustomization.Builder(this.mPanelApp, this.mAndroidSettingsViewModel.getSettingsLogger(), this.mAndroidSettingsViewModel.getSettingsDropdownVisibilityHandler(), app, isActive(app), CustomizationAssetPackage.OFFICE_FURNITURE);
                Integer num = this.mFurniturePositions.get(str);
                if (num == null) {
                    this.mFurniturePositions.put(str, Integer.valueOf(getSettingsList().getSettingsItems().size()));
                    addSettingsItem(builder);
                } else {
                    updateSettingsItem(num.intValue(), builder);
                }
            }
            this.mMainHandler.post(this.mRefreshView);
        }
    }

    private boolean isActive(App app) {
        if (app.packageName.contains("furniture")) {
            return this.mActiveFurniturePackageName.contains(app.packageName);
        }
        return false;
    }

    @Nullable
    private App getCustomizationAtPosition(int i) {
        BaseUISettingsItem baseUISettingsItem = getSettingsList().getSettingsItems().get(i);
        if (baseUISettingsItem instanceof SettingsEnvironmentCustomization) {
            return ((SettingsEnvironmentCustomization) baseUISettingsItem).getCustomization();
        }
        return null;
    }

    @Override // com.oculus.panelapp.settings.sections.SettingsSection
    public void destroy() {
        Log.d(TAG, "destroy()");
        new SettingsLogger(this.mContext, this.mPanelApp).logSettingsSectionDestroyed(getTitle());
        LibraryApiUtil.unregisterAppsChangeListener(this.mContext, this.mAppsChangeListener);
        this.mSettingsManager.unregisterSettingsObserver(CustomizationUtil.ENVIRONMENT_CUSTOMIZATION, this.mSettingsChangeListener);
        this.mPanelApp.releaseAndroidSettingsViewModel();
    }
}
