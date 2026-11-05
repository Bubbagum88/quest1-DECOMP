package com.oculus.panelapp.bugreporter;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.recyclerview.widget.RecyclerView;
import com.bumptech.glide.Glide;
import com.bumptech.glide.RequestBuilder;
import com.bumptech.glide.RequestManager;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCPlaceholderGlint;
import com.oculus.panelapp.bugreporter.common.ImageTile;
import com.oculus.panelapp.bugreporter.databinding.BugReportCameraRollImageBinding;
import com.oculus.panelapp.bugreporter.databinding.BugReportCameraRollPlaceholderBinding;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import java.util.List;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: CameraRollAdapter.kt */
@Metadata
/* loaded from: classes2.dex */
public final class CameraRollAdapter extends RecyclerView.Adapter<RecyclerView.ViewHolder> {
    public static final int COLUMN_COUNT = 2;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final int PLACEHOLDER_COUNT = 6;
    private static final int VIEW_TYPE_CAMERA_ROLL_ITEM = 0;
    private static final int VIEW_TYPE_PLACEHOLDER = 1;

    @NotNull
    private final Context context;
    private List<MediaFile> files;

    @NotNull
    private final RequestBuilder<Bitmap> glideFetcher;

    @NotNull
    private final RequestManager glideManager;
    private boolean initializedCameraRoll;

    @NotNull
    private final MediaViewModel mediaViewModel;

    @NotNull
    private final OCEventHandler ocEventHandler;

