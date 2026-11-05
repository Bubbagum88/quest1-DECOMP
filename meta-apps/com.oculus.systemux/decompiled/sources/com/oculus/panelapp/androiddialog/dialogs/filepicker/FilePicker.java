package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import android.content.Context;
import android.content.res.Resources;
import android.util.Log;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.Observable;
import androidx.databinding.library.baseAdapters.BR;
import androidx.recyclerview.widget.LinearLayoutManager;
import androidx.recyclerview.widget.RecyclerView;
import com.facebook.infer.annotation.Initializer;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.localfilemanager.FileModel;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCLayerVisibilityCallback;
import com.oculus.ocui.OCRecyclerView;
import com.oculus.ocui.OCSelect;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.androiddialog.R;
import com.oculus.panelapp.androiddialog.databinding.FilePickerDialogBinding;
import com.oculus.panelapp.androiddialog.dialogs.ThumbnailLoader;
import com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel;
import com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback;
import com.oculus.tablet.utils.backtotop.BackToTopButtonManager;
import com.oculus.tablet.utils.backtotop.BackToTopButtonProvider;
import com.oculus.tablet.utils.backtotop.PendingScrollUpdate;
import com.oculus.tablet.utils.backtotop.ScrollCallback;
import com.oculus.vrshell.panels.DensityUtils;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collection;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.Map;
import java.util.Set;
import java.util.function.Function;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.PropertyReference0Impl;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONObject;

/* compiled from: FilePicker.kt */
@Metadata
/* loaded from: classes.dex */
public final class FilePicker {

    @NotNull
    public static final FilePicker INSTANCE = new FilePicker();
    private static final String TAG = LoggingUtil.tag(FilePicker.class);

