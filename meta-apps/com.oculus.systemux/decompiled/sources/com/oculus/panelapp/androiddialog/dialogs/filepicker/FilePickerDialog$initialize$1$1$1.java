package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import com.facebook.secure.fileprovider.FileUtil;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog;
import kotlin.Function;
import kotlin.Metadata;
import kotlin.jvm.internal.FunctionAdapter;
import kotlin.jvm.internal.FunctionReferenceImpl;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FilePickerDialog.kt */
@Metadata
/* loaded from: classes.dex */
/* synthetic */ class FilePickerDialog$initialize$1$1$1 implements FilePickerDialog.IsFileOnSdCard, FunctionAdapter {
    public static final FilePickerDialog$initialize$1$1$1 INSTANCE = new FilePickerDialog$initialize$1$1$1();

    FilePickerDialog$initialize$1$1$1() {
    }

    public final boolean equals(@Nullable Object obj) {
        if ((obj instanceof FilePickerDialog.IsFileOnSdCard) && (obj instanceof FunctionAdapter)) {
            return Intrinsics.areEqual(getFunctionDelegate(), ((FunctionAdapter) obj).getFunctionDelegate());
        }
        return false;
    }

    @Override // kotlin.jvm.internal.FunctionAdapter
    @NotNull
    public final Function<?> getFunctionDelegate() {
        return new FunctionReferenceImpl(1, FileUtil.class, "isFileOnSdCard", "isFileOnSdCard(Ljava/lang/String;)Z", 0);
    }

    public final int hashCode() {
        return getFunctionDelegate().hashCode();
    }

    @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerDialog.IsFileOnSdCard
    public final boolean test(@Nullable String str) {
        return FileUtil.isFileOnSdCard(str);
    }
}