    public CameraRollAdapter(@NotNull Context context, @NotNull OCEventHandler ocEventHandler, @NotNull BugReporterUtil bugReporterUtil) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(ocEventHandler, "ocEventHandler");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        this.context = context;
        this.ocEventHandler = ocEventHandler;
        RequestManager requestManagerWith = Glide.with(this.context);
        Intrinsics.checkNotNullExpressionValue(requestManagerWith, "with(context)");
        this.glideManager = requestManagerWith;
        RequestBuilder<Bitmap> requestBuilderAsBitmap = this.glideManager.asBitmap();
        Intrinsics.checkNotNullExpressionValue(requestBuilderAsBitmap, "glideManager.asBitmap()");
        this.glideFetcher = requestBuilderAsBitmap;
        this.mediaViewModel = bugReporterUtil.getMediaViewModel();
    }

    public final void initializeCameraRoll(@NotNull List<MediaFile> files) {
        Intrinsics.checkNotNullParameter(files, "files");
        this.initializedCameraRoll = true;
        this.files = files;
        notifyDataSetChanged();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemViewType(int i) {
        return !this.initializedCameraRoll ? 1 : 0;
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    @NotNull
    public RecyclerView.ViewHolder onCreateViewHolder(@NotNull ViewGroup parent, int i) {
        Intrinsics.checkNotNullParameter(parent, "parent");
        return this.initializedCameraRoll ? createCameraRollViewHolder(parent) : createCameraRollPlaceholderViewHolder(parent);
    }

    private final CameraRollViewHolder createCameraRollViewHolder(ViewGroup viewGroup) throws Resources.NotFoundException {
        BugReportCameraRollImageBinding bugReportCameraRollImageBindingInflate = BugReportCameraRollImageBinding.inflate(LayoutInflater.from(this.context), viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(bugReportCameraRollImageBindingInflate, "inflate(LayoutInflater.f…(context), parent, false)");
        View root = bugReportCameraRollImageBindingInflate.getRoot();
        Intrinsics.checkNotNull(root, "null cannot be cast to non-null type com.oculus.panelapp.bugreporter.common.ImageTile");
        ((ImageTile) root).initialize(bugReportCameraRollImageBindingInflate);
        bugReportCameraRollImageBindingInflate.button.setEventHandler(this.ocEventHandler);
        return new CameraRollViewHolder(bugReportCameraRollImageBindingInflate);
    }

    private final CameraRollPlaceholderViewHolder createCameraRollPlaceholderViewHolder(ViewGroup viewGroup) {
        BugReportCameraRollPlaceholderBinding bugReportCameraRollPlaceholderBindingInflate = BugReportCameraRollPlaceholderBinding.inflate(LayoutInflater.from(this.context), viewGroup, false);
        Intrinsics.checkNotNullExpressionValue(bugReportCameraRollPlaceholderBindingInflate, "inflate(LayoutInflater.f…(context), parent, false)");
        return new CameraRollPlaceholderViewHolder(bugReportCameraRollPlaceholderBindingInflate);
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onBindViewHolder(@NotNull RecyclerView.ViewHolder holder, int i) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (this.initializedCameraRoll) {
            final BugReportCameraRollImageBinding binding = ((CameraRollViewHolder) holder).getBinding();
            List<MediaFile> list = this.files;
            if (list == null) {
                Intrinsics.throwUninitializedPropertyAccessException("files");
                list = null;
            }
            final MediaFile mediaFile = list.get(i);
            this.glideFetcher.load(mediaFile.getContentUri()).thumbnail(0.25f).into(binding.image);
            binding.getRoot().setSelected(this.mediaViewModel.isFileSelected(mediaFile));
            binding.button.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.bugreporter.CameraRollAdapter.onBindViewHolder.1
                @Override // android.view.View.OnClickListener
                public final void onClick(View view) {
                    boolean zIsSelected = binding.getRoot().isSelected();
                    if (zIsSelected) {
                        this.mediaViewModel.deselectFile(mediaFile);
                    } else {
                        this.mediaViewModel.selectFile(mediaFile);
                    }
                    binding.getRoot().setSelected(!zIsSelected);
                }
            });
            binding.timestamp.setText(mediaFile.getDuration());
            binding.timestamp.setVisibility(mediaFile.isVideo() ? 0 : 8);
            return;
        }
        OCPlaceholderGlint oCPlaceholderGlint = ((CameraRollPlaceholderViewHolder) holder).getBinding().placeholder;
        Intrinsics.checkNotNullExpressionValue(oCPlaceholderGlint, "holder as CameraRollPlac…lder).binding.placeholder");
        oCPlaceholderGlint.setOffset((i % 2) * 100);
        oCPlaceholderGlint.startAnimation();
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public void onViewRecycled(@NotNull RecyclerView.ViewHolder holder) {
        Intrinsics.checkNotNullParameter(holder, "holder");
        if (holder instanceof CameraRollViewHolder) {
            ImageView imageView = ((CameraRollViewHolder) holder).getBinding().image;
            Intrinsics.checkNotNullExpressionValue(imageView, "holder.binding.image");
            this.glideManager.clear(imageView);
        }
    }

    @Override // androidx.recyclerview.widget.RecyclerView.Adapter
    public int getItemCount() {
        if (!this.initializedCameraRoll) {
            return 6;
        }
        List<MediaFile> list = this.files;
        if (list == null) {
            Intrinsics.throwUninitializedPropertyAccessException("files");
            list = null;
        }
        return list.size();
    }

    /* compiled from: CameraRollAdapter.kt */
    @Metadata
    public static final class CameraRollViewHolder extends RecyclerView.ViewHolder {

        @NotNull
        private BugReportCameraRollImageBinding binding;

        @NotNull
        public final BugReportCameraRollImageBinding getBinding() {
            return this.binding;
        }

        public final void setBinding(@NotNull BugReportCameraRollImageBinding bugReportCameraRollImageBinding) {
            Intrinsics.checkNotNullParameter(bugReportCameraRollImageBinding, "<set-?>");
            this.binding = bugReportCameraRollImageBinding;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public CameraRollViewHolder(@NotNull BugReportCameraRollImageBinding binding) {
            super(binding.getRoot());
            Intrinsics.checkNotNullParameter(binding, "binding");
            this.binding = binding;
        }
    }

    /* compiled from: CameraRollAdapter.kt */
    @Metadata
    public static final class CameraRollPlaceholderViewHolder extends RecyclerView.ViewHolder {

        @NotNull
        private BugReportCameraRollPlaceholderBinding binding;

        @NotNull
        public final BugReportCameraRollPlaceholderBinding getBinding() {
            return this.binding;
        }

        public final void setBinding(@NotNull BugReportCameraRollPlaceholderBinding bugReportCameraRollPlaceholderBinding) {
            Intrinsics.checkNotNullParameter(bugReportCameraRollPlaceholderBinding, "<set-?>");
            this.binding = bugReportCameraRollPlaceholderBinding;
        }

        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
        public CameraRollPlaceholderViewHolder(@NotNull BugReportCameraRollPlaceholderBinding binding) {
            super(binding.getRoot());
            Intrinsics.checkNotNullParameter(binding, "binding");
            this.binding = binding;
        }
    }

    /* compiled from: CameraRollAdapter.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