    /* compiled from: FilePicker.kt */
    @Metadata
    public enum FileConfirmButtonType {
        SELECT,
        SEND
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public interface GetSelectedFile {
        @Nullable
        FileModel.FileData run();
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public interface LoadMoreFiles {
        void run();
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public interface OnCancel {
        void run();
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public interface OnFileSelected {
        void run(@Nullable FileModel.FileData fileData);
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public interface OnFilterSelected {
        void run(@Nullable MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, @Nullable MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter);
    }

    private FilePicker() {
    }

    private final Map<MediaStoreFileLoader.FileCategoryFilter, String> getCategoriesMap(Resources resources) {
        return new HashMap<MediaStoreFileLoader.FileCategoryFilter, String>(resources) { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.getCategoriesMap.1
            {
                put(MediaStoreFileLoader.FileCategoryFilter.ALL, resources.getString(R.string.file_picker_category_filter_all));
                put(MediaStoreFileLoader.FileCategoryFilter.MEDIA, resources.getString(R.string.file_picker_category_filter_media));
                put(MediaStoreFileLoader.FileCategoryFilter.DOWNLOADS, resources.getString(R.string.file_picker_category_filter_downloads));
                put(MediaStoreFileLoader.FileCategoryFilter.VIDEOS, resources.getString(R.string.file_picker_category_filter_videos));
            }

            public /* bridge */ boolean containsKey(MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter) {
                return super.containsKey((Object) fileCategoryFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ boolean containsKey(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) {
                    return containsKey((MediaStoreFileLoader.FileCategoryFilter) obj);
                }
                return false;
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ boolean containsValue(Object obj) {
                if (obj == null ? true : obj instanceof String) {
                    return containsValue((String) obj);
                }
                return false;
            }

            public /* bridge */ boolean containsValue(String str) {
                return super.containsValue((Object) str);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Set<Map.Entry<MediaStoreFileLoader.FileCategoryFilter, String>> entrySet() {
                return getEntries();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object get(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) {
                    return get((MediaStoreFileLoader.FileCategoryFilter) obj);
                }
                return null;
            }

            public /* bridge */ String get(MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter) {
                return (String) super.get((Object) fileCategoryFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ String get(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) {
                    return get((MediaStoreFileLoader.FileCategoryFilter) obj);
                }
                return null;
            }

            public /* bridge */ Set<Map.Entry<MediaStoreFileLoader.FileCategoryFilter, String>> getEntries() {
                return super.entrySet();
            }

            public /* bridge */ Set<MediaStoreFileLoader.FileCategoryFilter> getKeys() {
                return super.keySet();
            }

            @Override // java.util.HashMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
                return !(obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) ? obj2 : getOrDefault((MediaStoreFileLoader.FileCategoryFilter) obj, (String) obj2);
            }

            public /* bridge */ String getOrDefault(MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, String str) {
                return (String) super.getOrDefault((Object) fileCategoryFilter, (MediaStoreFileLoader.FileCategoryFilter) str);
            }

            public final /* bridge */ String getOrDefault(Object obj, String str) {
                return !(obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) ? str : getOrDefault((MediaStoreFileLoader.FileCategoryFilter) obj, str);
            }

            public /* bridge */ int getSize() {
                return super.size();
            }

            public /* bridge */ Collection<String> getValues() {
                return super.values();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Set<MediaStoreFileLoader.FileCategoryFilter> keySet() {
                return getKeys();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object remove(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) {
                    return remove((MediaStoreFileLoader.FileCategoryFilter) obj);
                }
                return null;
            }

            public /* bridge */ String remove(MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter) {
                return (String) super.remove((Object) fileCategoryFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ String remove(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter) {
                    return remove((MediaStoreFileLoader.FileCategoryFilter) obj);
                }
                return null;
            }

            public /* bridge */ boolean remove(MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, String str) {
                return super.remove((Object) fileCategoryFilter, (Object) str);
            }

            @Override // java.util.HashMap, java.util.Map
            public final /* bridge */ boolean remove(Object obj, Object obj2) {
                if (!(obj == null ? true : obj instanceof MediaStoreFileLoader.FileCategoryFilter)) {
                    return false;
                }
                if (obj2 != null ? obj2 instanceof String : true) {
                    return remove((MediaStoreFileLoader.FileCategoryFilter) obj, (String) obj2);
                }
                return false;
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ int size() {
                return getSize();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Collection<String> values() {
                return getValues();
            }
        };
    }

    private final Map<MediaStoreFileLoader.FileOrderingFilter, String> getOrderingsMap(Resources resources) {
        return new HashMap<MediaStoreFileLoader.FileOrderingFilter, String>(resources) { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.getOrderingsMap.1
            {
                put(MediaStoreFileLoader.FileOrderingFilter.LARGEST, resources.getString(R.string.file_picker_ordering_filter_largest));
                put(MediaStoreFileLoader.FileOrderingFilter.SMALLEST, resources.getString(R.string.file_picker_ordering_filter_smallest));
                put(MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT, resources.getString(R.string.file_picker_ordering_filter_most_recent));
                put(MediaStoreFileLoader.FileOrderingFilter.OLDEST, resources.getString(R.string.file_picker_ordering_filter_oldest));
                put(MediaStoreFileLoader.FileOrderingFilter.ALPHABET, resources.getString(R.string.file_picker_ordering_filter_alphabet));
                put(MediaStoreFileLoader.FileOrderingFilter.ALPHABET_REVERSE, resources.getString(R.string.file_picker_ordering_filter_alphabet_reverse));
            }

            public /* bridge */ boolean containsKey(MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter) {
                return super.containsKey((Object) fileOrderingFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ boolean containsKey(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) {
                    return containsKey((MediaStoreFileLoader.FileOrderingFilter) obj);
                }
                return false;
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ boolean containsValue(Object obj) {
                if (obj == null ? true : obj instanceof String) {
                    return containsValue((String) obj);
                }
                return false;
            }

            public /* bridge */ boolean containsValue(String str) {
                return super.containsValue((Object) str);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Set<Map.Entry<MediaStoreFileLoader.FileOrderingFilter, String>> entrySet() {
                return getEntries();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object get(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) {
                    return get((MediaStoreFileLoader.FileOrderingFilter) obj);
                }
                return null;
            }

            public /* bridge */ String get(MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter) {
                return (String) super.get((Object) fileOrderingFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ String get(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) {
                    return get((MediaStoreFileLoader.FileOrderingFilter) obj);
                }
                return null;
            }

            public /* bridge */ Set<Map.Entry<MediaStoreFileLoader.FileOrderingFilter, String>> getEntries() {
                return super.entrySet();
            }

            public /* bridge */ Set<MediaStoreFileLoader.FileOrderingFilter> getKeys() {
                return super.keySet();
            }

            @Override // java.util.HashMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object getOrDefault(Object obj, Object obj2) {
                return !(obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) ? obj2 : getOrDefault((MediaStoreFileLoader.FileOrderingFilter) obj, (String) obj2);
            }

            public /* bridge */ String getOrDefault(MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter, String str) {
                return (String) super.getOrDefault((Object) fileOrderingFilter, (MediaStoreFileLoader.FileOrderingFilter) str);
            }

            public final /* bridge */ String getOrDefault(Object obj, String str) {
                return !(obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) ? str : getOrDefault((MediaStoreFileLoader.FileOrderingFilter) obj, str);
            }

            public /* bridge */ int getSize() {
                return super.size();
            }

            public /* bridge */ Collection<String> getValues() {
                return super.values();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Set<MediaStoreFileLoader.FileOrderingFilter> keySet() {
                return getKeys();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ /* synthetic */ Object remove(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) {
                    return remove((MediaStoreFileLoader.FileOrderingFilter) obj);
                }
                return null;
            }

            public /* bridge */ String remove(MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter) {
                return (String) super.remove((Object) fileOrderingFilter);
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ String remove(Object obj) {
                if (obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter) {
                    return remove((MediaStoreFileLoader.FileOrderingFilter) obj);
                }
                return null;
            }

            public /* bridge */ boolean remove(MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter, String str) {
                return super.remove((Object) fileOrderingFilter, (Object) str);
            }

            @Override // java.util.HashMap, java.util.Map
            public final /* bridge */ boolean remove(Object obj, Object obj2) {
                if (!(obj == null ? true : obj instanceof MediaStoreFileLoader.FileOrderingFilter)) {
                    return false;
                }
                if (obj2 != null ? obj2 instanceof String : true) {
                    return remove((MediaStoreFileLoader.FileOrderingFilter) obj, (String) obj2);
                }
                return false;
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ int size() {
                return getSize();
            }

            @Override // java.util.HashMap, java.util.AbstractMap, java.util.Map
            public final /* bridge */ Collection<String> values() {
                return getValues();
            }
        };
    }

    @JvmStatic
    @VisibleForTesting
    public static final void initializeSelectors(@NotNull OCEventHandler eventHandler, @NotNull final OCSelect<MediaStoreFileLoader.FileCategoryFilter> categorySelector, @NotNull final OCSelect<MediaStoreFileLoader.FileOrderingFilter> orderingSelector, @NotNull final OnFilterSelected onFilterSelected, @NotNull Resources resources, @NotNull final LinearLayoutManagerWithDeactivableScrolling layoutManager, @NotNull FilePickerConfig config) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(eventHandler, "eventHandler");
        Intrinsics.checkNotNullParameter(categorySelector, "categorySelector");
        Intrinsics.checkNotNullParameter(orderingSelector, "orderingSelector");
        Intrinsics.checkNotNullParameter(onFilterSelected, "onFilterSelected");
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(layoutManager, "layoutManager");
        Intrinsics.checkNotNullParameter(config, "config");
        ArrayList arrayList = new ArrayList();
        arrayList.add(MediaStoreFileLoader.FileCategoryFilter.ALL);
        arrayList.add(MediaStoreFileLoader.FileCategoryFilter.MEDIA);
        arrayList.add(MediaStoreFileLoader.FileCategoryFilter.DOWNLOADS);
        Map<MediaStoreFileLoader.FileCategoryFilter, String> categoriesMap = INSTANCE.getCategoriesMap(resources);
        categorySelector.setItems(arrayList);
        categorySelector.setTitleMap(categoriesMap);
        categorySelector.setOnItemClick(new Function() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeSelectors.1
            @Override // java.util.function.Function
            public final Object apply(@NotNull MediaStoreFileLoader.FileCategoryFilter category) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(category, "category");
                categorySelector.setSelectedItem(category);
                onFilterSelected.run(category, orderingSelector.getSelectedItem());
                return null;
            }
        });
        OCLayerVisibilityCallback oCLayerVisibilityCallback = new OCLayerVisibilityCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker$initializeSelectors$dropdownVisibilityCallback$1
            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onShow() {
                layoutManager.setScrollingEnabled(false);
            }

            @Override // com.oculus.ocui.OCLayerVisibilityCallback
            public void onHide() {
                layoutManager.setScrollingEnabled(true);
            }
        };
        categorySelector.setVisibilityCallback(oCLayerVisibilityCallback);
        categorySelector.setEventHandler(eventHandler);
        if (config.getForcedCategoryFilter() != null) {
            if (MediaStoreFileLoader.FileCategoryFilter.VIDEOS == config.getForcedCategoryFilter()) {
                arrayList.add(MediaStoreFileLoader.FileCategoryFilter.VIDEOS);
                categorySelector.setItems(arrayList);
            }
            categorySelector.setSelectedItem(config.getForcedCategoryFilter());
            categorySelector.setEnabled(false);
        } else {
            categorySelector.setSelectedItem(MediaStoreFileLoader.FileCategoryFilter.MEDIA);
        }
        ArrayList arrayList2 = new ArrayList(EnumSet.allOf(MediaStoreFileLoader.FileOrderingFilter.class));
        Map<MediaStoreFileLoader.FileOrderingFilter, String> orderingsMap = INSTANCE.getOrderingsMap(resources);
        orderingSelector.setItems(arrayList2);
        orderingSelector.setTitleMap(orderingsMap);
        orderingSelector.setSelectedItem(MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT);
        orderingSelector.setEventHandler(eventHandler);
        orderingSelector.setVisibilityCallback(oCLayerVisibilityCallback);
        orderingSelector.setOnItemClick(new Function() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeSelectors.2
            @Override // java.util.function.Function
            public final Object apply(@NotNull MediaStoreFileLoader.FileOrderingFilter ordering) throws Resources.NotFoundException {
                Intrinsics.checkNotNullParameter(ordering, "ordering");
                orderingSelector.setSelectedItem(ordering);
                onFilterSelected.run(categorySelector.getSelectedItem(), ordering);
                return null;
            }
        });
    }

    @JvmStatic
    @VisibleForTesting
    public static final void initializeButtons(@NotNull OCEventHandler eventHandler, @NotNull OCButton confirmButton, @NotNull OCButton cancelButton, @NotNull final OnFileSelected onFileSelected, @NotNull final OnCancel onCancel, @NotNull final GetSelectedFile getSelectedFile, @NotNull Resources resources, @NotNull FilePickerConfig config) {
        Intrinsics.checkNotNullParameter(eventHandler, "eventHandler");
        Intrinsics.checkNotNullParameter(confirmButton, "confirmButton");
        Intrinsics.checkNotNullParameter(cancelButton, "cancelButton");
        Intrinsics.checkNotNullParameter(onFileSelected, "onFileSelected");
        Intrinsics.checkNotNullParameter(onCancel, "onCancel");
        Intrinsics.checkNotNullParameter(getSelectedFile, "getSelectedFile");
        Intrinsics.checkNotNullParameter(resources, "resources");
        Intrinsics.checkNotNullParameter(config, "config");
        confirmButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeButtons.1
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                onFileSelected.run(getSelectedFile.run());
            }
        });
        confirmButton.setEventHandler(eventHandler);
        if (config.getConfirmButtonType() == FileConfirmButtonType.SEND) {
            confirmButton.setText(resources.getString(R.string.file_picker_send_button));
        }
        cancelButton.setOnClickListener(new View.OnClickListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeButtons.2
            @Override // android.view.View.OnClickListener
            public final void onClick(View view) {
                onCancel.run();
            }
        });
        cancelButton.setEventHandler(eventHandler);
    }

    @JvmStatic
    @VisibleForTesting
    public static final void initializeRecyclerView(@NotNull RecyclerView recyclerView, @NotNull final LinearLayoutManager linearLayoutManager, @NotNull FilePickerAdapter adapter, @NotNull final LoadMoreFiles loadMoreFiles, @NotNull final BackToTopButtonManager backToTopButtonManager) {
        Intrinsics.checkNotNullParameter(recyclerView, "recyclerView");
        Intrinsics.checkNotNullParameter(linearLayoutManager, "linearLayoutManager");
        Intrinsics.checkNotNullParameter(adapter, "adapter");
        Intrinsics.checkNotNullParameter(loadMoreFiles, "loadMoreFiles");
        Intrinsics.checkNotNullParameter(backToTopButtonManager, "backToTopButtonManager");
        recyclerView.setLayoutManager(linearLayoutManager);
        recyclerView.setAdapter(adapter);
        recyclerView.setHasFixedSize(true);
        recyclerView.addOnScrollListener(new RecyclerView.OnScrollListener() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeRecyclerView.1
            @Override // androidx.recyclerview.widget.RecyclerView.OnScrollListener
            public void onScrolled(@NotNull RecyclerView recyclerView2, int i, int i2) {
                int iFindFirstVisibleItemPosition;
                Intrinsics.checkNotNullParameter(recyclerView2, "recyclerView");
                super.onScrolled(recyclerView2, i, i2);
                if (linearLayoutManager.findLastVisibleItemPosition() == linearLayoutManager.getItemCount() - 1) {
                    loadMoreFiles.run();
                }
                if (i2 == 0 || (iFindFirstVisibleItemPosition = linearLayoutManager.findFirstVisibleItemPosition()) < 0) {
                    return;
                }
                backToTopButtonManager.doActionBasedOnPosition(iFindFirstVisibleItemPosition);
            }
        });
    }

    @JvmStatic
    public static final void initalizePreviewImage(@NotNull final ThumbnailLoader thumbnailLoader, @NotNull final ImageView preview, @NotNull final FilePickerViewModel viewModel, final int i) {
        Intrinsics.checkNotNullParameter(thumbnailLoader, "thumbnailLoader");
        Intrinsics.checkNotNullParameter(preview, "preview");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        viewModel.addOnPropertyChangedCallback(new Observable.OnPropertyChangedCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initalizePreviewImage.1

            /* compiled from: FilePicker.kt */
            @Metadata
            /* renamed from: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker$initalizePreviewImage$1$WhenMappings */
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

            @Override // androidx.databinding.Observable.OnPropertyChangedCallback
            public void onPropertyChanged(@Nullable Observable observable, int i2) {
                if (i2 == i) {
                    thumbnailLoader.unload(preview);
                    FileModel.FileData selectedFile = viewModel.getSelectedFile();
                    if (selectedFile == null) {
                        return;
                    }
                    FileModel.FileType fileType = FileModel.FileType.UNKNOWN;
                    FileModel.FileMetadata fileMetadata = selectedFile.fileMetadata;
                    if (fileMetadata != null) {
                        fileType = fileMetadata.type;
                        Intrinsics.checkNotNullExpressionValue(fileType, "it.type");
                    }
                    int i3 = WhenMappings.$EnumSwitchMapping$0[fileType.ordinal()];
                    if (i3 == 1) {
                        thumbnailLoader.load(R.drawable.file_picker_preview_unknown_file, preview);
                    } else if (i3 == 2) {
                        thumbnailLoader.load(R.drawable.file_picker_preview_known_file, preview);
                    } else {
                        thumbnailLoader.load(selectedFile.path, preview);
                    }
                }
            }
        });
    }

    @JvmStatic
    public static final void initializeBackToTopButton(@NotNull BackToTopButtonManager backToTopButtonManager, @NotNull FilePickerDialogBinding binding, @NotNull OCEventHandler eventHandler, @NotNull final LinearLayoutManagerWithDeactivableScrolling layoutManager, @NotNull PendingScrollUpdate pendingScrollUpdate, @NotNull ScrollCallback scrollCallback, @NotNull FilePickerViewModel viewModel) {
        Intrinsics.checkNotNullParameter(backToTopButtonManager, "backToTopButtonManager");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(eventHandler, "eventHandler");
        Intrinsics.checkNotNullParameter(layoutManager, "layoutManager");
        Intrinsics.checkNotNullParameter(pendingScrollUpdate, "pendingScrollUpdate");
        Intrinsics.checkNotNullParameter(scrollCallback, "scrollCallback");
        Intrinsics.checkNotNullParameter(viewModel, "viewModel");
        binding.backToTop.backToTopButton.setEventHandler(eventHandler);
        backToTopButtonManager.initialize(new BackToTopButtonProvider(binding.backToTop.backToTopButtonHeightLayout, binding.backToTop.backToTopButton), scrollCallback, new BackToTopButtonActionCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeBackToTopButton.1
            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onClick() {
                layoutManager.setScrollingEnabled(true);
            }

            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onHoverEnter() {
                layoutManager.setScrollingEnabled(false);
            }

            @Override // com.oculus.tablet.utils.backtotop.BackToTopButtonActionCallback
            public void onHoverExit() {
                layoutManager.setScrollingEnabled(true);
            }
        });
    }

    @NotNull
    public final ScrollCallback initializeScrollCallback(@Nullable final FilePickerDialogBinding filePickerDialogBinding, @Nullable final PendingScrollUpdate pendingScrollUpdate, @Nullable final BackToTopButtonManager backToTopButtonManager) {
        return new ScrollCallback() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.initializeScrollCallback.1
            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void onUpdate() {
                FilePickerDialogBinding filePickerDialogBinding2;
                int scrollToPosition;
                if (pendingScrollUpdate == null || (filePickerDialogBinding2 = filePickerDialogBinding) == null || filePickerDialogBinding2.filesList == null || !pendingScrollUpdate.hasPendingScrollAction()) {
                    return;
                }
                String str = FilePicker.TAG;
                StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                Object[] objArr = {Integer.valueOf(pendingScrollUpdate.getScrollToPosition())};
                String str2 = String.format("Scroll to position: %d", Arrays.copyOf(objArr, objArr.length));
                Intrinsics.checkNotNullExpressionValue(str2, "format(format, *args)");
                Log.d(str, str2);
                filePickerDialogBinding.filesList.scrollToPosition(pendingScrollUpdate.getScrollToPosition());
                if (backToTopButtonManager != null && (scrollToPosition = pendingScrollUpdate.getScrollToPosition()) >= 0) {
                    backToTopButtonManager.doActionBasedOnPosition(scrollToPosition);
                }
                pendingScrollUpdate.resetPendingScrollAction();
            }

            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void addPendingScrollToPosition(int i) {
                PendingScrollUpdate pendingScrollUpdate2 = pendingScrollUpdate;
                if (pendingScrollUpdate2 == null) {
                    return;
                }
                pendingScrollUpdate2.addPendingScrollToPosition(i);
                String str = FilePicker.TAG;
                StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                Object[] objArr = {Integer.valueOf(pendingScrollUpdate.getScrollToPosition())};
                String str2 = String.format("Setting pending scroll position: %d", Arrays.copyOf(objArr, objArr.length));
                Intrinsics.checkNotNullExpressionValue(str2, "format(format, *args)");
                Log.d(str, str2);
            }

            @Override // com.oculus.tablet.utils.backtotop.ScrollCallback
            public void smoothScrollToPosition(int i) {
                FilePickerDialogBinding filePickerDialogBinding2 = filePickerDialogBinding;
                if (filePickerDialogBinding2 == null || filePickerDialogBinding2.filesList == null) {
                    return;
                }
                filePickerDialogBinding.filesList.smoothScrollToPosition(i);
            }
        };
    }

    @Initializer
    public final void init(@NotNull JSONObject parameters, @NotNull final Context context, @NotNull ThumbnailLoader thumbnailLoader, @NotNull OCEventHandler eventHandler, @NotNull FilePickerDialogBinding binding, @NotNull OnFileSelected onFileSelected, @NotNull OnCancel onCancel) throws Resources.NotFoundException {
        Intrinsics.checkNotNullParameter(parameters, "parameters");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(thumbnailLoader, "thumbnailLoader");
        Intrinsics.checkNotNullParameter(eventHandler, "eventHandler");
        Intrinsics.checkNotNullParameter(binding, "binding");
        Intrinsics.checkNotNullParameter(onFileSelected, "onFileSelected");
        Intrinsics.checkNotNullParameter(onCancel, "onCancel");
        Log.d(TAG, "Initializing FilePicker");
        FilePickerConfig filePickerConfigFromParameters = FilePickerConfig.Companion.fromParameters(parameters);
        final FilePickerViewModel filePickerViewModel = new FilePickerViewModel();
        binding.setViewModel(filePickerViewModel);
        BackToTopButtonManager backToTopButtonManager = new BackToTopButtonManager(context);
        PendingScrollUpdate pendingScrollUpdate = new PendingScrollUpdate();
        ScrollCallback scrollCallbackInitializeScrollCallback = initializeScrollCallback(binding, pendingScrollUpdate, backToTopButtonManager);
        final FilePickerAdapter filePickerAdapter = new FilePickerAdapter(context, filePickerViewModel, eventHandler, thumbnailLoader);
        ImageView imageView = binding.previewLayout.previewImage;
        Intrinsics.checkNotNullExpressionValue(imageView, "binding.previewLayout.previewImage");
        initalizePreviewImage(thumbnailLoader, imageView, filePickerViewModel, BR.selectedFilePath);
        LinearLayoutManagerWithDeactivableScrolling linearLayoutManagerWithDeactivableScrolling = new LinearLayoutManagerWithDeactivableScrolling(context);
        OCButton oCButton = binding.confirmButton;
        Intrinsics.checkNotNullExpressionValue(oCButton, "binding.confirmButton");
        OCButton oCButton2 = binding.cancelButton;
        Intrinsics.checkNotNullExpressionValue(oCButton2, "binding.cancelButton");
        FilePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0 filePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0 = new FilePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0(new PropertyReference0Impl(filePickerViewModel) { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.1
            @Override // kotlin.jvm.internal.PropertyReference0Impl, kotlin.reflect.KProperty0
            @Nullable
            public Object get() {
                return ((FilePickerViewModel) this.receiver).getSelectedFile();
            }
        });
        Resources resources = context.getResources();
        Intrinsics.checkNotNullExpressionValue(resources, "context.resources");
        initializeButtons(eventHandler, oCButton, oCButton2, onFileSelected, onCancel, filePicker$sam$com_oculus_panelapp_androiddialog_dialogs_filepicker_FilePicker_GetSelectedFile$0, resources, filePickerConfigFromParameters);
        initializeBackToTopButton(backToTopButtonManager, binding, eventHandler, linearLayoutManagerWithDeactivableScrolling, pendingScrollUpdate, scrollCallbackInitializeScrollCallback, filePickerViewModel);
        final OCSelect oCSelect = binding.categorySelector;
        Intrinsics.checkNotNull(oCSelect, "null cannot be cast to non-null type com.oculus.ocui.OCSelect<com.oculus.localfilemanager.MediaStoreFileLoader.FileCategoryFilter>");
        final OCSelect oCSelect2 = binding.orderingSelector;
        Intrinsics.checkNotNull(oCSelect2, "null cannot be cast to non-null type com.oculus.ocui.OCSelect<com.oculus.localfilemanager.MediaStoreFileLoader.FileOrderingFilter>");
        OnFilterSelected onFilterSelected = new OnFilterSelected() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.2
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.OnFilterSelected
            public final void run(@Nullable MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, @Nullable MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter) {
                FilePickerViewModel filePickerViewModel2 = filePickerViewModel;
                Context context2 = context;
                final FilePickerAdapter filePickerAdapter2 = filePickerAdapter;
                filePickerViewModel2.loadFiles(true, context2, fileCategoryFilter, fileOrderingFilter, new FilePickerViewModel.OnFilesLoaded() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.2.1
                    @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.OnFilesLoaded
                    public final void run(boolean z, int i, int i2) {
                        filePickerAdapter2.refresh(z, i, i2);
                    }
                });
            }
        };
        Resources resources2 = context.getResources();
        Intrinsics.checkNotNullExpressionValue(resources2, "context.resources");
        initializeSelectors(eventHandler, oCSelect, oCSelect2, onFilterSelected, resources2, linearLayoutManagerWithDeactivableScrolling, filePickerConfigFromParameters);
        OCRecyclerView oCRecyclerView = binding.filesList;
        Intrinsics.checkNotNullExpressionValue(oCRecyclerView, "binding.filesList");
        initializeRecyclerView(oCRecyclerView, linearLayoutManagerWithDeactivableScrolling, filePickerAdapter, new LoadMoreFiles() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.3
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.LoadMoreFiles
            public final void run() {
                FilePickerViewModel filePickerViewModel2 = filePickerViewModel;
                Context context2 = context;
                MediaStoreFileLoader.FileCategoryFilter selectedItem = oCSelect.getSelectedItem();
                MediaStoreFileLoader.FileOrderingFilter selectedItem2 = oCSelect2.getSelectedItem();
                final FilePickerAdapter filePickerAdapter2 = filePickerAdapter;
                filePickerViewModel2.loadFiles(false, context2, selectedItem, selectedItem2, new FilePickerViewModel.OnFilesLoaded() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.3.1
                    @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.OnFilesLoaded
                    public final void run(boolean z, int i, int i2) {
                        filePickerAdapter2.refresh(z, i, i2);
                    }
                });
            }
        }, backToTopButtonManager);
        if (OCTheme.isQdsEnabled(context)) {
            binding.previewLayout.previewImageContainer.setRadius(DensityUtils.dipToPixelsInt(12.0f, context.getResources().getDisplayMetrics()));
        }
        filePickerViewModel.loadFiles(true, context, (MediaStoreFileLoader.FileCategoryFilter) oCSelect.getSelectedItem(), MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT, new FilePickerViewModel.OnFilesLoaded() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePicker.init.4
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.OnFilesLoaded
            public final void run(boolean z, int i, int i2) {
                filePickerAdapter.refresh(z, i, i2);
            }
        });
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    public static final class LinearLayoutManagerWithDeactivableScrolling extends LinearLayoutManager {
        private boolean scrollingEnabled;

        public LinearLayoutManagerWithDeactivableScrolling(@Nullable Context context) {
            super(context);
            this.scrollingEnabled = true;
        }

        public final void setScrollingEnabled(boolean z) {
            this.scrollingEnabled = z;
        }

        @Override // androidx.recyclerview.widget.LinearLayoutManager, androidx.recyclerview.widget.RecyclerView.LayoutManager
        public boolean canScrollVertically() {
            return this.scrollingEnabled && super.canScrollVertically();
        }
    }

