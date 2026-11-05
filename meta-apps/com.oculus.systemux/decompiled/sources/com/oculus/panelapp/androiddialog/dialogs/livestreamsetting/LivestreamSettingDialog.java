package com.oculus.panelapp.androiddialog.dialogs.livestreamsetting;

import android.content.Context;
import android.content.res.Resources;
import android.util.AttributeSet;
import android.util.Log;
import android.view.View;
import android.widget.ImageView;
import android.widget.TextView;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTextView;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.Dialog;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.LivestreamSettingDialogBinding;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogSwitch;
import com.oculus.systemdialog.DialogSwitchList;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.List;
import java.util.Map;
import java.util.function.Function;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: LivestreamSettingDialog.kt */
@Metadata
/* loaded from: classes.dex */
public final class LivestreamSettingDialog extends OCMultiLayerContainer implements Dialog {

    @NotNull
    private static final String CLOSE_ACTION = "close";

    @NotNull
    private static final String LIVESTREAM_MIC_SWITCH_ID = "livestream_mic_switch";

    @NotNull
    private static final String LIVESTREAM_REACTIONS_AND_COMMENTS_SWITCH_ID = "livestream_reactions_and_comments_switch";

    @NotNull
    public static final String SELECTED_AUDIENCE = "selected_audience";

    @NotNull
    public static final String SELECTED_PAGE = "selected_page";

    @NotNull
    public static final String SELECTED_PROFILE = "selected_profile";

    @NotNull
    private static final String START_LIVESTREAM_ACTION = "start";
    private LivestreamSettingDialogBinding binding;

    @NotNull
    private final Context context;
    public AndroidDialogPanelApp panelApp;

