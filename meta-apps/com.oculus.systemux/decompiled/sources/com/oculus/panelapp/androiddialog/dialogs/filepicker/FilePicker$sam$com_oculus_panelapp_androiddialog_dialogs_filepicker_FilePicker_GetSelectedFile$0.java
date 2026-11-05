package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import com.oculus.localfilemanager.FileModel;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker;
import kotlin.Function;
import kotlin.Metadata;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.FunctionAdapter;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FilePicker.kt */
@Metadata
/* loaded from: classes.dex */
final class FilePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0 implements FilePicker.GetSelectedFile, FunctionAdapter {
    private final /* synthetic */ Function0 function;

    FilePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0(Function0 function) {
        Intrinsics.checkNotNullParameter(function, "function");
        this.function = function;
    }

    public final boolean equals(@Nullable Object obj) {
        if ((obj instanceof FilePicker.GetSelectedFile) && (obj instanceof FunctionAdapter)) {
            return Intrinsics.areEqual(getFunctionDelegate(), ((FunctionAdapter) obj).getFunctionDelegate());
        }
        return false;
    }

    @Override // kotlin.jvm.internal.FunctionAdapter
    @NotNull
    public final Function<?> getFunctionDelegate() {
        return this.function;
    }

    public final int hashCode() {
        return getFunctionDelegate().hashCode();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.GetSelectedFile
    public final /* synthetic */ FileModel.FileData run() {
        return (FileModel.FileData) this.function.invoke();
    }
}