    /* compiled from: FilePicker.kt */
    @Metadata
    @VisibleForTesting
    public static final class FilePickerConfig {

        @NotNull
        private static final String CONFIRM_BUTTON_KEY = "confirmButton";

        @NotNull
        public static final Companion Companion = new Companion(null);

        @NotNull
        private static final String FORCED_CATEGORY_KEY = "forcedCategory";

        @Nullable
        private final FileConfirmButtonType confirmButtonType;

        @Nullable
        private final MediaStoreFileLoader.FileCategoryFilter forcedCategoryFilter;

        @JvmStatic
        @NotNull
        public static final FilePickerConfig fromParameters(@NotNull JSONObject jSONObject) {
            return Companion.fromParameters(jSONObject);
        }

        public FilePickerConfig(@Nullable MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, @Nullable FileConfirmButtonType fileConfirmButtonType) {
            this.forcedCategoryFilter = fileCategoryFilter;
            this.confirmButtonType = fileConfirmButtonType;
        }

        @Nullable
        public final MediaStoreFileLoader.FileCategoryFilter getForcedCategoryFilter() {
            return this.forcedCategoryFilter;
        }

        @Nullable
        public final FileConfirmButtonType getConfirmButtonType() {
            return this.confirmButtonType;
        }

        /* compiled from: FilePicker.kt */
        @Metadata
        public static final class Companion {
            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
                this();
            }

