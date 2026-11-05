package com.oculus.localfilemanager;

import android.content.Context;
import android.media.MediaScannerConnection;
import android.net.Uri;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.debug.log.BLog;
import java.io.File;

/* loaded from: classes.dex */
public class MediaStoreFileModifier {
    private static final String TAG = "MediaStoreFileModifier";

    public enum MediaStoreFileModifierRequestType {
        DELETE_FILE
    }

    public static class MediaStoreFileModifierRequest {
        private final Context context;
        public final String filePath;
        final Runnable onFailure;
        final Runnable onSuccess;
        final MediaStoreFileModifierRequestType type;

        private MediaStoreFileModifierRequest(Context context, String str, MediaStoreFileModifierRequestType mediaStoreFileModifierRequestType, Runnable runnable, Runnable runnable2) {
            this.context = context;
            this.filePath = str;
            this.type = mediaStoreFileModifierRequestType;
            this.onSuccess = runnable;
            this.onFailure = runnable2;
        }

        public static MediaStoreFileModifierRequest create(Context context, String str, MediaStoreFileModifierRequestType mediaStoreFileModifierRequestType, Runnable runnable, Runnable runnable2) {
            return new MediaStoreFileModifierRequest(context, str, mediaStoreFileModifierRequestType, runnable, runnable2);
        }
    }

    @VisibleForTesting
    static boolean deleteRecursive(File file) {
        File[] fileArrListFiles;
        if (file.isDirectory() && (fileArrListFiles = file.listFiles()) != null) {
            for (File file2 : fileArrListFiles) {
                if (!deleteRecursive(file2)) {
                    return false;
                }
            }
        }
        return file.delete();
    }

    @Nullable
    @VisibleForTesting
    static File getFile(String str) {
        if (str != null && !str.isEmpty()) {
            try {
                return new File(str);
            } catch (NullPointerException e) {
                BLog.e(TAG, "Unable to create File object from file path.", e);
            }
        }
        return null;
    }

    public static void modifyFile(MediaStoreFileModifierRequest mediaStoreFileModifierRequest) {
        File file = getFile(mediaStoreFileModifierRequest.filePath);
        if (file != null) {
            modifyFile(file, mediaStoreFileModifierRequest);
        } else {
            mediaStoreFileModifierRequest.onFailure.run();
        }
    }

    /* renamed from: com.oculus.localfilemanager.MediaStoreFileModifier$2, reason: invalid class name */
    static /* synthetic */ class AnonymousClass2 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$localfilemanager$MediaStoreFileModifier$MediaStoreFileModifierRequestType = new int[MediaStoreFileModifierRequestType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$localfilemanager$MediaStoreFileModifier$MediaStoreFileModifierRequestType[MediaStoreFileModifierRequestType.DELETE_FILE.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0028  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0033  */
    @androidx.annotation.VisibleForTesting
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void modifyFile(java.io.File r2, com.oculus.localfilemanager.MediaStoreFileModifier.MediaStoreFileModifierRequest r3) {
        /*
            int[] r0 = com.oculus.localfilemanager.MediaStoreFileModifier.AnonymousClass2.$SwitchMap$com$oculus$localfilemanager$MediaStoreFileModifier$MediaStoreFileModifierRequestType
            com.oculus.localfilemanager.MediaStoreFileModifier$MediaStoreFileModifierRequestType r1 = r3.type
            int r1 = r1.ordinal()
            r0 = r0[r1]
            r1 = 1
            if (r0 == r1) goto L13
            java.lang.Runnable r2 = r3.onFailure
            r2.run()
            goto L25
        L13:
            boolean r2 = deleteRecursive(r2)     // Catch: java.lang.SecurityException -> L18
            goto L26
        L18:
            r2 = move-exception
            java.lang.String r0 = com.oculus.localfilemanager.MediaStoreFileModifier.TAG
            java.lang.String r1 = "Files App failed to delete file due to access denial."
            com.facebook.debug.log.BLog.e(r0, r1, r2)
            java.lang.Runnable r2 = r3.onFailure
            r2.run()
        L25:
            r2 = 0
        L26:
            if (r2 == 0) goto L33
            java.lang.String r2 = com.oculus.localfilemanager.MediaStoreFileModifier.TAG
            java.lang.String r0 = "File successfully modified"
            com.facebook.debug.log.BLog.i(r2, r0)
            updateMediaStoreIndexForFiles(r3)
            goto L38
        L33:
            java.lang.Runnable r2 = r3.onFailure
            r2.run()
        L38:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.localfilemanager.MediaStoreFileModifier.modifyFile(java.io.File, com.oculus.localfilemanager.MediaStoreFileModifier$MediaStoreFileModifierRequest):void");
    }

    private static void updateMediaStoreIndexForFiles(final MediaStoreFileModifierRequest mediaStoreFileModifierRequest) {
        MediaScannerConnection.scanFile(mediaStoreFileModifierRequest.context, new String[]{mediaStoreFileModifierRequest.filePath}, null, new MediaScannerConnection.OnScanCompletedListener() { // from class: com.oculus.localfilemanager.MediaStoreFileModifier.1
            @Override // android.media.MediaScannerConnection.OnScanCompletedListener
            public void onScanCompleted(String str, Uri uri) {
                BLog.i(MediaStoreFileModifier.TAG, "Scanned completed: %s", str);
                BLog.i(MediaStoreFileModifier.TAG, "uri: %s", uri);
                mediaStoreFileModifierRequest.onSuccess.run();
            }
        });
    }
}
