package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import android.content.Context;
import android.util.AttributeSet;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCMultiLayerContainer;
import com.oculus.panelapp.androiddialog.AndroidDialogPanelApp;
import com.oculus.panelapp.androiddialog.Dialog;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.FilePickerDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogButtonText;
import com.oculus.systemdialog.DialogDefinitionCustom;
import com.oculus.systemdialog.DialogResult;
import java.io.File;
import java.io.IOException;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: FilePickerDialog.kt */
@Metadata
/* loaded from: classes.dex */
public final class FilePickerDialog extends OCMultiLayerContainer implements Dialog {

    @NotNull
    private static final String CLOSE_ACTION = "close";

    @NotNull
    private static final String FILES_SELECTED_ACTION = "filesSelected";
    private FilePickerDialogBinding binding;

    @NotNull
    private final Context context;
    public AndroidDialogPanelApp panelApp;

    @NotNull
    private final ThumbnailLoader thumbnailLoader;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FilePickerDialog.class);

    /* compiled from: FilePickerDialog.kt */
    @Metadata
    public interface IsFileOnSdCard {
        boolean test(@NotNull String str) throws IOException;
    }

    @JvmStatic
    @VisibleForTesting
    @Nullable
    public static final JSONObject getResult(@NotNull String str, @NotNull IsFileOnSdCard isFileOnSdCard) {
        return Companion.getResult(str, isFileOnSdCard);
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void trimMemory() {
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FilePickerDialog(@NotNull Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet);
        Intrinsics.checkNotNullParameter(context, "context");
        this.context = context;
        this.thumbnailLoader = new ThumbnailLoader(this.context);
        Log.i(TAG, "Constructed FilePickerDialog.");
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
        DialogDefinitionCustom secondaryButton = new DialogDefinitionCustom(CommonSystemDialog.FILE_PICKER.getDialogId(), this.context.getResources().getString(R.string.file_picker_title), this.context.getResources().getString(R.string.file_picker_preview_empty)).setPrimaryButton(new DialogButtonText(FILES_SELECTED_ACTION, this.context.getResources().getString(R.string.file_picker_accept_button))).setSecondaryButton(new DialogButtonText("close", this.context.getResources().getString(R.string.file_picker_cancel_button)));
        Intrinsics.checkNotNullExpressionValue(secondaryButton, "DialogDefinitionCustom(\n…e_picker_cancel_button)))");
        return secondaryButton;
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    @Nullable
    public String getViewIdToActivate(@NotNull DialogDefinitionCustom definition, @NotNull String action) {
        Intrinsics.checkNotNullParameter(definition, "definition");
        Intrinsics.checkNotNullParameter(action, "action");
        if (Intrinsics.areEqual(FILES_SELECTED_ACTION, action)) {
            FilePickerDialogBinding filePickerDialogBinding = this.binding;
            if (filePickerDialogBinding == null) {
                Intrinsics.throwUninitializedPropertyAccessException("binding");
                filePickerDialogBinding = null;
            }
            OCButton oCButton = filePickerDialogBinding.confirmButton;
            Intrinsics.checkNotNullExpressionValue(oCButton, "binding.confirmButton");
            return oCButton.getResources().getResourceName(oCButton.getId());
        }
        if (!Intrinsics.areEqual("close", action)) {
            return null;
        }
        FilePickerDialogBinding filePickerDialogBinding2 = this.binding;
        if (filePickerDialogBinding2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("binding");
            filePickerDialogBinding2 = null;
        }
        OCButton oCButton2 = filePickerDialogBinding2.cancelButton;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "binding.cancelButton");
        return oCButton2.getResources().getResourceName(oCButton2.getId());
    }

    @Initializer
    public final void initialize(@NotNull final AndroidDialogPanelApp panelApp, @NotNull FilePickerDialogBinding binding, @NotNull JSONObject parameters) {
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(parameters, "parameters");
        setPanelApp(panelApp);
        this.binding = binding;
        FilePicker.INSTANCE.init(parameters, this.context, this.thumbnailLoader, panelApp, binding, new FilePicker.OnFileSelected() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog.initialize.1
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.OnFileSelected
            public final void run(@Nullable FileModel.FileData fileData) throws IOException {
                JSONObject result = null;
                if (fileData != null) {
                    try {
                        String canonicalPath = new File(fileData.path).getCanonicalPath();
                        Intrinsics.checkNotNullExpressionValue(canonicalPath, "File(file.path).getCanonicalPath()");
                        result = FilePickerDialog.Companion.getResult(canonicalPath, FilePickerDialog$initialize$1$1$1.INSTANCE);
                        Unit unit = Unit.INSTANCE;
                    } catch (IOException e) {
                        String str = FilePickerDialog.TAG;
                        StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                        Object[] objArr = {fileData.path};
                        String str2 = String.format("Unable to canonicalize the file path %s", Arrays.copyOf(objArr, objArr.length));
                        Intrinsics.checkNotNullExpressionValue(str2, "format(format, *args)");
                        Integer.valueOf(Log.e(str, str2, e));
                    }
                }
                if (result == null) {
                    panelApp.closeDialog();
                } else {
                    panelApp.sendResult(result);
                }
            }
        }, new FilePicker.OnCancel() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog.initialize.2
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.OnCancel
            public final void run() {
                panelApp.closeDialog();
            }
        });
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public void destroy() {
        this.thumbnailLoader.destroy();
    }

    @Override // com.oculus.panelapp.androiddialog.Dialog
    public boolean onControllerBackButton() {
        getPanelApp().closeDialog();
        return true;
    }

    /* compiled from: FilePickerDialog.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        @Nullable
        public final JSONObject getResult(@NotNull String filePath, @NotNull IsFileOnSdCard isFileOnSdCard) {
            Intrinsics.checkNotNullParameter(filePath, "filePath");
            Intrinsics.checkNotNullParameter(isFileOnSdCard, "isFileOnSdCard");
            try {
                JSONObject jSONObject = new JSONObject();
                jSONObject.put("action", FilePickerDialog.FILES_SELECTED_ACTION);
                JSONArray jSONArray = new JSONArray();
                if (!isFileOnSdCard.test(filePath)) {
                    Log.w(FilePickerDialog.TAG, "file is not in the sdcard");
                    return null;
                }
                jSONArray.put(filePath);
                jSONObject.put(DialogResult.DIALOG_SELECTED_LIST_ITEM_IDS_KEY, jSONArray);
                return jSONObject;
            } catch (IOException e) {
                Log.e(FilePickerDialog.TAG, "Unable to verify if the file is on the sdcard", e);
                return null;
            } catch (JSONException e2) {
                Log.e(FilePickerDialog.TAG, "Unable to get result for file picker, cannot format dialog result JSON.", e2);
                return null;
            }
        }
    }
}
