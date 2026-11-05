package com.oculus.panelapp.androiddialog.dialogs.filepicker;

import android.content.Context;
import android.media.MediaMetadataRetriever;
import android.text.format.DateUtils;
import android.text.format.Formatter;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import androidx.databinding.library.baseAdapters.BR;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.localfilemanager.FileModel;
import com.oculus.localfilemanager.MediaStoreFileLoader;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.threadexecutors.UiThreadExecutor;
import java.io.File;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Locale;
import java.util.concurrent.TimeUnit;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.StringCompanionObject;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: FilePickerViewModel.kt */
@Metadata
/* loaded from: classes.dex */
public final class FilePickerViewModel extends BaseObservable {
    private static final int DATE_FLAGS = 65557;
    private static final int PAGE_SIZE = 25;

    @Nullable
    private ArrayList<FileModel.FileData> files;
    private int latestRequestId;

    @Nullable
    private FileModel.FileData selectedFile;

    @Nullable
    private String selectedFileDateAdded;

    @Nullable
    private String selectedFileDuration;

    @Nullable
    private String selectedFileTypeAndSize;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(FilePickerViewModel.class);

    @NotNull
    private final MediaMetadataRetriever metadataRetriever = new MediaMetadataRetriever();

    @NotNull
    private final MediaStoreFileLoader mediaStoreFileLoader = new MediaStoreFileLoader();
    private MediaStoreFileLoader.MediaStoreFileLoaderRequest nextMediaStoreFileLoaderRequest = MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, MediaStoreFileLoader.FileOrderingFilter.MOST_RECENT, MediaStoreFileLoader.FileCategoryFilter.ALL);

    /* compiled from: FilePickerViewModel.kt */
    @Metadata
    public interface FormatDateTime {
        @Nullable
        String run(@Nullable Context context, long j, int i);
    }

    /* compiled from: FilePickerViewModel.kt */
    @Metadata
    public interface FormatFileSize {
        @NotNull
        String run(@Nullable Context context, long j);
    }

    /* compiled from: FilePickerViewModel.kt */
    @Metadata
    public interface OnFilesLoaded {
        void run(boolean z, int i, int i2);
    }

    @Nullable
    public final FileModel.FileData getSelectedFile() {
        return this.selectedFile;
    }

    @Bindable
    @Nullable
    public final String getSelectedFileTypeAndSize() {
        return this.selectedFileTypeAndSize;
    }

    @Bindable
    @Nullable
    public final String getSelectedFileDateAdded() {
        return this.selectedFileDateAdded;
    }

    @Bindable
    @Nullable
    public final String getSelectedFileDuration() {
        return this.selectedFileDuration;
    }

    public final int getFilesCount() {
        ArrayList<FileModel.FileData> arrayList = this.files;
        if (arrayList != null) {
            return arrayList.size();
        }
        return 0;
    }

    private final void setSelectedFileMetadata(FileModel.FileData fileData, Context context, FormatFileSize formatFileSize, FormatDateTime formatDateTime) {
        if (fileData != null) {
            this.selectedFileDateAdded = formatDateTime.run(context, TimeUnit.MILLISECONDS.convert(fileData.dateAdded, TimeUnit.SECONDS), DATE_FLAGS);
            FileModel.FileMetadata fileMetadata = fileData.fileMetadata;
            if (fileMetadata != null) {
                String strRun = formatFileSize.run(context, fileMetadata.size);
                if (fileMetadata.mimeType != null) {
                    StringCompanionObject stringCompanionObject = StringCompanionObject.INSTANCE;
                    Locale locale = Locale.getDefault();
                    Object[] objArr = {fileMetadata.mimeType, strRun};
                    strRun = String.format(locale, "%s - %s", Arrays.copyOf(objArr, objArr.length));
                    Intrinsics.checkNotNullExpressionValue(strRun, "format(locale, format, *args)");
                }
                this.selectedFileTypeAndSize = strRun;
                if (fileMetadata.type == FileModel.FileType.VIDEO) {
                    try {
                        long j = fileMetadata.durationInMs;
                        long minutes = TimeUnit.MILLISECONDS.toMinutes(j);
                        long seconds = TimeUnit.MILLISECONDS.toSeconds(j) - (60 * minutes);
                        StringCompanionObject stringCompanionObject2 = StringCompanionObject.INSTANCE;
                        Locale locale2 = Locale.getDefault();
                        Object[] objArr2 = {Long.valueOf(minutes), Long.valueOf(seconds)};
                        String str = String.format(locale2, "%d:%02d", Arrays.copyOf(objArr2, objArr2.length));
                        Intrinsics.checkNotNullExpressionValue(str, "format(locale, format, *args)");
                        this.selectedFileDuration = str;
                    } catch (RuntimeException e) {
                        Log.e(TAG, "Unable to retrieve the video metadata", e);
                    }
                }
            }
        }
    }

    @VisibleForTesting
    public final void setSelectedFile(@Nullable FileModel.FileData fileData, @Nullable Context context, @NotNull FormatFileSize formatFileSize, @NotNull FormatDateTime formatDateTime) {
        Intrinsics.checkNotNullParameter(formatFileSize, "formatFileSize");
        Intrinsics.checkNotNullParameter(formatDateTime, "formatDateTime");
        this.selectedFile = fileData;
        this.selectedFileTypeAndSize = null;
        this.selectedFileDateAdded = null;
        this.selectedFileDuration = null;
        setSelectedFileMetadata(fileData, context, formatFileSize, formatDateTime);
        notifyPropertyChanged(BR.selectedFilePath);
        notifyPropertyChanged(BR.selectedFileName);
        notifyPropertyChanged(BR.selectedFileTypeAndSize);
        notifyPropertyChanged(BR.selectedFileDateAdded);
        notifyPropertyChanged(BR.selectedFileDimensions);
        notifyPropertyChanged(BR.selectedFileDuration);
    }

    public final void setSelectedFile(@Nullable FileModel.FileData fileData, @Nullable Context context) {
        setSelectedFile(fileData, context, new FormatFileSize() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.setSelectedFile.1
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.FormatFileSize
            @NotNull
            public final String run(@Nullable Context context2, long j) {
                String shortFileSize = Formatter.formatShortFileSize(context2, j);
                Intrinsics.checkNotNullExpressionValue(shortFileSize, "formatShortFileSize(context1, sizeBytes)");
                return shortFileSize;
            }
        }, new FormatDateTime() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.setSelectedFile.2
            @Override // com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.FormatDateTime
            @Nullable
            public final String run(@Nullable Context context2, long j, int i) {
                return DateUtils.formatDateTime(context2, j, i);
            }
        });
    }

    @Bindable
    @Nullable
    public final String getSelectedFilePath() {
        FileModel.FileData fileData = this.selectedFile;
        if (fileData != null) {
            return fileData.path;
        }
        return null;
    }

    @Bindable
    @Nullable
    public final String getSelectedFileName() {
        FileModel.FileData fileData = this.selectedFile;
        if (fileData != null) {
            return new File(fileData.path).getName();
        }
        return null;
    }

    @Bindable
    @Nullable
    public final String getSelectedFileDimensions() {
        FileModel.FileMetadata fileMetadata;
        FileModel.FileMetadata fileMetadata2;
        FileModel.FileMetadata fileMetadata3;
        FileModel.FileMetadata fileMetadata4;
        FileModel.FileData fileData = this.selectedFile;
        Integer numValueOf = null;
        if (fileData == null) {
            return null;
        }
        if ((fileData != null ? fileData.fileMetadata : null) == null) {
            return null;
        }
        FileModel.FileData fileData2 = this.selectedFile;
        boolean z = false;
        if ((fileData2 == null || (fileMetadata4 = fileData2.fileMetadata) == null || fileMetadata4.width != 0) ? false : true) {
            return null;
        }
        FileModel.FileData fileData3 = this.selectedFile;
        if (fileData3 != null && (fileMetadata3 = fileData3.fileMetadata) != null && fileMetadata3.height == 0) {
            z = true;
        }
        if (z) {
            return null;
        }
        StringBuilder sb = new StringBuilder();
        FileModel.FileData fileData4 = this.selectedFile;
        sb.append((fileData4 == null || (fileMetadata2 = fileData4.fileMetadata) == null) ? null : Integer.valueOf(fileMetadata2.width));
        sb.append(" x ");
        FileModel.FileData fileData5 = this.selectedFile;
        if (fileData5 != null && (fileMetadata = fileData5.fileMetadata) != null) {
            numValueOf = Integer.valueOf(fileMetadata.height);
        }
        sb.append(numValueOf);
        return sb.toString();
    }

    @Nullable
    public final FileModel.FileData getFile(int i) {
        ArrayList<FileModel.FileData> arrayList = this.files;
        if (arrayList != null) {
            return arrayList.get(i);
        }
        return null;
    }

    @VisibleForTesting
    public final boolean onFilesLoadedInternal(int i, @Nullable Context context, boolean z, @Nullable MediaStoreFileLoader.MediaStoreFileLoaderResult mediaStoreFileLoaderResult, @Nullable OnFilesLoaded onFilesLoaded) {
        ArrayList<FileModel.FileData> arrayList;
        if (i != this.latestRequestId) {
            return false;
        }
        this.nextMediaStoreFileLoaderRequest = mediaStoreFileLoaderResult != null ? mediaStoreFileLoaderResult.nextMediaStoreFileLoaderRequest : null;
        if (z) {
            setSelectedFile(null, context);
            this.files = mediaStoreFileLoaderResult != null ? mediaStoreFileLoaderResult.files : null;
            if (onFilesLoaded != null) {
                onFilesLoaded.run(true, 0, 0);
            }
        } else {
            ArrayList<FileModel.FileData> arrayList2 = this.files;
            if (arrayList2 != null) {
                int size = arrayList2.size();
                if (mediaStoreFileLoaderResult != null && (arrayList = mediaStoreFileLoaderResult.files) != null) {
                    arrayList2.addAll(arrayList);
                    if (onFilesLoaded != null) {
                        onFilesLoaded.run(false, size, arrayList.size());
                    }
                }
            }
        }
        return true;
    }

    @VisibleForTesting
    public final boolean loadFiles(@NotNull final MediaStoreFileLoader mediaStoreFileLoader, final int i, @NotNull final Context context, final boolean z, @Nullable final MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest, @NotNull final OnFilesLoaded onFilesLoaded, @NotNull BackgroundThreadExecutor backgroundThreadExecutor, @NotNull final UiThreadExecutor uiThreadExecutor, @Nullable final MediaMetadataRetriever mediaMetadataRetriever) {
        Intrinsics.checkNotNullParameter(mediaStoreFileLoader, "mediaStoreFileLoader");
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(onFilesLoaded, "onFilesLoaded");
        Intrinsics.checkNotNullParameter(backgroundThreadExecutor, "backgroundThreadExecutor");
        Intrinsics.checkNotNullParameter(uiThreadExecutor, "uiThreadExecutor");
        if (mediaStoreFileLoaderRequest == null) {
            return false;
        }
        backgroundThreadExecutor.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.loadFiles.1
            @Override // java.lang.Runnable
            public final void run() {
                final MediaStoreFileLoader.MediaStoreFileLoaderResult files = mediaStoreFileLoader.getFiles(context, mediaStoreFileLoaderRequest, mediaMetadataRetriever);
                UiThreadExecutor uiThreadExecutor2 = uiThreadExecutor;
                final FilePickerViewModel filePickerViewModel = this;
                final int i2 = i;
                final Context context2 = context;
                final boolean z2 = z;
                final OnFilesLoaded onFilesLoaded2 = onFilesLoaded;
                uiThreadExecutor2.execute(new Runnable() { // from class: com.oculus.panelapp.androiddialog.dialogs.filepicker.FilePickerViewModel.loadFiles.1.1
                    @Override // java.lang.Runnable
                    public final void run() {
                        filePickerViewModel.onFilesLoadedInternal(i2, context2, z2, files, onFilesLoaded2);
                    }
                });
            }
        });
        return true;
    }

    public final void loadFiles(boolean z, @NotNull Context context, @Nullable MediaStoreFileLoader.FileCategoryFilter fileCategoryFilter, @Nullable MediaStoreFileLoader.FileOrderingFilter fileOrderingFilter, @NotNull OnFilesLoaded onFilesLoaded) {
        MediaStoreFileLoader.MediaStoreFileLoaderRequest mediaStoreFileLoaderRequestCreate;
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(onFilesLoaded, "onFilesLoaded");
        MediaStoreFileLoader mediaStoreFileLoader = this.mediaStoreFileLoader;
        this.latestRequestId++;
        int i = this.latestRequestId;
        if (z) {
            mediaStoreFileLoaderRequestCreate = MediaStoreFileLoader.MediaStoreFileLoaderRequest.create(25, fileOrderingFilter, fileCategoryFilter);
        } else {
            mediaStoreFileLoaderRequestCreate = this.nextMediaStoreFileLoaderRequest;
        }
        BackgroundThreadExecutor backgroundThreadExecutor = BackgroundThreadExecutor.getInstance();
        Intrinsics.checkNotNullExpressionValue(backgroundThreadExecutor, "getInstance()");
        UiThreadExecutor uiThreadExecutor = UiThreadExecutor.getInstance();
        Intrinsics.checkNotNullExpressionValue(uiThreadExecutor, "getInstance()");
        loadFiles(mediaStoreFileLoader, i, context, z, mediaStoreFileLoaderRequestCreate, onFilesLoaded, backgroundThreadExecutor, uiThreadExecutor, this.metadataRetriever);
    }

    /* compiled from: FilePickerViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
