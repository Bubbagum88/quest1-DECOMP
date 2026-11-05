package com.oculus.localfilemanager;

import android.content.Context;
import android.database.Cursor;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Environment;
import android.provider.MediaStore;
import android.webkit.MimeTypeMap;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.debug.log.BLog;
import com.oculus.localfilemanager.FileModel;
import java.io.File;
import java.io.FileFilter;
import java.io.IOException;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class MediaStoreFileLoader {
    private static final String ALL_FILTER_QUERY = "_data NOT LIKE '%/Oculus/Avatars%' AND _data NOT LIKE '%/Android/data%' AND _data NOT LIKE '%/Android/obb%' AND _data NOT LIKE '%/DCIM/.thumbnails%'";
    private static final String IMAGE_FILTER_QUERY = "media_type = 1";
    private static final String LIMIT_QUERY_PARAM = "limit";
    private static final String MEDIA_FILTER_QUERY = "media_type = 1 OR media_type = 3";
    private static final String TAG = "MediaStoreFileLoader";
    private static final String VIDEO_FILTER_QUERY = "media_type = 3";
    private static final String DOWNLOAD_FILTER_QUERY = "_data LIKE '%" + Environment.DIRECTORY_DOWNLOADS + "%' ";
    private static final String DOWNLOAD_WITHOUT_MEDIA_FILTER_QUERY = "_data LIKE '%" + Environment.DIRECTORY_DOWNLOADS + "%' AND media_type != 3 AND media_type != 1";
    private static final String[] METADATA_PROJECTIONS = {"_data", "media_type", "_size", "height", "width", "date_added", "mime_type"};

    public enum FileCategoryFilter {
        ALL,
        DOWNLOADS,
        DOWNLOADS_WITHOUT_MEDIA,
        IMAGES,
        VIDEOS,
        MEDIA
    }

    public enum FileOrderingFilter {
        LARGEST,
        SMALLEST,
        MOST_RECENT,
        OLDEST,
        ALPHABET,
        ALPHABET_REVERSE
    }

    enum MediaStoreFileLoaderRequestType {
        FILES_AND_FOLDERS_IN_FOLDER,
        FILES_IN_MEDIA_STORE
    }

    private static boolean isKnownFileType(String str, MimeTypeMap mimeTypeMap) {
        if (str.contains(".")) {
            return mimeTypeMap.hasExtension(str.substring(str.lastIndexOf(46) + 1));
        }
        return false;
    }

    public static class MediaStoreFileLoaderRequest {
        public final FileCategoryFilter fileCategoryFilter;
        public final FileOrderingFilter fileOrderingFilter;

        @Nullable
        public final String folder;
        public final int limit;
        public final boolean loadedAll;
        public final int loadedFilesCount;
        public final int offset;
        final MediaStoreFileLoaderRequestType type;

        /* synthetic */ MediaStoreFileLoaderRequest(int i, int i2, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter, boolean z, int i3, String str, MediaStoreFileLoaderRequestType mediaStoreFileLoaderRequestType, AnonymousClass1 anonymousClass1) {
            this(i, i2, fileOrderingFilter, fileCategoryFilter, z, i3, str, mediaStoreFileLoaderRequestType);
        }

        private MediaStoreFileLoaderRequest(int i, int i2, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter, boolean z, int i3, @Nullable String str, MediaStoreFileLoaderRequestType mediaStoreFileLoaderRequestType) {
            this.offset = i;
            this.limit = i2;
            this.fileOrderingFilter = fileOrderingFilter;
            this.fileCategoryFilter = fileCategoryFilter;
            this.loadedAll = z;
            this.loadedFilesCount = i3;
            this.folder = str;
            this.type = mediaStoreFileLoaderRequestType;
        }

        public static MediaStoreFileLoaderRequest create(int i, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter) {
            return new MediaStoreFileLoaderRequest(0, i, fileOrderingFilter, fileCategoryFilter, false, 0, null, MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE);
        }

        public static MediaStoreFileLoaderRequest create(@Nullable String str, FileOrderingFilter fileOrderingFilter) {
            return new MediaStoreFileLoaderRequest(0, 0, fileOrderingFilter, FileCategoryFilter.ALL, false, 0, str, MediaStoreFileLoaderRequestType.FILES_AND_FOLDERS_IN_FOLDER);
        }
    }

    @VisibleForTesting
    static class HiddenFileFilter implements FileFilter {
        HiddenFileFilter() {
        }

        @Override // java.io.FileFilter
        public boolean accept(File file) {
            return !file.isHidden();
        }
    }

    public static class MediaStoreFileLoaderResult {
        public final ArrayList<FileModel.FileData> files;

        @Nullable
        public final MediaStoreFileLoaderRequest nextMediaStoreFileLoaderRequest;

        public MediaStoreFileLoaderResult(ArrayList<FileModel.FileData> arrayList, @Nullable MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest) {
            this.files = arrayList;
            this.nextMediaStoreFileLoaderRequest = mediaStoreFileLoaderRequest;
        }
    }

    @VisibleForTesting
    static class CursorIndices {
        public final int dateAdded;
        public final int height;
        public final int mediaType;
        public final int mimeType;
        public final int path;
        public final int size;
        public final int width;

        CursorIndices(Cursor cursor) {
            this.path = cursor.getColumnIndex("_data");
            this.size = cursor.getColumnIndex("_size");
            this.height = cursor.getColumnIndex("height");
            this.width = cursor.getColumnIndex("width");
            this.dateAdded = cursor.getColumnIndex("date_added");
            this.mimeType = cursor.getColumnIndex("mime_type");
            this.mediaType = cursor.getColumnIndex("media_type");
        }
    }

    @VisibleForTesting
    static FileModel.FileType getFileType(int i, MimeTypeMap mimeTypeMap, String str) {
        if (i == 3) {
            return FileModel.FileType.VIDEO;
        }
        if (i == 1) {
            return FileModel.FileType.IMAGE;
        }
        return isKnownFileType(str, mimeTypeMap) ? FileModel.FileType.KNOWN : FileModel.FileType.UNKNOWN;
    }

    @Nullable
    private static String getFileFilterQueryFromCategory(FileCategoryFilter fileCategoryFilter) {
        switch (fileCategoryFilter) {
            case ALL:
                return ALL_FILTER_QUERY;
            case DOWNLOADS:
                return DOWNLOAD_FILTER_QUERY;
            case DOWNLOADS_WITHOUT_MEDIA:
                return DOWNLOAD_WITHOUT_MEDIA_FILTER_QUERY;
            case IMAGES:
                return IMAGE_FILTER_QUERY;
            case VIDEOS:
                return VIDEO_FILTER_QUERY;
            case MEDIA:
                return MEDIA_FILTER_QUERY;
            default:
                return null;
        }
    }

    @Nullable
    private static String getFileSortingQueryFromOrdering(FileOrderingFilter fileOrderingFilter) {
        switch (fileOrderingFilter) {
            case MOST_RECENT:
                return "date_added DESC";
            case OLDEST:
                return "date_added ASC";
            case LARGEST:
                return "_size DESC";
            case SMALLEST:
                return "_size ASC";
            case ALPHABET:
                return "LOWER(_display_name) ASC";
            case ALPHABET_REVERSE:
                return "LOWER(_display_name) DESC";
            default:
                return null;
        }
    }

    private static Uri getContentUriWithPagination(Uri uri, int i, int i2) {
        return uri.buildUpon().appendQueryParameter(LIMIT_QUERY_PARAM, String.valueOf(i) + "," + String.valueOf(i2)).build();
    }

    @Nullable
    @VisibleForTesting
    FileModel.FileData getFileData(File file, boolean z, Cursor cursor, CursorIndices cursorIndices, int i, MimeTypeMap mimeTypeMap, MediaMetadataRetriever mediaMetadataRetriever) throws IOException, IllegalArgumentException {
        if (file == null || !file.exists()) {
            return null;
        }
        boolean zIsDirectory = file.isDirectory();
        if (zIsDirectory && !z) {
            return null;
        }
        try {
            String canonicalPath = file.getCanonicalPath();
            int i2 = cursor.getInt(cursorIndices.dateAdded);
            if (zIsDirectory) {
                File[] fileArrListFiles = file.listFiles(new HiddenFileFilter());
                return FileModel.FileData.createFolder(canonicalPath, i2, new FileModel.FolderMetadata(fileArrListFiles != null ? fileArrListFiles.length : 0), i);
            }
            long j = cursor.getLong(cursorIndices.size);
            int i3 = cursor.getInt(cursorIndices.height);
            int i4 = cursor.getInt(cursorIndices.width);
            FileModel.FileType fileType = getFileType(cursor.getInt(cursorIndices.mediaType), mimeTypeMap, canonicalPath);
            String string = cursor.getString(cursorIndices.mimeType);
            long j2 = 0;
            if (fileType == FileModel.FileType.VIDEO) {
                try {
                    mediaMetadataRetriever.setDataSource(canonicalPath);
                    String strExtractMetadata = mediaMetadataRetriever.extractMetadata(9);
                    if (strExtractMetadata != null) {
                        j2 = Long.parseLong(strExtractMetadata);
                    }
                } catch (IllegalArgumentException e) {
                    BLog.e(TAG, e, "Unable to retrieve the video metadata, filePath = %s", canonicalPath);
                } catch (RuntimeException e2) {
                    BLog.e(TAG, e2, "Unable to retrieve the video metadata, filePath = %s", canonicalPath);
                }
            }
            return FileModel.FileData.createFile(canonicalPath, i2, new FileModel.FileMetadata(j, i4, i3, fileType, string, j2), i);
        } catch (IOException unused) {
            return null;
        }
    }

    @Nullable
    @VisibleForTesting
    Cursor getFilesCursor(Context context, FileCategoryFilter fileCategoryFilter, FileOrderingFilter fileOrderingFilter, int i, int i2, Uri uri) {
        return context.getContentResolver().query(getContentUriWithPagination(uri, i, i2), METADATA_PROJECTIONS, getFileFilterQueryFromCategory(fileCategoryFilter), null, getFileSortingQueryFromOrdering(fileOrderingFilter));
    }

    @Nullable
    @VisibleForTesting
    Cursor getFilesCursor(Context context, File file, @Nullable String str, FileOrderingFilter fileOrderingFilter, Uri uri) throws IOException {
        try {
            StringBuilder sb = new StringBuilder();
            if (str == null || str.equals("")) {
                str = file.getCanonicalPath();
            }
            sb.append(str);
            sb.append("/");
            String string = sb.toString();
            return context.getContentResolver().query(uri, METADATA_PROJECTIONS, "_data LIKE '" + string + "%' AND _data NOT LIKE '" + string + "%/%'", null, getFileSortingQueryFromOrdering(fileOrderingFilter));
        } catch (IOException e) {
            BLog.e(TAG, "couldn't get external storage canonical path", e);
            return null;
        }
    }

    @VisibleForTesting
    ArrayList<FileModel.FileData> getFiles(Cursor cursor, Uri uri, MimeTypeMap mimeTypeMap, int i, boolean z, MediaMetadataRetriever mediaMetadataRetriever) {
        FileModel.FileData fileData;
        CursorIndices cursorIndices = new CursorIndices(cursor);
        ArrayList<FileModel.FileData> arrayList = new ArrayList<>();
        while (cursor.moveToNext()) {
            String string = cursor.getString(cursorIndices.path);
            if (string != null && (fileData = getFileData(new File(string), z, cursor, cursorIndices, i + arrayList.size(), mimeTypeMap, mediaMetadataRetriever)) != null) {
                arrayList.add(fileData);
            }
        }
        cursor.close();
        return arrayList;
    }

    @VisibleForTesting
    MediaStoreFileLoaderResult getFilesInMediaStore(Context context, FileCategoryFilter fileCategoryFilter, FileOrderingFilter fileOrderingFilter, int i, int i2, Uri uri, MimeTypeMap mimeTypeMap, int i3, MediaMetadataRetriever mediaMetadataRetriever) {
        ArrayList arrayList = new ArrayList();
        int i4 = i;
        while (arrayList.size() < i2) {
            Cursor filesCursor = getFilesCursor(context, fileCategoryFilter, fileOrderingFilter, i4, i2, uri);
            if (filesCursor == null) {
                return new MediaStoreFileLoaderResult(arrayList, new MediaStoreFileLoaderRequest(i4, i2, fileOrderingFilter, fileCategoryFilter, false, arrayList.size(), null, MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE, null));
            }
            if (filesCursor.getCount() == 0) {
                return new MediaStoreFileLoaderResult(arrayList, null);
            }
            arrayList.addAll(getFiles(filesCursor, uri, mimeTypeMap, i3 + arrayList.size(), false, mediaMetadataRetriever));
            i4 += i2;
        }
        return new MediaStoreFileLoaderResult(arrayList, new MediaStoreFileLoaderRequest(i4, i2, fileOrderingFilter, fileCategoryFilter, false, arrayList.size(), null, MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE, null));
    }

    @VisibleForTesting
    MediaStoreFileLoaderResult getFilesAndFoldersInFolder(Context context, File file, @Nullable String str, FileOrderingFilter fileOrderingFilter, Uri uri, MimeTypeMap mimeTypeMap, MediaMetadataRetriever mediaMetadataRetriever) throws IOException {
        Cursor filesCursor = getFilesCursor(context, file, str, fileOrderingFilter, uri);
        if (filesCursor == null) {
            return new MediaStoreFileLoaderResult(new ArrayList(), null);
        }
        return new MediaStoreFileLoaderResult(getFiles(filesCursor, uri, mimeTypeMap, 0, true, mediaMetadataRetriever), null);
    }

    /* renamed from: com.oculus.localfilemanager.MediaStoreFileLoader$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType = new int[MediaStoreFileLoaderRequestType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType[MediaStoreFileLoaderRequestType.FILES_AND_FOLDERS_IN_FOLDER.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType[MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter = new int[FileOrderingFilter.values().length];
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.MOST_RECENT.ordinal()] = 1;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.OLDEST.ordinal()] = 2;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.LARGEST.ordinal()] = 3;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.SMALLEST.ordinal()] = 4;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.ALPHABET.ordinal()] = 5;
            } catch (NoSuchFieldError unused7) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter[FileOrderingFilter.ALPHABET_REVERSE.ordinal()] = 6;
            } catch (NoSuchFieldError unused8) {
            }
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter = new int[FileCategoryFilter.values().length];
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.ALL.ordinal()] = 1;
            } catch (NoSuchFieldError unused9) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.DOWNLOADS.ordinal()] = 2;
            } catch (NoSuchFieldError unused10) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.DOWNLOADS_WITHOUT_MEDIA.ordinal()] = 3;
            } catch (NoSuchFieldError unused11) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.IMAGES.ordinal()] = 4;
            } catch (NoSuchFieldError unused12) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.VIDEOS.ordinal()] = 5;
            } catch (NoSuchFieldError unused13) {
            }
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter[FileCategoryFilter.MEDIA.ordinal()] = 6;
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    @VisibleForTesting
    public MediaStoreFileLoaderResult getFiles(Context context, MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest, MediaMetadataRetriever mediaMetadataRetriever) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType[mediaStoreFileLoaderRequest.type.ordinal()];
        if (i == 1) {
            return getFilesAndFoldersInFolder(context, Environment.getExternalStorageDirectory(), mediaStoreFileLoaderRequest.folder, mediaStoreFileLoaderRequest.fileOrderingFilter, MediaStore.Files.getContentUri("external"), MimeTypeMap.getSingleton(), mediaMetadataRetriever);
        }
        if (i == 2) {
            return getFilesInMediaStore(context, mediaStoreFileLoaderRequest.fileCategoryFilter, mediaStoreFileLoaderRequest.fileOrderingFilter, mediaStoreFileLoaderRequest.offset, mediaStoreFileLoaderRequest.limit, MediaStore.Files.getContentUri("external"), MimeTypeMap.getSingleton(), mediaStoreFileLoaderRequest.loadedFilesCount, mediaMetadataRetriever);
        }
        throw new IllegalStateException("Invalid request type");
    }
}
