package com.oculus.vrshell.panels;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.content.FileProvider;
import java.io.File;
import java.net.MalformedURLException;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;

/* loaded from: classes2.dex */
public class AppMenuProvider extends FileProvider {
    public static final String APP_MENU_PACKAGE = "com.oculus.systemux";
    public static final int READ_PERMISSIONS = 65;
    public static final String TAG = "AppMenuProvider";
    public final String ICONS_DIR = "app-menu-icons";

    @Nullable
    public File mIconDirectory;

    @Nullable
    public File mIconFile;

    @Nullable
    public Uri mIconUri;

    @Nullable
    public String mPanelSessionId;

    private void cleanUpDirectory(Context context, String str, File file) {
        String name;
        String GetSessionId;
        String str2 = this.mPanelSessionId;
        if (str2 == null) {
            throw AnonymousClass001.A0M("Must initialize AppMenuProvider before use. Did you call initialize()?");
        }
        String GetSessionId2 = AppMenuProviderUtils.GetSessionId(str2);
        for (File file2 : file.listFiles()) {
            if (file2.isFile() && (GetSessionId = AppMenuProviderUtils.GetSessionId((name = file2.getName()))) != null && !GetSessionId2.equals(GetSessionId)) {
                unregisterFile(context, Uri.parse(C03K.A0G("content://", str, "/", file.getName(), "/", name)));
                file2.delete();
            }
        }
    }

    private File createIconFile() {
        String str = this.mPanelSessionId;
        if (str == null) {
            throw AnonymousClass001.A0M("Must initialize AppMenuProvider before use. Did you call initialize()?");
        }
        File A01 = AnonymousClass002.A01(this.mIconDirectory, str);
        A01.deleteOnExit();
        return A01;
    }

    private void unregisterFile(Context context, Uri uri) {
        context.revokeUriPermission("com.oculus.systemux", uri, 65);
        context.getContentResolver().delete(uri, null, null);
    }

    public void clearIcon(Context context) {
        Uri uri = this.mIconUri;
        if (uri != null) {
            unregisterFile(context, uri);
            this.mIconUri = null;
        }
        File file = this.mIconFile;
        if (file != null) {
            file.delete();
            this.mIconFile = null;
        }
    }

    public Uri registerIconFromDataUri(Context context, String str, String str2) {
        File file = this.mIconDirectory;
        if (file == null || !file.exists()) {
            throw AnonymousClass001.A0M("The icon directory doesn't exists. Did you call initialize()?");
        }
        try {
            DataUri dataUri = new DataUri(str2);
            if (!AppMenuProviderUtils.isSupportedMime(dataUri.mMimeType)) {
                throw AnonymousClass001.A0M("The mime type isn't supported");
            }
            byte[] bArr = dataUri.mData;
            File file2 = this.mIconFile;
            if (file2 == null) {
                file2 = createIconFile();
                this.mIconFile = file2;
            }
            if (AppMenuProviderUtils.writeToFile(file2, bArr)) {
                this.mIconUri = registerFile(context, this.mIconFile, str);
            }
            return this.mIconUri;
        } catch (MalformedURLException unused) {
            throw AnonymousClass001.A0M("DataUri isn't valid");
        }
    }

    private void initializeIconDirectory(Context context) {
        this.mIconDirectory = AppMenuProviderUtils.getDirectory(context.getFilesDir(), "app-menu-icons");
    }

    private Uri registerFile(Context context, File file, String str) {
        if (!file.exists()) {
            Log.e(TAG, "The provided file doesn't exist");
            throw AnonymousClass001.A0M("The provided file doesn't exist");
        }
        try {
            Uri uriForFile = FileProvider.getUriForFile(context, str, file);
            context.grantUriPermission("com.oculus.systemux", uriForFile, 65);
            return uriForFile;
        } catch (IllegalArgumentException e) {
            Log.e(TAG, "The file is outside the paths supported by the provider", e);
            throw e;
        }
    }

    public void initialize(Context context, String str, String str2) {
        if (AppMenuProviderUtils.GetSessionId(str2) == null) {
            throw AnonymousClass001.A0M(C03K.A05("Invalid panelSessionId: ", str2));
        }
        this.mPanelSessionId = str2;
        initializeIconDirectory(context);
        cleanUpDirectory(context, str, this.mIconDirectory);
    }
}
