package com.oculus.panelapp.settings.ui;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.MotionEvent;
import android.view.View;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import androidx.constraintlayout.widget.ConstraintLayout;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.settings.R;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.panelapp.settings.databinding.SettingsSearchResultRecordBinding;
import com.oculus.panelapp.settings.util.SettingsLogger;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.SystemUXRoute;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsSearchResultListItem extends ConstraintLayout {
    private static final String CANCEL_ACTION = "cancel";
    private static final String CLEAR_ALL_ACTION = "clear_all";
    private static final String CONFIRM_CLEAR_DIALOG = "clear_ranking_dialog";
    private static final String TAG = LoggingUtil.tag(SettingsSearchResultListItem.class);
    private SettingsSearchResultRecordBinding mBinding;
    private Context mContext;
    private SettingsPanelApp mEventHandler;
    private boolean mIsNullState;

    @Nullable
    private Runnable mRefreshSearchResults;
    private SettingsSearchResultRecord mSettingsItem;

    /* JADX INFO: Access modifiers changed from: private */
    enum SearchItemSource {
        GENERAL("GENERAL"),
        RANKED("RANKED"),
        UNRANKED("UNRANKED"),
        NULL_STATE("NULL_STATE");

        public final String label;

        SearchItemSource(String str) {
            this.label = str;
        }
    }

    public SettingsSearchResultListItem(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    @Initializer
    public void initialize(Context context, SettingsSearchResultRecord settingsSearchResultRecord, SettingsSearchResultRecordBinding settingsSearchResultRecordBinding, final SettingsPanelApp settingsPanelApp, boolean z) {
        Log.d(TAG, "initialize");
        this.mEventHandler = settingsPanelApp;
        this.mBinding = settingsSearchResultRecordBinding;
        this.mContext = context;
        this.mSettingsItem = settingsSearchResultRecord;
        this.mRefreshSearchResults = this.mSettingsItem.getRefreshSearchResults();
        this.mIsNullState = z;
        this.mBinding.setSettingsItem(this.mSettingsItem);
        configurePersonalizedSettingsSearchItem(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$gCwygyPCO6dpn54GufvUdR5Djo4
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$initialize$0$SettingsSearchResultListItem(settingsPanelApp, view);
            }
        });
    }

    public /* synthetic */ void lambda$initialize$0$SettingsSearchResultListItem(SettingsPanelApp settingsPanelApp, View view) {
        SettingsSearchHelper.modifyItemRanking(this.mSettingsItem.getId(), this.mContext);
        settingsPanelApp.actionNavigate(SystemUXRoute.SETTINGS.path(), this.mSettingsItem.getUri() + "&origin=search");
    }

    private void setPersonalizedItemOnClickAndOnHoverListener(final SettingsSearchResultRecord settingsSearchResultRecord, final View.OnClickListener onClickListener) {
        this.mBinding.personalizedSettingsSearchItem.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$OJ2HbArmnaRWaiu65-sqoYT2rNA
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$setPersonalizedItemOnClickAndOnHoverListener$1$SettingsSearchResultListItem(settingsSearchResultRecord, onClickListener, view);
            }
        });
        this.mBinding.personalizedSettingsSearchItem.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$oMUfkOx4HLKaHSvkMjDlTH1sVdI
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$setPersonalizedItemOnClickAndOnHoverListener$2$SettingsSearchResultListItem(settingsSearchResultRecord, view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$setPersonalizedItemOnClickAndOnHoverListener$1$SettingsSearchResultListItem(SettingsSearchResultRecord settingsSearchResultRecord, View.OnClickListener onClickListener, View view) {
        SearchItemSource searchItemSource;
        this.mEventHandler.onButtonClick();
        if (this.mIsNullState) {
            searchItemSource = SearchItemSource.NULL_STATE;
        } else if (settingsSearchResultRecord.getIsRanked()) {
            searchItemSource = SearchItemSource.RANKED;
        } else {
            searchItemSource = SearchItemSource.UNRANKED;
        }
        logSearchItemAction(this.mEventHandler, this.mSettingsItem, searchItemSource, SettingsLogger.ContextualSearchEvent.EVENT_CLICK_RESULT);
        onClickListener.onClick(view);
    }

    public /* synthetic */ boolean lambda$setPersonalizedItemOnClickAndOnHoverListener$2$SettingsSearchResultListItem(SettingsSearchResultRecord settingsSearchResultRecord, View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
            if (settingsSearchResultRecord.getIsRanked()) {
                this.mBinding.removeButton.setVisibility(0);
            }
        }
        if (motionEvent.getAction() == 10 && !this.mBinding.removeButton.isHovered()) {
            this.mBinding.removeButton.setVisibility(8);
        }
        return false;
    }

    private void setRemoveButtonOnClickAndOnHoverListener(final SettingsSearchResultRecord settingsSearchResultRecord, @Nullable final View.OnClickListener onClickListener) {
        this.mBinding.removeButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$L5KaPmVl6kdV6B26h-UaYswzwgo
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$setRemoveButtonOnClickAndOnHoverListener$3$SettingsSearchResultListItem(settingsSearchResultRecord, onClickListener, view);
            }
        });
        this.mBinding.removeButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$L0w48J3NXaZHuxf1-Q39W2oOxks
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$setRemoveButtonOnClickAndOnHoverListener$4$SettingsSearchResultListItem(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$setRemoveButtonOnClickAndOnHoverListener$3$SettingsSearchResultListItem(SettingsSearchResultRecord settingsSearchResultRecord, View.OnClickListener onClickListener, View view) {
        this.mEventHandler.onButtonClick();
        SettingsSearchHelper.resetItemRanking(settingsSearchResultRecord.getId(), this.mContext);
        logSearchItemAction(this.mEventHandler, settingsSearchResultRecord, this.mIsNullState ? SearchItemSource.NULL_STATE : SearchItemSource.RANKED, SettingsLogger.ContextualSearchEvent.EVENT_RESET_INDIVIDUAL_RANK);
        Runnable runnable = this.mRefreshSearchResults;
        if (runnable != null) {
            runnable.run();
        }
        if (onClickListener != null) {
            onClickListener.onClick(view);
        }
    }

    public /* synthetic */ boolean lambda$setRemoveButtonOnClickAndOnHoverListener$4$SettingsSearchResultListItem(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() == 9) {
            this.mEventHandler.onButtonEnter();
        }
        if (motionEvent.getAction() != 10) {
            return false;
        }
        this.mBinding.removeButton.setVisibility(8);
        return false;
    }

    private void setClearButtonOnClickAndOnHoverListener() {
        this.mBinding.clearButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$AP7lgwSFHNb_j_LalqamDcTURt0
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                this.f$0.lambda$setClearButtonOnClickAndOnHoverListener$5$SettingsSearchResultListItem(view);
            }
        });
        this.mBinding.clearButton.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$bAFVNmeFLhqSbjF95K1JrrvTfjY
            @Override // android.view.View.OnHoverListener
            public final boolean onHover(View view, MotionEvent motionEvent) {
                return this.f$0.lambda$setClearButtonOnClickAndOnHoverListener$6$SettingsSearchResultListItem(view, motionEvent);
            }
        });
    }

    public /* synthetic */ void lambda$setClearButtonOnClickAndOnHoverListener$5$SettingsSearchResultListItem(View view) {
        this.mEventHandler.onButtonClick();
        showConfirmClearRankingDialog(this.mEventHandler, this.mContext, this.mSettingsItem, this.mRefreshSearchResults);
    }

    public /* synthetic */ boolean lambda$setClearButtonOnClickAndOnHoverListener$6$SettingsSearchResultListItem(View view, MotionEvent motionEvent) {
        if (motionEvent.getAction() != 9) {
            return false;
        }
        this.mEventHandler.onButtonEnter();
        return false;
    }

    @VisibleForTesting
    static void showConfirmClearRankingDialog(final SettingsPanelApp settingsPanelApp, final Context context, final SettingsSearchResultRecord settingsSearchResultRecord, @Nullable final Runnable runnable) {
        Resources resources = settingsPanelApp.getContext().getResources();
        DialogDefinitionCustom dialogDefinitionCustom = new DialogDefinitionCustom(CONFIRM_CLEAR_DIALOG, resources.getString(R.string.settings_search_dialog_title), resources.getString(R.string.settings_search_dialog_body));
        dialogDefinitionCustom.setPrimaryButton(new DialogButtonText(CLEAR_ALL_ACTION, resources.getString(R.string.settings_search_dialog_clear_all_button_text)));
        dialogDefinitionCustom.setSecondaryButton(new DialogButtonText("cancel", resources.getString(R.string.settings_search_dialog_cancel_button_text)));
        dialogDefinitionCustom.setControllerBackButton(new DialogButton("cancel"));
        dialogDefinitionCustom.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.panelapp.settings.ui.-$$Lambda$SettingsSearchResultListItem$9mcmj6WixOO1NHRFMmq-qxQcFPo
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return SettingsSearchResultListItem.lambda$showConfirmClearRankingDialog$7(context, settingsPanelApp, settingsSearchResultRecord, runnable, dialogResult);
            }
        });
        settingsPanelApp.getDialogManager().showDialog(dialogDefinitionCustom);
    }

    static /* synthetic */ boolean lambda$showConfirmClearRankingDialog$7(Context context, SettingsPanelApp settingsPanelApp, SettingsSearchResultRecord settingsSearchResultRecord, Runnable runnable, DialogResult dialogResult) {
        if (!CLEAR_ALL_ACTION.equals(dialogResult.getDialogAction())) {
            return true;
        }
        SettingsSearchHelper.clearAllRankingPreferences(context);
        logSearchItemAction(settingsPanelApp, settingsSearchResultRecord, SearchItemSource.NULL_STATE, SettingsLogger.ContextualSearchEvent.EVENT_RESET_ALL_RANKS);
        if (runnable == null) {
            return true;
        }
        runnable.run();
        return true;
    }

    private static void logSearchItemAction(SettingsPanelApp settingsPanelApp, SettingsSearchResultRecord settingsSearchResultRecord, SearchItemSource searchItemSource, String str) {
        try {
            settingsPanelApp.acquireSettingsGridViewModel().getSettingsLogger().logContextualSearchActivityEventWithSpecificData(str, new JSONObject().put(SettingsLogger.ContextualSearchEvent.EventSpecificData.EXTRAS_KEYWORD, settingsSearchResultRecord.getTitle()).put("item_id", settingsSearchResultRecord.getId()).put("path", settingsSearchResultRecord.getPath()).put("uri", settingsSearchResultRecord.getUri()).put(SettingsLogger.ContextualSearchEvent.EventSpecificData.EXTRAS_ITEM_SOURCE, searchItemSource.label).toString());
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    private void configurePersonalizedSettingsSearchItem(View.OnClickListener onClickListener) {
        if (!this.mSettingsItem.getIsHeader()) {
            setPersonalizedItemOnClickAndOnHoverListener(this.mSettingsItem, onClickListener);
            if (this.mSettingsItem.getIsRanked()) {
                setRemoveButtonOnClickAndOnHoverListener(this.mSettingsItem, null);
                return;
            }
            return;
        }
        this.mBinding.headerTitle.setVisibility(0);
        this.mBinding.clearButton.setVisibility(0);
        this.mBinding.itemIcon.setVisibility(8);
        this.mBinding.settingsTitleAndPathText.setVisibility(8);
        this.mBinding.personalizedClickableBackground.setVisibility(8);
        setClearButtonOnClickAndOnHoverListener();
    }
}
