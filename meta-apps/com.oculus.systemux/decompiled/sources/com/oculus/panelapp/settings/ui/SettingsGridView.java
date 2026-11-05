package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.text.Editable;
import android.text.TextUtils;
import android.text.TextWatcher;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.ViewDataBinding;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceutils.DeviceUtils;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.ocui.R;
import com.oculus.common.settings.BaseSettingsItem;
import com.oculus.common.settings.SettingsProvider;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCInfo;
import com.oculus.ocui.OCSearchBar;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsGridViewBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.tablet.logging.ClickEventButtonId;
import com.oculus.tablet.view.BaseView;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;
import java.util.Locale;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsGridView extends BaseView {
    private static final String TAG = LoggingUtil.tag(SettingsGridView.class);
    private boolean coldStart;

    @Nullable
    private SettingsGridContentAdapter mAdapter;
    private SettingsGridViewBinding mBinding;
    private final Context mContext;
    private Locale mLocale;
    private SettingsPanelApp mPanelApp;
    private SettingsGridViewModel mSettingsGridViewModel;
    private List<BaseSettingsItem> mSettingsItems;
    private SettingsLogger mSettingsLogger;
    private SettingsProvider mSettingsProvider;
    private TextWatcher mTextWatcher;

    public SettingsGridView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mSettingsItems = new ArrayList();
        this.coldStart = true;
        this.mContext = context;
    }

    @Initializer
    public void initialize(SettingsPanelApp settingsPanelApp, ViewDataBinding viewDataBinding) {
        Log.d(TAG, "initialize");
        super.initialize((AndroidPanelApp) settingsPanelApp, viewDataBinding);
        this.mPanelApp = settingsPanelApp;
        this.mBinding = (SettingsGridViewBinding) viewDataBinding;
        this.mSettingsProvider = SettingsProvider.getInstance();
        this.mSettingsGridViewModel = settingsPanelApp.acquireSettingsGridViewModel();
        this.mBinding.setViewModel(this.mSettingsGridViewModel);
        Locale locale = this.mContext.getResources().getConfiguration().getLocales().get(0);
        if (locale == null) {
            locale = Locale.US;
        }
        this.mLocale = locale;
        this.mSettingsLogger = this.mSettingsGridViewModel.getSettingsLogger();
        this.mSettingsLogger.logSettingsCreation(SettingsLogger.SettingsActionEvent.Type.GRID_CREATED);
        this.mTextWatcher = new TextWatcher() { // from class: com.oculus.panelapp.settings.ui.SettingsGridView.1
            @Override // android.text.TextWatcher
            public void afterTextChanged(Editable editable) {
            }

            @Override // android.text.TextWatcher
            public void beforeTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                if (charSequence == null || charSequence.length() == 0) {
                    SettingsGridView.this.displayPopularResults();
                }
            }

            @Override // android.text.TextWatcher
            public void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
                SettingsGridView.this.lambda$displaySearchResultsForKeyword$2$SettingsGridView(charSequence.toString().toLowerCase(SettingsGridView.this.mLocale));
            }
        };
        SettingsProvider.getInstance().connectToService(getContext(), new SettingsProvider.SettingsServiceCallback() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$KCyxe2ShDNrWsZtftDL6CAZ4W0E
            @Override // com.oculus.common.settings.SettingsProvider.SettingsServiceCallback
            public final void call() {
                this.f$0.lambda$initialize$0$SettingsGridView();
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: displaySearchResultsForKeyword, reason: merged with bridge method [inline-methods] */
    public void lambda$displaySearchResultsForKeyword$2$SettingsGridView(String str) {
        final String strTrim = str.trim();
        this.mSettingsGridViewModel.setSearchKeyword(strTrim);
        if (strTrim.length() == 0) {
            displayPopularResults();
            return;
        }
        if (this.mSettingsItems.isEmpty()) {
            this.mSettingsItems = this.mSettingsProvider.getAllVisibleSettingsItems();
            Collections.sort(this.mSettingsItems, new Comparator() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$rbAVcU24HDdGxVk61kHCZ74VBhY
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return ((BaseSettingsItem) obj).getTitle().compareTo(((BaseSettingsItem) obj2).getTitle());
                }
            });
        }
        List<SettingsSearchResultRecord> listCreateSearchResults = SettingsSearchHelper.createSearchResults(this.mContext, this.mSettingsItems, strTrim, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$Iy8aVPG80BN1vrTuNnRDVaymg9g
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$displaySearchResultsForKeyword$2$SettingsGridView(strTrim);
            }
        });
        if (listCreateSearchResults.isEmpty()) {
            displayEmptyResultState(strTrim);
            return;
        }
        this.mBinding.settingsSearchResult.setAdapter(new SettingsSearchResultAdapter(this.mContext, this.mPanelApp, listCreateSearchResults, false));
        this.mSettingsGridViewModel.setIsEmptyResult(false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void displayPopularResults() {
        if (this.mSettingsItems.isEmpty()) {
            this.mSettingsItems = this.mSettingsProvider.getAllVisibleSettingsItems();
            Collections.sort(this.mSettingsItems, new Comparator() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$iZV3XyTOLrivINIUCJJ2okreOiM
                @Override // java.util.Comparator
                public final int compare(Object obj, Object obj2) {
                    return ((BaseSettingsItem) obj).getTitle().compareTo(((BaseSettingsItem) obj2).getTitle());
                }
            });
        }
        ArrayList arrayList = new ArrayList();
        List<SettingsSearchResultRecord> listCreateTopSearchedResults = SettingsSearchHelper.createTopSearchedResults(this.mContext, this.mSettingsItems, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$8vCLMGBDiKRWKp0sMY9ll-VoGJI
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$displayPopularResults$4$SettingsGridView();
            }
        });
        if (listCreateTopSearchedResults.size() > 0) {
            arrayList.add(SettingsSearchHelper.createPopularSearchesHeaderItem(this.mContext, new Runnable() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$DPfC7CCkJh0jzpeXSHUCtCV0jMg
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$displayPopularResults$5$SettingsGridView();
                }
            }));
            arrayList.addAll(listCreateTopSearchedResults);
        }
        this.mBinding.settingsSearchResult.setAdapter(new SettingsSearchResultAdapter(this.mContext, this.mPanelApp, arrayList, true));
        this.mSettingsGridViewModel.setIsEmptyResult(false);
    }

    public /* synthetic */ void lambda$displayPopularResults$4$SettingsGridView() {
        lambda$displaySearchResultsForKeyword$2$SettingsGridView("");
    }

    public /* synthetic */ void lambda$displayPopularResults$5$SettingsGridView() {
        lambda$displaySearchResultsForKeyword$2$SettingsGridView("");
    }

    private void displayEmptyResultState(String str) {
        this.mBinding.settingsSearchResult.setAdapter(null);
        this.mSettingsGridViewModel.setIsEmptyResult(true);
        try {
            this.mSettingsLogger.logContextualSearchActivityEventWithSpecificData(SettingsLogger.ContextualSearchEvent.EVENT_EMPTY_RESULT, new JSONObject().put(SettingsLogger.ContextualSearchEvent.EventSpecificData.EXTRAS_KEYWORD, str).toString());
        } catch (JSONException e) {
            Log.e(TAG, "unable to build json extras", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: initializeContent, reason: merged with bridge method [inline-methods] */
    public void lambda$initialize$0$SettingsGridView() {
        initializeSearchToolbar();
        initializeDeviceManagementInfo(this.mBinding.settingsDeviceManagementInfo);
        initializeSettingsGridContent(this.mBinding.settingsGridContent);
        initializeSettingsSearchResult(this.mBinding.settingsSearchResult);
    }

    private void initializeSettingsGridContent(SettingsGridRecyclerView settingsGridRecyclerView) {
        if (settingsGridRecyclerView != null) {
            settingsGridRecyclerView.initialize();
            this.mAdapter = new SettingsGridContentAdapter(this.mContext, this.mPanelApp, settingsGridRecyclerView, this.mSettingsLogger);
            settingsGridRecyclerView.setAdapter(this.mAdapter);
        }
    }

    private void initializeSettingsSearchResult(SettingsSearchResultRecyclerView settingsSearchResultRecyclerView) {
        if (settingsSearchResultRecyclerView != null) {
            settingsSearchResultRecyclerView.setTag("settings_search_result");
            settingsSearchResultRecyclerView.initialize();
        }
    }

    private void destroySearchToolbar() {
        this.mBinding.settingsSearchBar.removeTextChangedListener(this.mTextWatcher);
        this.mBinding.settingsSearchBar.destroy();
        this.mBinding.backButton.setEventHandler(null);
    }

    @VisibleForTesting
    void initializeSearchEditText(final OCSearchBar oCSearchBar) {
        if (oCSearchBar != null) {
            oCSearchBar.setEventHandler(this.mPanelApp);
            oCSearchBar.addTextChangedListener(this.mTextWatcher);
            initializeClearSearchButton(oCSearchBar);
            setSearchEditTextPaddingright(oCSearchBar, oCSearchBar.getCompoundPaddingLeft());
            oCSearchBar.setCursorVisible(false);
            oCSearchBar.setOnFocusChangeListener(new View.OnFocusChangeListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$N5jxKML5g9OpAqK_BYMN0P6vxXI
                @Override // android.view.View.OnFocusChangeListener
                public final void onFocusChange(View view, boolean z) {
                    this.f$0.lambda$initializeSearchEditText$6$SettingsGridView(oCSearchBar, view, z);
                }
            });
        }
    }

    public /* synthetic */ void lambda$initializeSearchEditText$6$SettingsGridView(OCSearchBar oCSearchBar, View view, boolean z) {
        oCSearchBar.setCursorVisible(z);
        if (this.mSettingsGridViewModel.getIsSearching() || !z) {
            return;
        }
        this.mSettingsGridViewModel.setIsSearching(true);
        this.mSettingsGridViewModel.setIsEmptyResult(false);
        oCSearchBar.setText("");
        oCSearchBar.setGravity(8388627);
        setSearchEditTextPaddingright(oCSearchBar, (int) this.mContext.getResources().getDimension(R.dimen.ocsearch_bar_padding_right));
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SETTINGS_SEARCH_ENTRANCE);
        this.mSettingsLogger.logContextualSearchActivityEvent(SettingsLogger.ContextualSearchEvent.EVENT_ENTER_SEARCH);
    }

    @VisibleForTesting
    void initializeDeviceManagementInfo(OCInfo oCInfo) {
        if (oCInfo == null || !DeviceUtils.isDeviceQ4BManaged(this.mContext)) {
            return;
        }
        this.mSettingsGridViewModel.setIsManaged(true);
    }

    public boolean getIsSearching() {
        return this.mSettingsGridViewModel.getIsSearching();
    }

    void setSearchEditTextPaddingright(OCSearchBar oCSearchBar, int i) {
        oCSearchBar.setPadding(oCSearchBar.getPaddingLeft(), oCSearchBar.getPaddingTop(), i, oCSearchBar.getPaddingBottom());
    }

    @VisibleForTesting
    void initializeBackButton(OCButton oCButton) {
        if (oCButton != null) {
            oCButton.setEventHandler(this.mPanelApp);
            oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$lCL_nlAHLOeYIkjLwQmGgRlwKRU
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    this.f$0.lambda$initializeBackButton$7$SettingsGridView(view);
                }
            });
        }
    }

    public /* synthetic */ void lambda$initializeBackButton$7$SettingsGridView(View view) {
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SETTINGS_SEARCH_BACK);
        onBackButton();
    }

    @VisibleForTesting
    void initializeClearSearchButton(final OCSearchBar oCSearchBar) {
        oCSearchBar.setDrawableRightClickListener(new OCSearchBar.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsGridView$pzbeYxL-T1a82k2sQ8iZaRgU2V4
            @Override // com.oculus.ocui.OCSearchBar.OnClickListener
            public final void onClick() {
                this.f$0.lambda$initializeClearSearchButton$8$SettingsGridView(oCSearchBar);
            }
        });
    }

    public /* synthetic */ void lambda$initializeClearSearchButton$8$SettingsGridView(OCSearchBar oCSearchBar) {
        if (oCSearchBar == null || TextUtils.isEmpty(oCSearchBar.getText())) {
            return;
        }
        oCSearchBar.setText("");
        if (this.mBinding.settingsSearchResult != null) {
            this.mBinding.settingsSearchResult.setAdapter(null);
        }
        oCSearchBar.requestFocus();
        this.mSettingsGridViewModel.setSearchKeyword("");
        this.mSettingsGridViewModel.setIsEmptyResult(false);
        this.mPanelApp.logButtonClick(ClickEventButtonId.AUI_SETTINGS_SEARCH_CLEAR);
        lambda$displaySearchResultsForKeyword$2$SettingsGridView("");
    }

    private void initializeSearchToolbar() {
        initializeSearchEditText(this.mBinding.settingsSearchBar);
        initializeBackButton(this.mBinding.backButton);
    }

    @Override // com.oculus.tablet.view.BaseView
    public void destroy() {
        Log.d(TAG, "destroy");
        this.mBinding.settingsSearchBar.setText("");
        this.mBinding.settingsSearchBar.clearFocus();
        this.mBinding.settingsSearchResult.setAdapter(null);
        this.mSettingsGridViewModel.destroy();
        destroySearchToolbar();
        SettingsProvider.getInstance().disconnectFromService(this.mContext);
        this.mPanelApp.releaseSettingsGridViewModel();
    }

    @Override // com.oculus.tablet.view.BaseView
    public void onHide() {
        Log.d(TAG, "onHide");
    }

    @Override // com.oculus.tablet.view.BaseView
    /* renamed from: onShow */
    public void lambda$onShow$11$AndroidSettingsView(String str) {
        Log.d(TAG, "onShow");
        SettingsGridContentAdapter settingsGridContentAdapter = this.mAdapter;
        if (settingsGridContentAdapter != null) {
            settingsGridContentAdapter.refreshStorageSubtitle();
        }
        if (this.mSettingsGridViewModel.getIsSearching()) {
            lambda$displaySearchResultsForKeyword$2$SettingsGridView(this.mSettingsGridViewModel.getSearchKeyword() != null ? this.mSettingsGridViewModel.getSearchKeyword() : "");
        }
        if (!this.coldStart) {
            this.mPanelApp.markTabletAppShown(false);
        }
        this.coldStart = false;
    }

    public void onBackButton() {
        if (this.mBinding.settingsSearchBar != null) {
            this.mBinding.settingsSearchBar.clearFocus();
            this.mBinding.settingsSearchBar.setText("");
            this.mBinding.settingsSearchBar.setGravity(17);
            setSearchEditTextPaddingright(this.mBinding.settingsSearchBar, this.mBinding.settingsSearchBar.getCompoundPaddingLeft());
        }
        if (this.mBinding.settingsSearchResult != null) {
            this.mBinding.settingsSearchResult.setAdapter(null);
        }
        String searchKeyword = this.mSettingsGridViewModel.getSearchKeyword();
        this.mSettingsGridViewModel.setSearchKeyword("");
        this.mSettingsGridViewModel.setIsSearching(false);
        this.mSettingsGridViewModel.setIsEmptyResult(false);
        try {
            if (searchKeyword != null) {
                this.mSettingsLogger.logContextualSearchActivityEventWithSpecificData(SettingsLogger.ContextualSearchEvent.EVENT_EXIT_SEARCH, new JSONObject().put(SettingsLogger.ContextualSearchEvent.EventSpecificData.EXTRAS_KEYWORD, searchKeyword).toString());
            } else {
                this.mSettingsLogger.logContextualSearchActivityEvent(SettingsLogger.ContextualSearchEvent.EVENT_EXIT_SEARCH);
            }
        } catch (JSONException e) {
            Log.e(TAG, "unable to build json extras", e);
        }
    }
}
