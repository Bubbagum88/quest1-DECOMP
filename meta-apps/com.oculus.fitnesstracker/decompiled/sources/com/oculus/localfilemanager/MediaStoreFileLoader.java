package com.oculus.localfilemanager;

import X.AnonymousClass000;
import X.C000200j;
import X.C06910gm;
import X.C0H2;
import android.content.Context;
import android.database.Cursor;
import android.media.MediaMetadataRetriever;
import android.net.Uri;
import android.os.Environment;
import android.provider.MediaStore;
import android.webkit.MimeTypeMap;
import com.oculus.localfilemanager.FileModel;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.io.File;
import java.io.FileFilter;
import java.io.IOException;
import java.util.ArrayList;

/* loaded from: classes2.dex */
public class MediaStoreFileLoader {
    public static final String ALL_FILTER_QUERY = "_data NOT LIKE '%/Oculus/Avatars%' AND _data NOT LIKE '%/Android/data%' AND _data NOT LIKE '%/Android/obb%' AND _data NOT LIKE '%/DCIM/.thumbnails%'";
    public static final String DOWNLOAD_FILTER_QUERY;
    public static final String DOWNLOAD_WITHOUT_MEDIA_FILTER_QUERY;
    public static final String IMAGE_FILTER_QUERY = "media_type = 1";
    public static final String LIMIT_QUERY_PARAM = "limit";
    public static final String MEDIA_FILTER_QUERY = "media_type = 1 OR media_type = 3";
    public static final String[] METADATA_PROJECTIONS;
    public static final String TAG = "MediaStoreFileLoader";
    public static final String VIDEO_FILTER_QUERY = "media_type = 3";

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

    public class MediaStoreFileLoaderRequest {
        public final FileCategoryFilter fileCategoryFilter;
        public final FileOrderingFilter fileOrderingFilter;
        public final String folder;
        public final int limit;
        public final boolean loadedAll;
        public final int loadedFilesCount;
        public final int offset;
        public final MediaStoreFileLoaderRequestType type;

        public static MediaStoreFileLoaderRequest create(int i, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter) {
            return new MediaStoreFileLoaderRequest(0, i, fileOrderingFilter, fileCategoryFilter, false, 0, null, MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE);
        }

        public MediaStoreFileLoaderRequest(int i, int i2, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter, boolean z, int i3, String str, MediaStoreFileLoaderRequestType mediaStoreFileLoaderRequestType) {
            this.offset = i;
            this.limit = i2;
            this.fileOrderingFilter = fileOrderingFilter;
            this.fileCategoryFilter = fileCategoryFilter;
            this.loadedAll = z;
            this.loadedFilesCount = i3;
            this.folder = str;
            this.type = mediaStoreFileLoaderRequestType;
        }

        public /* synthetic */ MediaStoreFileLoaderRequest(int i, int i2, FileOrderingFilter fileOrderingFilter, FileCategoryFilter fileCategoryFilter, boolean z, int i3, String str, MediaStoreFileLoaderRequestType mediaStoreFileLoaderRequestType, AnonymousClass1 anonymousClass1) {
            this(i, i2, fileOrderingFilter, fileCategoryFilter, z, i3, str, mediaStoreFileLoaderRequestType);
        }

        public static MediaStoreFileLoaderRequest create(String str, FileOrderingFilter fileOrderingFilter) {
            return new MediaStoreFileLoaderRequest(0, 0, fileOrderingFilter, FileCategoryFilter.ALL, false, 0, str, MediaStoreFileLoaderRequestType.FILES_AND_FOLDERS_IN_FOLDER);
        }
    }

    public enum MediaStoreFileLoaderRequestType {
        FILES_AND_FOLDERS_IN_FOLDER,
        FILES_IN_MEDIA_STORE
    }

    public static FileModel.FileType getFileType(int i, MimeTypeMap mimeTypeMap, String str) {
        return i == 3 ? FileModel.FileType.VIDEO : i == 1 ? FileModel.FileType.IMAGE : isKnownFileType(str, mimeTypeMap) ? FileModel.FileType.KNOWN : FileModel.FileType.UNKNOWN;
    }

    public MediaStoreFileLoaderResult getFilesAndFoldersInFolder(Context context, File file, String str, FileOrderingFilter fileOrderingFilter, Uri uri, MimeTypeMap mimeTypeMap, MediaMetadataRetriever mediaMetadataRetriever) {
        Cursor filesCursor = getFilesCursor(context, file, str, fileOrderingFilter, uri);
        return new MediaStoreFileLoaderResult(filesCursor == null ? AnonymousClass000.A0i() : getFiles(filesCursor, uri, mimeTypeMap, 0, true, mediaMetadataRetriever), null);
    }

