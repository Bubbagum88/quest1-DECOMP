package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import android.content.Context;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.ViewGroup;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCEventHandler;
import com.oculus.panelapp.androiddialog.databinding.FilePickerRowBinding;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerAdapter;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewHolder;
import java.util.function.Consumer;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FilePickerAdapter.kt */
@Metadata
/* loaded from: classes.dex */
public final class FilePickerAdapter extends RecyclerView.Adapter<FilePickerViewHolder> {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FilePickerAdapter.class);

    @Nullable
    private final Context context;

    @Nullable
    private final OCEventHandler eventHandler;

    @Nullable
    private final ThumbnailLoader thumbnailLoader;

    @NotNull
    private final FilePickerViewModel viewModel;

    @JvmStatic
    @VisibleForTesting
    public static final void onFileSelected(@Nullable Context context, @NotNull FileModel.FileData fileData, @NotNull FilePickerViewModel filePickerViewModel, @NotNull Consumer<Integer> consumer) {
        Companion.onFileSelected(context, fileData, filePickerViewModel, consumer);
    }

    public FilePickerAdapter(@Nullable Context context, @NotNull FilePickerViewModel viewModel, @Nullable OCEventHandler oCEventHandler, @Nullable ThumbnailLoader thumbnailLoader) {
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        this.context = context;
        this.viewModel = viewModel;
        this.eventHandler = oCEventHandler;
        this.thumbnailLoader = thumbnailLoader;
    }

    public final void refresh(boolean z, int i, int i2) {
        if (z) {
            notifyDataSetChanged();
        } else {
            notifyItemRangeInserted(i, i2);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NotNull
    public FilePickerViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int i) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        FilePickerRowBinding filePickerRowBindingInflate = FilePickerRowBinding.inflate(LayoutInflater.from(this.context), parent, false);
        Intrinsics.checkNotNullExpressionValue(filePickerRowBindingInflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new FilePickerViewHolder(filePickerRowBindingInflate);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull FilePickerViewHolder holder, int i) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        final FileModel.FileData file = this.viewModel.getFile(i);
        if (file != null) {
            holder.setFile(this.thumbnailLoader, new FilePickerViewHolder.OnFileClicked() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerAdapter$onBindViewHolder$1$1
                @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewHolder.OnFileClicked
                public final void run() {
                    FilePickerAdapter.Companion companion = FilePickerAdapter.Companion;
                    Context context = this.this$0.context;
                    FileModel.FileData fileData = file;
                    FilePickerViewModel filePickerViewModel = this.this$0.viewModel;
                    final FilePickerAdapter filePickerAdapter = this.this$0;
                    companion.onFileSelected(context, fileData, filePickerViewModel, new Consumer() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerAdapter$onBindViewHolder$1$1.1
                        public final void accept(int i2) {
                            filePickerAdapter.notifyItemChanged(i2);
                        }

                        @Override // java.util.function.Consumer
                        public /* bridge */ /* synthetic */ void accept(Object obj) {
                            accept(((Number) obj).intValue());
                        }
                    });
                }
            }, file, this.viewModel.getSelectedFile(), this.eventHandler);
        }
        if (file == null) {
            Log.e(TAG, "File is null when binding with view.");
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        return this.viewModel.getFilesCount();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onViewRecycled(@NotNull FilePickerViewHolder holder) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        holder.onViewRecycled(this.thumbnailLoader);
    }

    /* compiled from: FilePickerAdapter.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        @JvmStatic
        @VisibleForTesting
        public final void onFileSelected(@Nullable Context context, @NotNull FileModel.FileData file, @NotNull FilePickerViewModel viewModel, @NotNull Consumer<Integer> notifyItemChanged) {
            Intrinsics.checkNotNullParameter(file, "file");
            Intrinsics.checkNotNullParameter(viewModel, "viewModel");
            Intrinsics.checkNotNullParameter(notifyItemChanged, "notifyItemChanged");
            FileModel.FileData selectedFile = viewModel.getSelectedFile();
            if (selectedFile == file) {
                viewModel.setSelectedFile(null, context);
            } else {
                viewModel.setSelectedFile(file, context);
                if (selectedFile != null) {
                    notifyItemChanged.accept(Integer.valueOf(selectedFile.index));
                }
            }
            notifyItemChanged.accept(Integer.valueOf(file.index));
        }
    }
}
