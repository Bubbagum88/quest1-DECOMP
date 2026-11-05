package com.oculus.panelapp.bugreporter;

import android.annotation.TargetApi;
import android.content.Context;
import android.database.Cursor;
import android.provider.MediaStore;
import android.util.Log;
import androidx.databinding.BaseObservable;
import androidx.databinding.Bindable;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import java.io.File;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

/* compiled from: MediaViewModel.kt */
@Metadata
@TargetApi(29)
/* loaded from: classes2.dex */
public final class MediaViewModel extends BaseObservable {
    private static final long SELECTED_FILE_SIZE_LIMIT = 94371840;

    @NotNull
    private final BugReporterUtil bugReporterUtil;

    @NotNull
    private final Context context;

    @NotNull
    private final BugReporterPanelApp panelApp;
    private long selectedFileSize;

    @NotNull
    private final Set<String> selectedFiles;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(MediaViewModel.class);

    public MediaViewModel(@NotNull Context context, @NotNull BugReporterUtil bugReporterUtil, @NotNull BugReporterPanelApp panelApp) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(bugReporterUtil, "bugReporterUtil");
        Intrinsics.checkNotNullParameter(panelApp, "panelApp");
        this.context = context;
        this.bugReporterUtil = bugReporterUtil;
        this.panelApp = panelApp;
        this.selectedFiles = new HashSet();
    }

    @NotNull
    public final Set<String> getSelectedFiles() {
        return this.selectedFiles;
    }

    private final Cursor getMediaCursor() {
        return this.context.getContentResolver().query(MediaStore.Files.getContentUri("external"), new String[]{"_id", "media_type", "_data", "_size", "duration"}, "media_type = 1 or media_type = 3", null, "date_added DESC");
    }

    public final boolean isControlBarEnabled() {
        return this.panelApp.getIsControlBarEnabled();
    }

    @NotNull
    public final List<MediaFile> getMediaFiles() {
        ArrayList arrayList = new ArrayList();
        Cursor mediaCursor = getMediaCursor();
        if (mediaCursor == null) {
            Log.w(TAG, "Unable to get cursor");
        } else {
            int columnIndex = mediaCursor.getColumnIndex("_data");
            int columnIndex2 = mediaCursor.getColumnIndex("media_type");
            int columnIndex3 = mediaCursor.getColumnIndex("_size");
            int columnIndex4 = mediaCursor.getColumnIndex("_id");
            int columnIndex5 = mediaCursor.getColumnIndex("duration");
            while (mediaCursor.moveToNext()) {
                int i = mediaCursor.getInt(columnIndex2);
                String string = mediaCursor.getString(columnIndex);
                long j = mediaCursor.getLong(columnIndex3);
                long j2 = mediaCursor.getLong(columnIndex5);
                long j3 = mediaCursor.getLong(columnIndex4);
                if (string != null && new File(string).isFile()) {
                    arrayList.add(new MediaFile(string, i, j, j2, j3));
                }
            }
            mediaCursor.close();
        }
        return arrayList;
    }

    public final boolean hasMediaFiles() {
        Cursor mediaCursor = getMediaCursor();
        Integer numValueOf = mediaCursor != null ? Integer.valueOf(mediaCursor.getCount()) : null;
        if (mediaCursor != null) {
            mediaCursor.close();
        }
        return numValueOf == null || numValueOf.intValue() != 0;
    }

    @Bindable
    public final int getContinueButtonText() {
        if (this.bugReporterUtil.isPublicUser()) {
            return R.string.bug_report_submit_button;
        }
        return this.selectedFiles.isEmpty() ? R.string.bug_report_skip_button : R.string.bug_report_continue_button;
    }

    public final boolean isFileSelected(@NotNull MediaFile file) {
        Intrinsics.checkNotNullParameter(file, "file");
        return this.selectedFiles.contains(file.getFilePath());
    }

    public final void selectFile(@NotNull MediaFile file) {
        Intrinsics.checkNotNullParameter(file, "file");
        this.selectedFiles.add(file.getFilePath());
        this.selectedFileSize += file.getFileSize();
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.continueButtonText);
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.hasExceededFileSizeLimit);
    }

    public final void deselectFile(@NotNull MediaFile file) {
        Intrinsics.checkNotNullParameter(file, "file");
        this.selectedFiles.remove(file.getFilePath());
        this.selectedFileSize -= file.getFileSize();
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.continueButtonText);
        notifyPropertyChanged(androidx.databinding.library.baseAdapters.BR.hasExceededFileSizeLimit);
    }

    @Bindable
    public final boolean getHasExceededFileSizeLimit() {
        return this.selectedFileSize > SELECTED_FILE_SIZE_LIMIT;
    }

    /* compiled from: MediaViewModel.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