            private Companion() {
            }

            private final MediaStoreFileLoader.FileCategoryFilter getForcedCategoryFilter(String str) {
                for (MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter : MediaStoreFileLoader.FileCategoryFilter.values()) {
                    if (Intrinsics.areEqual(fileCategoryFilter.name(), str)) {
                        return fileCategoryFilter;
                    }
                }
                return null;
            }

            private final FileConfirmButtonType getConfirmButtonType(String str) {
                FileConfirmButtonType fileConfirmButtonType = FileConfirmButtonType.SELECT;
                for (FileConfirmButtonType fileConfirmButtonType2 : FileConfirmButtonType.values()) {
                    if (Intrinsics.areEqual(fileConfirmButtonType2.name(), str)) {
                        return fileConfirmButtonType2;
                    }
                }
                return fileConfirmButtonType;
            }

            @JvmStatic
            @NotNull
            public final FilePickerConfig fromParameters(@NotNull JSONObject parameters) {
                Intrinsics.checkNotNullParameter(parameters, "parameters");
                String strOptString = parameters.optString(FilePickerConfig.FORCED_CATEGORY_KEY, "");
                String confirmButtonString = parameters.optString(FilePickerConfig.CONFIRM_BUTTON_KEY, "");
                MediaStoreFileLoader.FileCategoryFilter forcedCategoryFilter = getForcedCategoryFilter(strOptString);
                Intrinsics.checkNotNullExpressionValue(confirmButtonString, "confirmButtonString");
                return new FilePickerConfig(forcedCategoryFilter, getConfirmButtonType(confirmButtonString));
            }
        }
    }
}