    @NotNull
    private final LivestreamSettingViewModel viewModel;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(LivestreamSettingDialog.class);

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void destroy() {
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void trimMemory() {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public LivestreamSettingDialog(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.viewModel = new LivestreamSettingViewModel();
        Log.i(TAG, "Constructed LivestreamSettingDialog.");
    }

    @NotNull
    public final LivestreamSettingViewModel getViewModel() {
        return this.viewModel;
    }

    @NotNull
    public final AndroidDialogPanelApp getPanelApp() {
        AndroidDialogPanelApp androidDialogPanelApp = this.panelApp;
        if (androidDialogPanelApp != null) {
            return androidDialogPanelApp;
        }
        Intrinsics.throwUninitializedPropertyAccessException("panelApp");
        return null;
    }

    public final void setPanelApp(@NotNull AndroidDialogPanelApp androidDialogPanelApp) {
        Intrinsics.checkNotNullParameter(androidDialogPanelApp, "<set-?>");
        this.panelApp = androidDialogPanelApp;
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @NotNull
    public DialogDefinitionCustom getDialogDefinition() {
        DialogDefinitionCustom switchList = new DialogDefinitionCustom(CommonSystemDialog.LIVESTREAM_SETTING.getDialogId(), this.context.getResources().getString(R.string.anytime_detail_livestream_setting_dialog_title)).setPrimaryButton(new DialogButtonText(START_LIVESTREAM_ACTION, this.context.getResources().getString(R.string.anytime_detail_livestream_setting_dialog_button_start_livestream))).setSecondaryButton(new DialogButtonText("close", this.context.getResources().getString(R.string.anytime_detail_livestream_setting_dialog_button_cancel_livestream))).setSwitchList(new DialogSwitchList().addSwitchListItem(new DialogSwitch(LIVESTREAM_REACTIONS_AND_COMMENTS_SWITCH_ID, this.context.getResources().getString(R.string.anytime_detail_livestream_show_reactions_comments_toggle_dialog_title), null)).addSwitchListItem(new DialogSwitch(LIVESTREAM_MIC_SWITCH_ID, this.context.getResources().getString(R.string.anytime_detail_livestream_mic_toggle_dialog_title), null)));
        Intrinsics.checkNotNullExpressionValue(switchList, "DialogDefinitionCustom(\n…                  null)))");
        return switchList;
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public String getViewIdToActivate(@NotNull DialogDefinitionCustom definition, @NotNull String action) {
        Intrinsics.checkNotNullParameter(definition, "definition");
        Intrinsics.checkNotNullParameter(action, "action");
        if (Intrinsics.areEqual(START_LIVESTREAM_ACTION, action)) {
            LivestreamSettingDialogBinding livestreamSettingDialogBinding = this.binding;
            if (livestreamSettingDialogBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                livestreamSettingDialogBinding = null;
            }
            OCButton oCButton = livestreamSettingDialogBinding.confirmButton;
            Intrinsics.checkNotNullExpressionValue(oCButton, "binding.confirmButton");
            return oCButton.getResources().getResourceName(oCButton.getId());
        }
        if (!Intrinsics.areEqual("close", action)) {
            return null;
        }
        LivestreamSettingDialogBinding livestreamSettingDialogBinding2 = this.binding;
        if (livestreamSettingDialogBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            livestreamSettingDialogBinding2 = null;
        }
        OCButton oCButton2 = livestreamSettingDialogBinding2.cancelButton;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "binding.cancelButton");
        return oCButton2.getResources().getResourceName(oCButton2.getId());
    }

    private final List<LivestreamSettingDialogSelectorItem> getProfilesList() {
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem = new LivestreamSettingDialogSelectorItem("MyProfile_Lastname", "MyProfile", "My profile", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem2 = new LivestreamSettingDialogSelectorItem("Profile_1", "Profile 1", "A Page you manage", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem3 = new LivestreamSettingDialogSelectorItem("Profile_2", "Profile 2", "A Page you manage", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem4 = new LivestreamSettingDialogSelectorItem("Profile_3", "Profile 3", "A Page you manage", R.drawable.keyboard_back_outline_24);
        ArrayList arrayList = new ArrayList();
        arrayList.add(livestreamSettingDialogSelectorItem);
        arrayList.add(livestreamSettingDialogSelectorItem2);
        arrayList.add(livestreamSettingDialogSelectorItem3);
        arrayList.add(livestreamSettingDialogSelectorItem4);
        return arrayList;
    }

    private final List<LivestreamSettingDialogSelectorItem> getPagesList() {
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem = new LivestreamSettingDialogSelectorItem("Group_1", "Group 1", "A group you belong to", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem2 = new LivestreamSettingDialogSelectorItem("Group_2", "Group 2", "A group you belong to", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem3 = new LivestreamSettingDialogSelectorItem("Group_3", "Group 3", "A group you belong to", R.drawable.keyboard_back_outline_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem4 = new LivestreamSettingDialogSelectorItem("Group_4", "Group 4", "A group you belong to", R.drawable.keyboard_back_outline_24);
        ArrayList arrayList = new ArrayList();
        arrayList.add(livestreamSettingDialogSelectorItem);
        arrayList.add(livestreamSettingDialogSelectorItem2);
        arrayList.add(livestreamSettingDialogSelectorItem3);
        arrayList.add(livestreamSettingDialogSelectorItem4);
        return arrayList;
    }

    private final List<LivestreamSettingDialogSelectorItem> getAudiencesList() {
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem = new LivestreamSettingDialogSelectorItem("public", "Public", "Anyone on or off Facebook", R.drawable.oc_icon_public_filled_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem2 = new LivestreamSettingDialogSelectorItem(SocialBundleConstants.FB_UPSELL_FRIEND_PRODUCT, "Friends", "Your friends on Facebook", com.oculus.common.ocui.R.drawable.oc_icon_three_people_filled_24);
        LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem3 = new LivestreamSettingDialogSelectorItem("only_me", "Only me", "Only me", com.oculus.common.ocui.R.drawable.oc_icon_lock_filled_24);
        ArrayList arrayList = new ArrayList();
        arrayList.add(livestreamSettingDialogSelectorItem);
        arrayList.add(livestreamSettingDialogSelectorItem2);
        arrayList.add(livestreamSettingDialogSelectorItem3);
        return arrayList;
    }

    @VisibleForTesting
    private final void initializeSelectors(List<LivestreamSettingDialogSelectorItem> list, final OCSelect<String> oCSelect) throws Resources.NotFoundException {
        ArrayList arrayList = new ArrayList();
        HashMap map = new HashMap();
        HashMap map2 = new HashMap();
        HashMap map3 = new HashMap();
        for (LivestreamSettingDialogSelectorItem livestreamSettingDialogSelectorItem : list) {
            map.put(livestreamSettingDialogSelectorItem.getKey(), livestreamSettingDialogSelectorItem.getTitle());
            map2.put(livestreamSettingDialogSelectorItem.getKey(), Integer.valueOf(livestreamSettingDialogSelectorItem.getIconId()));
            map3.put(livestreamSettingDialogSelectorItem.getKey(), livestreamSettingDialogSelectorItem.getSubtitle());
            arrayList.add(livestreamSettingDialogSelectorItem.getKey());
        }
        oCSelect.setItems(arrayList);
        oCSelect.setTitleMap(map);
        oCSelect.setIconMap(map2);
        oCSelect.setSubtitleMap(map3);
        LivestreamSettingDialogBinding livestreamSettingDialogBinding = this.binding;
        if (livestreamSettingDialogBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            livestreamSettingDialogBinding = null;
        }
        if (Intrinsics.areEqual(oCSelect, livestreamSettingDialogBinding.profileSelector)) {
            oCSelect.setSelectedItem(arrayList.get(0));
        } else {
            oCSelect.setPlaceholder(this.context.getResources().getString(R.string.anytime_detail_livestream_setting_dialog_selector_placeholder));
            oCSelect.setSelectedItem(this.context.getResources().getString(R.string.anytime_detail_livestream_setting_dialog_selector_placeholder));
        }
        oCSelect.setEventHandler(getPanelApp());
        oCSelect.setOnItemClick(new Function() { // from class: com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog.initializeSelectors.1
            @Override // java.util.function.Function
            public final Object apply(@NotNull String item) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(item, "item");
                oCSelect.setSelectedItem(item);
                this.setSelectedItem(item, oCSelect);
                return null;
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void setSelectedItem(String str, OCSelect<String> oCSelect) {
        LivestreamSettingDialogBinding livestreamSettingDialogBinding = this.binding;
        if (livestreamSettingDialogBinding == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            livestreamSettingDialogBinding = null;
        }
        if (Intrinsics.areEqual(oCSelect, livestreamSettingDialogBinding.profileSelector)) {
            this.viewModel.setSelectedProfile(str);
            return;
        }
        LivestreamSettingDialogBinding livestreamSettingDialogBinding2 = this.binding;
        if (livestreamSettingDialogBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            livestreamSettingDialogBinding2 = null;
        }
        if (Intrinsics.areEqual(oCSelect, livestreamSettingDialogBinding2.pageSelector)) {
            this.viewModel.setSelectedPage(str);
        } else {
            this.viewModel.setSelectedAudience(str);
        }
    }

    @VisibleForTesting
    private final void initializeButtons(OCButton oCButton, OCButton oCButton2) {
        oCButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog.initializeButtons.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) throws JSONException {
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("action", LivestreamSettingDialog.START_LIVESTREAM_ACTION);
                HashMap map = new HashMap();
                map.put(LivestreamSettingDialog.SELECTED_PROFILE, LivestreamSettingDialog.this.getViewModel().getSelectedProfile());
                map.put(LivestreamSettingDialog.SELECTED_PAGE, LivestreamSettingDialog.this.getViewModel().getSelectedPage());
                map.put(LivestreamSettingDialog.SELECTED_AUDIENCE, LivestreamSettingDialog.this.getViewModel().getSelectedAudience());
                jSONObject.put(DialogResult.DIALOG_TEXT_INPUT_AND_SELECTIONS_KEY, new JSONObject((Map) map));
                jSONObject.put(DialogResult.DIALOG_SELECTED_SWITCH_IDS_KEY, new JSONArray((Collection) LivestreamSettingDialog.this.getViewModel().getSelectedToggles()));
                LivestreamSettingDialog.this.getPanelApp().sendResult(jSONObject);
            }
        });
        oCButton.setEventHandler(getPanelApp());
        oCButton2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog.initializeButtons.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                LivestreamSettingDialog.this.onControllerBackButton();
            }
        });
        oCButton2.setEventHandler(getPanelApp());
    }

    @VisibleForTesting
    private final void initializeSwitchToggle(final OCToggle oCToggle, TextView textView, ImageView imageView, final OCToggle oCToggle2, TextView textView2, ImageView imageView2) {
        DialogSwitchList switchList = getDialogDefinition().getSwitchList();
        Intrinsics.checkNotNullExpressionValue(switchList, "this.dialogDefinition.switchList");
        List<DialogSwitch> dialogSwitchItems = switchList.getDialogSwitchItems();
        final ArrayList arrayList = new ArrayList();
        this.viewModel.setSelectedToggles(arrayList);
        final DialogSwitch dialogSwitch = dialogSwitchItems.get(0);
        oCToggle2.setVisibility(0);
        oCToggle2.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog.initializeSwitchToggle.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (oCToggle2.isChecked()) {
                    List<String> list = arrayList;
                    String id = dialogSwitch.getId();
                    Intrinsics.checkNotNullExpressionValue(id, "commentSwitchComponent.id");
                    list.add(id);
                    return;
                }
                arrayList.remove(dialogSwitch.getId());
            }
        });
        textView2.setVisibility(0);
        textView2.setText(dialogSwitch.getLabel());
        imageView2.setVisibility(0);
        imageView2.setImageDrawable(this.context.getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_chat_filled_24, this.context.getTheme()));
        final DialogSwitch dialogSwitch2 = dialogSwitchItems.get(1);
        oCToggle.setVisibility(0);
        oCToggle.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.livestreamsetting.LivestreamSettingDialog.initializeSwitchToggle.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                if (oCToggle.isChecked()) {
                    List<String> list = arrayList;
                    String id = dialogSwitch2.getId();
                    Intrinsics.checkNotNullExpressionValue(id, "micSwitchComponent.id");
                    list.add(id);
                    return;
                }
                arrayList.remove(dialogSwitch2.getId());
            }
        });
        textView.setVisibility(0);
        textView.setText(dialogSwitch2.getLabel());
        imageView.setVisibility(0);
        imageView.setImageDrawable(this.context.getResources().getDrawable(com.oculus.common.ocui.R.drawable.oc_icon_microphone_on_filled_24, this.context.getTheme()));
    }

