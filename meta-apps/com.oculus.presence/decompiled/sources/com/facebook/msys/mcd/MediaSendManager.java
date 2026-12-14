package com.facebook.msys.mcd;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C0Sd;
import androidx.core.util.Preconditions;
import com.facebook.msys.mci.NetworkSession;
import com.facebook.msys.mci.NotificationCenter;
import com.facebook.simplejni.NativeHolder;
import java.io.File;
import java.io.IOException;

/* loaded from: classes.dex */
public class MediaSendManager {
    public static final int DISK_CACHE_MAX_SIZE = 104857600;
    public static final String MEDIA_SEND_CACHE = "media_send_cache";
    public final NativeHolder mNativeHolder;

    public static native NativeHolder initNativeHolder(NetworkSession networkSession, NotificationCenter notificationCenter, String str, int i);

    public static String getMediaSendCacheDirectoryPath(File file) {
        String str;
        if (file == null) {
            str = "Invalid cache directory: ";
        } else if (!file.exists() && !file.mkdir()) {
            str = "Cache directory not exists and fails to create it: ";
        } else {
            if (file.isDirectory()) {
                File A0g = AnonymousClass001.A0g(file, MEDIA_SEND_CACHE);
                if (A0g.exists() && !A0g.isDirectory() && A0g.exists()) {
                    A0g.delete();
                }
                if (A0g.exists() || A0g.mkdir()) {
                    file = A0g;
                }
                return file.getCanonicalPath();
            }
            str = "Cache directory is not a directory: ";
        }
        throw AnonymousClass000.A0X(AnonymousClass000.A0m(file, str).toString());
    }

    static {
        C0Sd.A00();
    }

    public MediaSendManager(NetworkSession networkSession, NotificationCenter notificationCenter, File file) {
        try {
            String mediaSendCacheDirectoryPath = getMediaSendCacheDirectoryPath(file);
            Preconditions.checkNotNull(networkSession, "Attempted to call MediaSendManager.initNativeHolder with null networkSession");
            Preconditions.checkNotNull(notificationCenter, "Attempted to call MediaSendManager.initNativeHolder with null notificationCenter");
            this.mNativeHolder = initNativeHolder(networkSession, notificationCenter, mediaSendCacheDirectoryPath, DISK_CACHE_MAX_SIZE);
        } catch (IOException e) {
            throw AnonymousClass002.A0o(AnonymousClass000.A0m(file, "Unable to get canonical path from: ").toString(), e);
        }
    }
}
