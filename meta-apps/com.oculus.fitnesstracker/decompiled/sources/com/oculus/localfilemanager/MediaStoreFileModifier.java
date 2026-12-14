package com.oculus.localfilemanager;

import X.AnonymousClass001;
import X.C0H2;
import android.content.Context;
import android.media.MediaScannerConnection;
import android.net.Uri;
import java.io.File;

/* loaded from: classes2.dex */
public class MediaStoreFileModifier {
    public static final String TAG = "MediaStoreFileModifier";

    public class MediaStoreFileModifierRequest {
        public final Context context;
        public final String filePath;
        public final Runnable onFailure;
        public final Runnable onSuccess;
        public final MediaStoreFileModifierRequestType type;

        public static MediaStoreFileModifierRequest create(Context context, String str, MediaStoreFileModifierRequestType mediaStoreFileModifierRequestType, Runnable runnable, Runnable runnable2) {
            return new MediaStoreFileModifierRequest(context, str, mediaStoreFileModifierRequestType, runnable, runnable2);
        }

        public MediaStoreFileModifierRequest(Context context, String str, MediaStoreFileModifierRequestType mediaStoreFileModifierRequestType, Runnable runnable, Runnable runnable2) {
            this.context = context;
            this.filePath = str;
            this.type = mediaStoreFileModifierRequestType;
            this.onSuccess = runnable;
            this.onFailure = runnable2;
        }
    }

    public enum MediaStoreFileModifierRequestType {
        DELETE_FILE
    }

    public static File getFile(String str) {
        if (str != null && !str.isEmpty()) {
            try {
                return new File(str);
            } catch (NullPointerException e) {
                C0H2.A03(TAG, "Unable to create File object from file path.", e);
            }
        }
        return null;
    }

    /* renamed from: com.oculus.localfilemanager.MediaStoreFileModifier$2, reason: invalid class name */
    public /* synthetic */ class AnonymousClass2 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileModifier$MediaStoreFileModifierRequestType;

        static {
            int[] iArr = new int[MediaStoreFileModifierRequestType.values().length];
            $SwitchMap$com$oculus$localfilemanager$MediaStoreFileModifier$MediaStoreFileModifierRequestType = iArr;
            try {
                AnonymousClass001.A0a(MediaStoreFileModifierRequestType.DELETE_FILE, iArr);
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    public static void modifyFile(MediaStoreFileModifierRequest mediaStoreFileModifierRequest) {
        File file = getFile(mediaStoreFileModifierRequest.filePath);
        if (file != null) {
            modifyFile(file, mediaStoreFileModifierRequest);
        } else {
            mediaStoreFileModifierRequest.onFailure.run();
        }
    }

    public static void updateMediaStoreIndexForFiles(final MediaStoreFileModifierRequest mediaStoreFileModifierRequest) {
        MediaScannerConnection.scanFile(mediaStoreFileModifierRequest.context, new String[]{mediaStoreFileModifierRequest.filePath}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.localfilemanager.MediaStoreFileModifier.1
            @Override // android.media.MediaScannerConnection.OnScanCompletedListener
            public void onScanCompleted(String str, Uri uri) {
                MediaStoreFileModifierRequest.this.onSuccess.run();
            }
        });
    }

    public static boolean deleteRecursive(File file) {
        File[] listFiles;
        if (file.isDirectory() && (listFiles = file.listFiles()) != null) {
            for (File file2 : listFiles) {
                if (!deleteRecursive(file2)) {
                    return false;
                }
            }
        }
        return file.delete();
    }

    public static void modifyFile(File file, MediaStoreFileModifierRequest mediaStoreFileModifierRequest) {
        if (mediaStoreFileModifierRequest.type.ordinal() != 0) {
            mediaStoreFileModifierRequest.onFailure.run();
        } else {
            try {
                if (deleteRecursive(file)) {
                    updateMediaStoreIndexForFiles(mediaStoreFileModifierRequest);
                    return;
                }
            } catch (SecurityException e) {
                C0H2.A03(TAG, "Files App failed to delete file due to access denial.", e);
                mediaStoreFileModifierRequest.onFailure.run();
            }
        }
        mediaStoreFileModifierRequest.onFailure.run();
    }
}