    @Initializer
    public final void initialize(@NotNull AndroidDialogPanelApp panelApp, @NotNull LivestreamSettingDialogBinding binding) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Log.d(TAG, "Initializing LivestreamSetting");
        setPanelApp(panelApp);
        this.binding = binding;
        OCButton oCButton = binding.confirmButton;
        Intrinsics.checkNotNullExpressionValue(oCButton, "binding.confirmButton");
        OCButton oCButton2 = binding.cancelButton;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "binding.cancelButton");
        initializeButtons(oCButton, oCButton2);
        List<LivestreamSettingDialogSelectorItem> profilesList = getProfilesList();
        OCSelect<String> oCSelect = binding.profileSelector;
        Intrinsics.checkNotNull(oCSelect, "null cannot be cast to non-null type com.oculus.ocui.OCSelect<kotlin.String>");
        initializeSelectors(profilesList, oCSelect);
        List<LivestreamSettingDialogSelectorItem> pagesList = getPagesList();
        OCSelect<String> oCSelect2 = binding.pageSelector;
        Intrinsics.checkNotNull(oCSelect2, "null cannot be cast to non-null type com.oculus.ocui.OCSelect<kotlin.String>");
        initializeSelectors(pagesList, oCSelect2);
        List<LivestreamSettingDialogSelectorItem> audiencesList = getAudiencesList();
        OCSelect<String> oCSelect3 = binding.audienceSelector;
        Intrinsics.checkNotNull(oCSelect3, "null cannot be cast to non-null type com.oculus.ocui.OCSelect<kotlin.String>");
        initializeSelectors(audiencesList, oCSelect3);
        OCToggle oCToggle = binding.micSwitchToggle;
        Intrinsics.checkNotNullExpressionValue(oCToggle, "binding.micSwitchToggle");
        OCTextView oCTextView = binding.micSwitchLabel;
        Intrinsics.checkNotNullExpressionValue(oCTextView, "binding.micSwitchLabel");
        ImageView imageView = binding.micImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.micImage");
        OCToggle oCToggle2 = binding.commentSwitchToggle;
        Intrinsics.checkNotNullExpressionValue(oCToggle2, "binding.commentSwitchToggle");
        OCTextView oCTextView2 = binding.commentSwitchLabel;
        Intrinsics.checkNotNullExpressionValue(oCTextView2, "binding.commentSwitchLabel");
        ImageView imageView2 = binding.commentImage;
        Intrinsics.checkNotNullExpressionValue(imageView2, "binding.commentImage");
        initializeSwitchToggle(oCToggle, oCTextView, imageView, oCToggle2, oCTextView2, imageView2);
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public boolean onControllerBackButton() {
        getPanelApp().closeDialog();
        return true;
    }

    /* compiled from: LivestreamSettingDialog.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
