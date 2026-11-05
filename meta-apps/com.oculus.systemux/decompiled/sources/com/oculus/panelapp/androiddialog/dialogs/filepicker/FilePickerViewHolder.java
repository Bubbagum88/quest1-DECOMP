package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import android.view.MotionEvent;
import android.view.View;
import android.widget.ImageView;
import android.widget.LinearLayout;
import android.widget.TextView;
import androidx.annotation.VisibleForTesting;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.localfilemanager.FileModel;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.FilePickerRowBinding;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import java.io.File;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FilePickerViewHolder.kt */
@Metadata
/* loaded from: classes.dex */
public final class FilePickerViewHolder extends RecyclerView.ViewHolder {

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int FADE_IN_DURATION = 100;
    private static final int FADE_OUT_DURATION = 70;

    @NotNull
    private final FilePickerRowBinding binding;

    /* compiled from: FilePickerViewHolder.kt */
    @Metadata
    public interface OnFileClicked {
        void run();
    }

    @JvmStatic
    @VisibleForTesting
    public static final void setFile(@Nullable ThumbnailLoader thumbnailLoader, @NotNull OnFileClicked onFileClicked, @NotNull FileModel.FileData fileData, @NotNull View view, @NotNull TextView textView, @NotNull ImageView imageView, @NotNull View view2, @Nullable FileModel.FileData fileData2, @Nullable OCEventHandler oCEventHandler) {
        Companion.setFile(thumbnailLoader, onFileClicked, fileData, view, textView, imageView, view2, fileData2, oCEventHandler);
    }

    @NotNull
    public final FilePickerRowBinding getBinding() {
        return this.binding;
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public FilePickerViewHolder(@NotNull FilePickerRowBinding binding) {
        super(binding.getRoot());
        Intrinsics.checkNotNullParameter(binding, "binding");
        this.binding = binding;
    }

    public final void setFile(@Nullable ThumbnailLoader thumbnailLoader, @NotNull OnFileClicked onFileClicked, @NotNull FileModel.FileData file, @Nullable FileModel.FileData fileData, @Nullable OCEventHandler oCEventHandler) {
        Intrinsics.checkNotNullParameter(onFileClicked, "onFileClicked");
        Intrinsics.checkNotNullParameter(file, "file");
        Companion companion = Companion;
        LinearLayout linearLayout = this.binding.container;
        Intrinsics.checkNotNullExpressionValue(linearLayout, "binding.container");
        LinearLayout linearLayout2 = linearLayout;
        OCTextView oCTextView = this.binding.fileName;
        Intrinsics.checkNotNullExpressionValue(oCTextView, "binding.fileName");
        ImageView imageView = this.binding.image;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.image");
        View view = this.binding.selectedIndicator;
        Intrinsics.checkNotNullExpressionValue(view, "binding.selectedIndicator");
        companion.setFile(thumbnailLoader, onFileClicked, file, linearLayout2, oCTextView, imageView, view, fileData, oCEventHandler);
    }

    public final void onViewRecycled(@Nullable ThumbnailLoader thumbnailLoader) {
        if (thumbnailLoader != null) {
            thumbnailLoader.unload(this.binding.image);
        }
    }

    /* compiled from: FilePickerViewHolder.kt */
    @Metadata
    public static final class Companion {

        /* compiled from: FilePickerViewHolder.kt */
        @Metadata
        public /* synthetic */ class WhenMappings {
            public static final /* synthetic */ int[] $EnumSwitchMapping$0;

            static {
                int[] iArr = new int[FileModel.FileType.values().length];
                try {
                    iArr[FileModel.FileType.UNKNOWN.ordinal()] = 1;
                } catch (NoSuchFieldError unused) {
                }
                try {
                    iArr[FileModel.FileType.KNOWN.ordinal()] = 2;
                } catch (NoSuchFieldError unused2) {
                }
                $EnumSwitchMapping$0 = iArr;
            }
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void fadeIn(View view) {
            view.animate().alpha(1.0f).setDuration(100L);
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void fadeOut(View view) {
            view.animate().alpha(0.0f).setDuration(70L);
        }

        @JvmStatic
        @VisibleForTesting
        public final void setFile(@Nullable ThumbnailLoader thumbnailLoader, @NotNull final OnFileClicked onFileClicked, @NotNull FileModel.FileData file, @NotNull View container, @NotNull TextView fileNameView, @NotNull ImageView imageView, @NotNull final View selectedIndicator, @Nullable FileModel.FileData fileData, @Nullable final OCEventHandler oCEventHandler) {
            Intrinsics.checkNotNullParameter(onFileClicked, "onFileClicked");
            Intrinsics.checkNotNullParameter(file, "file");
            Intrinsics.checkNotNullParameter(container, "container");
            Intrinsics.checkNotNullParameter(fileNameView, "fileNameView");
            Intrinsics.checkNotNullParameter(imageView, "imageView");
            Intrinsics.checkNotNullParameter(selectedIndicator, "selectedIndicator");
            String name = new File(file.path).getName();
            Intrinsics.checkNotNullExpressionValue(name, "File(file.path).name");
            container.setTag(name);
            fileNameView.setText(name);
            FileModel.FileType fileType = null;
            boolean zAreEqual = Intrinsics.areEqual(file.path, fileData != null ? fileData.path : null);
            selectedIndicator.setSelected(zAreEqual);
            selectedIndicator.setAlpha(zAreEqual ? 1.0f : 0.0f);
            if (file.fileMetadata != null) {
                FileModel.FileMetadata fileMetadata = file.fileMetadata;
                if (fileMetadata != null) {
                    fileType = fileMetadata.type;
                }
            } else {
                fileType = FileModel.FileType.UNKNOWN;
            }
            int i = fileType == null ? -1 : WhenMappings.$EnumSwitchMapping$0[fileType.ordinal()];
            if (i != 1) {
                if (i != 2) {
                    if (thumbnailLoader != null) {
                        thumbnailLoader.load(file.path, imageView, 0.25f);
                    }
                } else if (thumbnailLoader != null) {
                    thumbnailLoader.load(R.drawable.file_picker_list_known_file, imageView);
                }
            } else if (thumbnailLoader != null) {
                thumbnailLoader.load(R.drawable.file_picker_list_unknown_file, imageView);
            }
            container.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewHolder$Companion$setFile$1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    OCEventHandler oCEventHandler2 = oCEventHandler;
                    if (oCEventHandler2 != null) {
                        oCEventHandler2.onButtonClick();
                    }
                    onFileClicked.run();
                }
            });
            container.setOnHoverListener(new View.OnHoverListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewHolder$Companion$setFile$2
                @Override // android.view.View.OnHoverListener
                public final boolean onHover(@Nullable View view, @NotNull MotionEvent event) {
                    Intrinsics.checkNotNullParameter(event, "event");
                    int actionMasked = event.getActionMasked();
                    if (actionMasked == 9) {
                        OCEventHandler oCEventHandler2 = oCEventHandler;
                        if (oCEventHandler2 != null) {
                            oCEventHandler2.onButtonEnter();
                        }
                        FilePickerViewHolder.Companion.fadeIn(selectedIndicator);
                        return false;
                    }
                    if (actionMasked != 10 || selectedIndicator.isSelected()) {
                        return false;
                    }
                    FilePickerViewHolder.Companion.fadeOut(selectedIndicator);
                    return false;
                }
            });
        }
    }
}