    /* renamed from: com.oculus.localfilemanager.MediaStoreFileLoader$1, reason: invalid class name */
    public /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter;
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType;

        static {
            int[] iArr = new int[MediaStoreFileLoaderRequestType.values().length];
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$MediaStoreFileLoaderRequestType = iArr;
            try {
                C06910gm.A1C(MediaStoreFileLoaderRequestType.FILES_AND_FOLDERS_IN_FOLDER, iArr, 1);
            } catch (NoSuchFieldError unused) {
            }
            try {
                C06910gm.A1C(MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE, iArr, 2);
            } catch (NoSuchFieldError unused2) {
            }
            int[] iArr2 = new int[FileOrderingFilter.values().length];
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileOrderingFilter = iArr2;
            try {
                C06910gm.A1C(FileOrderingFilter.MOST_RECENT, iArr2, 1);
            } catch (NoSuchFieldError unused3) {
            }
            try {
                C06910gm.A1C(FileOrderingFilter.OLDEST, iArr2, 2);
            } catch (NoSuchFieldError unused4) {
            }
            try {
                C06910gm.A1C(FileOrderingFilter.LARGEST, iArr2, 3);
            } catch (NoSuchFieldError unused5) {
            }
            try {
                C06910gm.A1C(FileOrderingFilter.SMALLEST, iArr2, 4);
            } catch (NoSuchFieldError unused6) {
            }
            try {
                C06910gm.A1C(FileOrderingFilter.ALPHABET, iArr2, 5);
            } catch (NoSuchFieldError unused7) {
            }
            try {
                C06910gm.A1C(FileOrderingFilter.ALPHABET_REVERSE, iArr2, 6);
            } catch (NoSuchFieldError unused8) {
            }
            int[] iArr3 = new int[FileCategoryFilter.values().length];
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileLoader$FileCategoryFilter = iArr3;
            try {
                C06910gm.A1C(FileCategoryFilter.ALL, iArr3, 1);
            } catch (NoSuchFieldError unused9) {
            }
            try {
                C06910gm.A1C(FileCategoryFilter.DOWNLOADS, iArr3, 2);
            } catch (NoSuchFieldError unused10) {
            }
            try {
                C06910gm.A1C(FileCategoryFilter.DOWNLOADS_WITHOUT_MEDIA, iArr3, 3);
            } catch (NoSuchFieldError unused11) {
            }
            try {
                C06910gm.A1C(FileCategoryFilter.IMAGES, iArr3, 4);
            } catch (NoSuchFieldError unused12) {
            }
            try {
                C06910gm.A1C(FileCategoryFilter.VIDEOS, iArr3, 5);
            } catch (NoSuchFieldError unused13) {
            }
            try {
                C06910gm.A1C(FileCategoryFilter.MEDIA, iArr3, 6);
            } catch (NoSuchFieldError unused14) {
            }
        }
    }

    public class CursorIndices {
        public final int dateAdded;
        public final int height;
        public final int mediaType;
        public final int mimeType;
        public final int path;
        public final int size;
        public final int width;

        public CursorIndices(Cursor cursor) {
            this.path = cursor.getColumnIndex("_data");
            this.size = cursor.getColumnIndex("_size");
            this.height = cursor.getColumnIndex("height");
            this.width = cursor.getColumnIndex(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY);
            this.dateAdded = cursor.getColumnIndex("date_added");
            this.mimeType = cursor.getColumnIndex("mime_type");
            this.mediaType = cursor.getColumnIndex("media_type");
        }
    }

    public class HiddenFileFilter implements FileFilter {
        @Override // java.io.FileFilter
        public boolean accept(File file) {
            return !file.isHidden();
        }
    }

    public class MediaStoreFileLoaderResult {
        public final ArrayList files;
        public final MediaStoreFileLoaderRequest nextMediaStoreFileLoaderRequest;

        public MediaStoreFileLoaderResult(ArrayList arrayList, MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest) {
            this.files = arrayList;
            this.nextMediaStoreFileLoaderRequest = mediaStoreFileLoaderRequest;
        }
    }

    static {
        String str = Environment.DIRECTORY_DOWNLOADS;
        DOWNLOAD_FILTER_QUERY = C000200j.A0H("_data LIKE '%", str, "%' ");
        StringBuilder A0g = AnonymousClass000.A0g("_data LIKE '%");
        A0g.append(str);
        A0g.append("%' AND ");
        A0g.append("media_type");
        A0g.append(" != ");
        A0g.append(3);
        C06910gm.A1K(" AND ", "media_type", " != ", A0g);
        DOWNLOAD_WITHOUT_MEDIA_FILTER_QUERY = C06910gm.A0p(A0g, 1);
        METADATA_PROJECTIONS = new String[]{"_data", "media_type", "_size", "height", AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, "date_added", "mime_type"};
    }

    public static boolean isKnownFileType(String str, MimeTypeMap mimeTypeMap) {
        if (str.contains(".")) {
            return mimeTypeMap.hasExtension(str.substring(str.lastIndexOf(46) + 1));
        }
        return false;
    }

    public FileModel.FileData getFileData(File file, boolean z, Cursor cursor, CursorIndices cursorIndices, int i, MimeTypeMap mimeTypeMap, MediaMetadataRetriever mediaMetadataRetriever) {
        boolean isDirectory;
        if (file == null || !file.exists() || ((isDirectory = file.isDirectory()) && !z)) {
            return null;
        }
        try {
            String canonicalPath = file.getCanonicalPath();
            int i2 = cursor.getInt(cursorIndices.dateAdded);
            if (isDirectory) {
                File[] listFiles = file.listFiles(new HiddenFileFilter());
                return FileModel.FileData.createFolder(canonicalPath, i2, new FileModel.FolderMetadata(listFiles != null ? listFiles.length : 0), i);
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
                    String extractMetadata = mediaMetadataRetriever.extractMetadata(9);
                    if (extractMetadata != null) {
                        j2 = Long.parseLong(extractMetadata);
                    }
                } catch (IllegalArgumentException | RuntimeException e) {
                    C0H2.A07(TAG, "Unable to retrieve the video metadata, filePath = %s", e, canonicalPath);
                }
            }
            return FileModel.FileData.createFile(canonicalPath, i2, new FileModel.FileMetadata(j, i4, i3, fileType, string, j2), i);
        } catch (IOException unused) {
            return null;
        }
    }

    public MediaStoreFileLoaderResult getFiles(Context context, MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest, MediaMetadataRetriever mediaMetadataRetriever) {
        switch (mediaStoreFileLoaderRequest.type) {
            case FILES_AND_FOLDERS_IN_FOLDER:
                return getFilesAndFoldersInFolder(context, Environment.getExternalStorageDirectory(), mediaStoreFileLoaderRequest.folder, mediaStoreFileLoaderRequest.fileOrderingFilter, MediaStore.Files.getContentUri("external"), MimeTypeMap.getSingleton(), mediaMetadataRetriever);
            case FILES_IN_MEDIA_STORE:
                return getFilesInMediaStore(context, mediaStoreFileLoaderRequest.fileCategoryFilter, mediaStoreFileLoaderRequest.fileOrderingFilter, mediaStoreFileLoaderRequest.offset, mediaStoreFileLoaderRequest.limit, MediaStore.Files.getContentUri("external"), MimeTypeMap.getSingleton(), mediaStoreFileLoaderRequest.loadedFilesCount, mediaMetadataRetriever);
            default:
                throw AnonymousClass000.A0G("Invalid request type");
        }
    }

    public static Uri getContentUriWithPagination(Uri uri, int i, int i2) {
        return uri.buildUpon().appendQueryParameter(LIMIT_QUERY_PARAM, C000200j.A0H(String.valueOf(i), ",", String.valueOf(i2))).build();
    }

    public static String getFileFilterQueryFromCategory(FileCategoryFilter fileCategoryFilter) {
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

    public static String getFileSortingQueryFromOrdering(FileOrderingFilter fileOrderingFilter) {
        switch (fileOrderingFilter) {
            case LARGEST:
                return "_size DESC";
            case SMALLEST:
                return "_size ASC";
            case MOST_RECENT:
                return "date_added DESC";
            case OLDEST:
                return "date_added ASC";
            case ALPHABET:
                return "LOWER(_display_name) ASC";
            case ALPHABET_REVERSE:
                return "LOWER(_display_name) DESC";
            default:
                return null;
        }
    }

    public Cursor getFilesCursor(Context context, FileCategoryFilter fileCategoryFilter, FileOrderingFilter fileOrderingFilter, int i, int i2, Uri uri) {
        return context.getContentResolver().query(getContentUriWithPagination(uri, i, i2), METADATA_PROJECTIONS, getFileFilterQueryFromCategory(fileCategoryFilter), null, getFileSortingQueryFromOrdering(fileOrderingFilter));
    }

    public MediaStoreFileLoaderResult getFilesInMediaStore(Context context, FileCategoryFilter fileCategoryFilter, FileOrderingFilter fileOrderingFilter, int i, int i2, Uri uri, MimeTypeMap mimeTypeMap, int i3, MediaMetadataRetriever mediaMetadataRetriever) {
        MediaStoreFileLoaderRequest mediaStoreFileLoaderRequest;
        Cursor filesCursor;
        int i4 = i;
        ArrayList A0i = AnonymousClass000.A0i();
        while (A0i.size() < i2 && (filesCursor = getFilesCursor(context, fileCategoryFilter, fileOrderingFilter, i4, i2, uri)) != null) {
            if (filesCursor.getCount() == 0) {
                mediaStoreFileLoaderRequest = null;
                break;
            }
            A0i.addAll(getFiles(filesCursor, uri, mimeTypeMap, i3 + A0i.size(), false, mediaMetadataRetriever));
            i4 += i2;
        }
        mediaStoreFileLoaderRequest = new MediaStoreFileLoaderRequest(i4, i2, fileOrderingFilter, fileCategoryFilter, false, A0i.size(), null, MediaStoreFileLoaderRequestType.FILES_IN_MEDIA_STORE);
        return new MediaStoreFileLoaderResult(A0i, mediaStoreFileLoaderRequest);
    }

    public ArrayList getFiles(Cursor cursor, Uri uri, MimeTypeMap mimeTypeMap, int i, boolean z, MediaMetadataRetriever mediaMetadataRetriever) {
        FileModel.FileData fileData;
        CursorIndices cursorIndices = new CursorIndices(cursor);
        ArrayList A0i = AnonymousClass000.A0i();
        while (cursor.moveToNext()) {
            String string = cursor.getString(cursorIndices.path);
            if (string != null && (fileData = getFileData(new File(string), z, cursor, cursorIndices, i + A0i.size(), mimeTypeMap, mediaMetadataRetriever)) != null) {
                A0i.add(fileData);
            }
        }
        cursor.close();
        return A0i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x0008, code lost:
    
        if (r12.equals("") != false) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public android.database.Cursor getFilesCursor(android.content.Context r10, java.io.File r11, java.lang.String r12, com.oculus.localfilemanager.MediaStoreFileLoader.FileOrderingFilter r13, android.net.Uri r14) {
        /*
            r9 = this;
            if (r12 == 0) goto La
            java.lang.String r0 = ""
            boolean r0 = r12.equals(r0)     // Catch: java.io.IOException -> L49
            if (r0 == 0) goto Le
        La:
            java.lang.String r12 = r11.getCanonicalPath()     // Catch: java.io.IOException -> L49
        Le:
            java.lang.String r0 = "/"
            java.lang.String r2 = X.C000200j.A0E(r12, r0)     // Catch: java.io.IOException -> L49
            android.content.ContentResolver r3 = r10.getContentResolver()     // Catch: java.io.IOException -> L49
            java.lang.String[] r5 = com.oculus.localfilemanager.MediaStoreFileLoader.METADATA_PROJECTIONS     // Catch: java.io.IOException -> L49
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0e()     // Catch: java.io.IOException -> L49
            java.lang.String r0 = "_data LIKE '"
            r1.append(r0)     // Catch: java.io.IOException -> L49
            r1.append(r2)     // Catch: java.io.IOException -> L49
            java.lang.String r0 = "%' AND "
            r1.append(r0)     // Catch: java.io.IOException -> L49
            java.lang.String r0 = "_data"
            r1.append(r0)     // Catch: java.io.IOException -> L49
            java.lang.String r0 = " NOT LIKE '"
            r1.append(r0)     // Catch: java.io.IOException -> L49
            r1.append(r2)     // Catch: java.io.IOException -> L49
            java.lang.String r0 = "%/%'"
            java.lang.String r6 = X.AnonymousClass000.A0P(r0, r1)     // Catch: java.io.IOException -> L49
            r7 = 0
            java.lang.String r8 = getFileSortingQueryFromOrdering(r13)     // Catch: java.io.IOException -> L49
            r4 = r14
            android.database.Cursor r0 = r3.query(r4, r5, r6, r7, r8)     // Catch: java.io.IOException -> L49
            return r0
        L49:
            r2 = move-exception
            java.lang.String r1 = com.oculus.localfilemanager.MediaStoreFileLoader.TAG
            java.lang.String r0 = "couldn't get external storage canonical path"
            X.C0H2.A03(r1, r0, r2)
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localfilemanager.MediaStoreFileLoader.getFilesCursor(android.content.Context, java.io.File, java.lang.String, com.oculus.localfilemanager.MediaStoreFileLoader$FileOrderingFilter, android.net.Uri):android.database.Cursor");
    }
}
