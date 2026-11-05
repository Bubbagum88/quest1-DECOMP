package com.oculus.panelapp.androiddialog.dialogs.custom;

import android.content.Context;
import android.text.TextUtils;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCButton;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.Dialog;
import com.oculus.panelapp.androiddialog.databinding.CustomSystemDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import com.oculus.panelapp.androiddialog.dialogs.custom.CustomDialogBuilder;
import com.oculus.systemdialog.DialogButton;
import com.oculus.systemdialog.DialogDefinitionCustom;
import java.util.function.Consumer;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class CustomDialog extends LinearLayout implements Dialog {
    private static final String TAG = LoggingUtil.tag(CustomDialog.class);

    @Nullable
    ListAdapter mAdapter;
    private final AssetLoader mAssetLoader;
    CustomSystemDialogBinding mBinding;

    @Nullable
    DialogDefinitionCustom mDialogDefinition;
    AndroidDialogPanelApp mPanelApp;

    public CustomDialog(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        Log.i(TAG, "Constructed CustomDialog.");
        this.mAssetLoader = new AssetLoader(context, new ThumbnailLoader(context));
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public DialogDefinitionCustom getDialogDefinition() {
        return this.mDialogDefinition;
    }

    @Nullable
    @VisibleForTesting
    static String getViewIdToActivate(DialogDefinitionCustom dialogDefinitionCustom, String str, OCButton oCButton, OCButton oCButton2, OCButton oCButton3) {
        String primaryAction = dialogDefinitionCustom.getPrimaryAction();
        String secondaryAction = dialogDefinitionCustom.getSecondaryAction();
        String tertiaryAction = dialogDefinitionCustom.getTertiaryAction();
        if (!TextUtils.isEmpty(primaryAction) && primaryAction.equals(str)) {
            return oCButton.getResources().getResourceName(oCButton.getId());
        }
        if (!TextUtils.isEmpty(secondaryAction) && secondaryAction.equals(str)) {
            return oCButton2.getResources().getResourceName(oCButton2.getId());
        }
        if (TextUtils.isEmpty(tertiaryAction) || !tertiaryAction.equals(str)) {
            return null;
        }
        return oCButton3.getResources().getResourceName(oCButton3.getId());
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public String getViewIdToActivate(DialogDefinitionCustom dialogDefinitionCustom, String str) {
        return getViewIdToActivate(dialogDefinitionCustom, str, this.mBinding.primaryButton, this.mBinding.secondaryButton, this.mBinding.tertiaryButton);
    }

    @Initializer
    private void initializeCommon(AndroidDialogPanelApp androidDialogPanelApp, CustomSystemDialogBinding customSystemDialogBinding) {
        this.mPanelApp = androidDialogPanelApp;
        this.mBinding = customSystemDialogBinding;
    }

    public void initialize(AndroidDialogPanelApp androidDialogPanelApp, JSONObject jSONObject, CustomSystemDialogBinding customSystemDialogBinding) {
        initializeCommon(androidDialogPanelApp, customSystemDialogBinding);
        update(jSONObject);
    }

    public void initialize(AndroidDialogPanelApp androidDialogPanelApp, CustomSystemDialogBinding customSystemDialogBinding) {
        initializeCommon(androidDialogPanelApp, customSystemDialogBinding);
    }

    public void initialize(AndroidDialogPanelApp androidDialogPanelApp, DialogDefinitionCustom dialogDefinitionCustom, CustomSystemDialogBinding customSystemDialogBinding) {
        initializeCommon(androidDialogPanelApp, customSystemDialogBinding);
        update(dialogDefinitionCustom);
    }

    public void update(JSONObject jSONObject) {
        try {
            update(CustomDialogDefinitionParser.parse(jSONObject));
        } catch (JSONException e) {
            Log.e(TAG, "dialog definition could not be parsed", e);
        }
    }

    @VisibleForTesting
    static boolean onControllerBackButton(@Nullable DialogDefinitionCustom dialogDefinitionCustom, Consumer<JSONObject> consumer) {
        DialogButton controllerBackButton;
        if (dialogDefinitionCustom == null || (controllerBackButton = dialogDefinitionCustom.getControllerBackButton()) == null) {
            return false;
        }
        new DialogResultSender(consumer, null, null, null, dialogDefinitionCustom.getDialogId(), dialogDefinitionCustom.getDialogResultHandler()).send(controllerBackButton.getButtonAction());
        return true;
    }

    public void update(DialogDefinitionCustom dialogDefinitionCustom) {
        update(dialogDefinitionCustom, CustomDialogBuilder.MemoryStatus.NORMAL);
    }

    private void update(DialogDefinitionCustom dialogDefinitionCustom, CustomDialogBuilder.MemoryStatus memoryStatus) {
        this.mDialogDefinition = dialogDefinitionCustom;
        this.mAdapter = CustomDialogBuilder.update(this.mPanelApp, dialogDefinitionCustom, this.mBinding, this.mAdapter, this.mAssetLoader, memoryStatus);
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void destroy() {
        this.mAssetLoader.destroy();
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void trimMemory() {
        DialogDefinitionCustom dialogDefinitionCustom = this.mDialogDefinition;
        if (dialogDefinitionCustom != null) {
            update(dialogDefinitionCustom, CustomDialogBuilder.MemoryStatus.CONSTRAINED);
        }
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public boolean onControllerBackButton() {
        AndroidDialogPanelApp androidDialogPanelApp = this.mPanelApp;
        if (androidDialogPanelApp == null) {
            return false;
        }
        DialogDefinitionCustom dialogDefinitionCustom = this.mDialogDefinition;
        androidDialogPanelApp.getClass();
        return onControllerBackButton(dialogDefinitionCustom, new $$Lambda$7dzLrfsfXlNLUOu2nAylKT8fNEo(androidDialogPanelApp));
    }
}
