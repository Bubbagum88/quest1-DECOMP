package com.facebook.internal;

import android.graphics.Bitmap;
import android.net.Uri;
import android.util.Log;
import com.facebook.FacebookContentProvider;
import com.facebook.FacebookException;
import com.facebook.GraphRequest;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.net.URLEncoder;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.UUID;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C08530qc;
import kotlin.C08540qd;

/* loaded from: classes2.dex */
public final class NativeAppCallAttachmentStore {
    public static final String ATTACHMENTS_DIR_NAME = "com.facebook.NativeAppCallAttachmentStore.files";
    public static final String TAG = "com.facebook.internal.NativeAppCallAttachmentStore";
    public static File attachmentsDirectory;

    public static void cleanupAttachmentsForCall(UUID uuid) {
        File attachmentsDirectoryForCall = getAttachmentsDirectoryForCall(uuid, false);
        if (attachmentsDirectoryForCall != null) {
            Utility.deleteDirectory(attachmentsDirectoryForCall);
        }
    }

    public static final class Attachment {
        public final String attachmentName;
        public final String attachmentUrl;
        public Bitmap bitmap;
        public final UUID callId;
        public boolean isContentUri;
        public Uri originalUri;
        public boolean shouldCreateFile;

        public Attachment(UUID uuid, Bitmap bitmap, Uri uri) {
            String strA02;
            this.callId = uuid;
            this.bitmap = bitmap;
            this.originalUri = uri;
            boolean z = true;
            if (uri != null) {
                String scheme = uri.getScheme();
                if ("content".equalsIgnoreCase(scheme)) {
                    this.isContentUri = true;
                    if (uri.getAuthority() == null || uri.getAuthority().startsWith("media")) {
                        z = false;
                    }
                } else if (!GraphRequest.ATTACHMENT_FILENAME_PREFIX.equalsIgnoreCase(uri.getScheme())) {
                    if (!Utility.isWebUri(uri)) {
                        strA02 = C003303x.A02("Unsupported scheme for media Uri : ", scheme);
                        throw C08540qd.A0K(strA02);
                    }
                }
                this.shouldCreateFile = z;
            } else {
                if (bitmap == null) {
                    strA02 = "Cannot share media without a bitmap or Uri set";
                    throw C08540qd.A0K(strA02);
                }
                this.shouldCreateFile = z;
            }
            this.attachmentName = !this.shouldCreateFile ? null : C08530qc.A0f();
            this.attachmentUrl = !this.shouldCreateFile ? this.originalUri.toString() : FacebookContentProvider.getAttachmentUrl(C08540qd.A0k(), uuid, this.attachmentName);
        }

        public String getAttachmentUrl() {
            return this.attachmentUrl;
        }
    }

    public static void addAttachments(Collection<Attachment> collection) {
        if (collection == null || collection.size() == 0) {
            return;
        }
        if (attachmentsDirectory == null) {
            cleanupAllAttachments();
        }
        ensureAttachmentsDirectoryExists();
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        try {
            for (Attachment attachment : collection) {
                if (attachment.shouldCreateFile) {
                    File attachmentFile = getAttachmentFile(attachment.callId, attachment.attachmentName, true);
                    arrayListA0j.add(attachmentFile);
                    Bitmap bitmap = attachment.bitmap;
                    if (bitmap != null) {
                        processAttachmentBitmap(bitmap, attachmentFile);
                    } else {
                        Uri uri = attachment.originalUri;
                        if (uri != null) {
                            processAttachmentFile(uri, attachment.isContentUri, attachmentFile);
                        }
                    }
                }
            }
        } catch (IOException e) {
            Log.e(TAG, AnonymousClass000.A0T("Got unexpected exception:", e));
            Iterator it = arrayListA0j.iterator();
            while (it.hasNext()) {
                try {
                    ((File) it.next()).delete();
                } catch (Exception unused) {
                }
            }
            throw new FacebookException(e);
        }
    }

    public static Attachment createAttachment(UUID uuid, Bitmap bitmap) {
        Validate.notNull(uuid, "callId");
        Validate.notNull(bitmap, "attachmentBitmap");
        return new Attachment(uuid, bitmap, null);
    }

    public static synchronized File getAttachmentsDirectory() {
        File fileA0C;
        fileA0C = attachmentsDirectory;
        if (fileA0C == null) {
            fileA0C = AnonymousClass000.A0C(C08530qc.A05().getCacheDir(), ATTACHMENTS_DIR_NAME);
            attachmentsDirectory = fileA0C;
        }
        return fileA0C;
    }

    public static File getAttachmentsDirectoryForCall(UUID uuid, boolean z) {
        File file = attachmentsDirectory;
        if (file == null) {
            return null;
        }
        File fileA0C = AnonymousClass000.A0C(file, uuid.toString());
        if (!z || fileA0C.exists()) {
            return fileA0C;
        }
        fileA0C.mkdirs();
        return fileA0C;
    }

    public static void processAttachmentBitmap(Bitmap bitmap, File file) throws IOException {
        FileOutputStream fileOutputStream = new FileOutputStream(file);
        try {
            bitmap.compress(Bitmap.CompressFormat.JPEG, 100, fileOutputStream);
        } finally {
            try {
                fileOutputStream.close();
            } catch (IOException unused) {
            }
        }
    }

    public static void processAttachmentFile(Uri uri, boolean z, File file) throws IOException {
        FileOutputStream fileOutputStream = new FileOutputStream(file);
        try {
            Utility.copyAndCloseInputStream(!z ? new FileInputStream(uri.getPath()) : C08530qc.A05().getContentResolver().openInputStream(uri), fileOutputStream);
        } finally {
            try {
                fileOutputStream.close();
            } catch (IOException unused) {
            }
        }
    }

    public static void cleanupAllAttachments() {
        Utility.deleteDirectory(getAttachmentsDirectory());
    }

    public static File ensureAttachmentsDirectoryExists() {
        File attachmentsDirectory2 = getAttachmentsDirectory();
        attachmentsDirectory2.mkdirs();
        return attachmentsDirectory2;
    }

    public static File getAttachmentFile(UUID uuid, String str, boolean z) throws IOException {
        File attachmentsDirectoryForCall = getAttachmentsDirectoryForCall(uuid, z);
        File fileA0C = null;
        if (attachmentsDirectoryForCall == null) {
            return null;
        }
        try {
            fileA0C = AnonymousClass000.A0C(attachmentsDirectoryForCall, URLEncoder.encode(str, "UTF-8"));
            return fileA0C;
        } catch (UnsupportedEncodingException unused) {
            return fileA0C;
        }
    }

    public static File openAttachment(UUID uuid, String str) throws FileNotFoundException {
        if (Utility.isNullOrEmpty(str) || uuid == null) {
            throw new FileNotFoundException();
        }
        try {
            return getAttachmentFile(uuid, str, false);
        } catch (IOException unused) {
            throw new FileNotFoundException();
        }
    }

    public static Attachment createAttachment(UUID uuid, Uri uri) {
        Validate.notNull(uuid, "callId");
        Validate.notNull(uri, "attachmentUri");
        return new Attachment(uuid, null, uri);
    }
}
