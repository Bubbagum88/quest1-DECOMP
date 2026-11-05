package com.oculus.vrshell.panels;

import android.content.Context;
import android.net.Uri;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.core.content.FileProvider;
import com.oculus.identitymanagement.capabilities.contentprovider.CapabilitiesProviderContract;
import java.io.File;
import java.net.MalformedURLException;

/* loaded from: classes.dex */
public class AppMenuProvider extends FileProvider {
    private static final String APP_MENU_PACKAGE = "com.oculus.systemux";
    private static final int READ_PERMISSIONS = 65;
    private static final String TAG = "AppMenuProvider";
    private final String ICONS_DIR = "app-menu-icons";

    @Nullable
    private File mIconDirectory;

    @Nullable
    private File mIconFile;

    @Nullable
    private Uri mIconUri;

    @Nullable
    private String mPanelSessionId;

    public void initialize(Context context, String str, String str2) {
        if (AppMenuProviderUtils.GetSessionId(str2) == null) {
            throw new IllegalArgumentException("Invalid panelSessionId: " + str2);
        }
        this.mPanelSessionId = str2;
        initializeIconDirectory(context);
        cleanUpDirectory(context, str, this.mIconDirectory);
    }

    private void initializeIconDirectory(Context context) {
        this.mIconDirectory = AppMenuProviderUtils.getDirectory(context.getFilesDir(), "app-menu-icons");
    }

    private void cleanUpDirectory(Context context, String str, File file) {
        String name;
        String strGetSessionId;
        String str2 = this.mPanelSessionId;
        if (str2 == null) {
            throw new IllegalArgumentException("Must initialize AppMenuProvider before use. Did you call initialize()?");
        }
        String strGetSessionId2 = AppMenuProviderUtils.GetSessionId(str2);
        for (File file2 : file.listFiles()) {
            if (file2.isFile() && (strGetSessionId = AppMenuProviderUtils.GetSessionId((name = file2.getName()))) != null && !strGetSessionId2.equals(strGetSessionId)) {
                unregisterFile(context, Uri.parse(CapabilitiesProviderContract.SCHEME + str + "/" + file.getName() + "/" + name));
                file2.delete();
            }
        }
    }

    private File createIconFile() {
        String str = this.mPanelSessionId;
        if (str == null) {
            throw new IllegalArgumentException("Must initialize AppMenuProvider before use. Did you call initialize()?");
        }
        File file = new File(this.mIconDirectory, str);
        file.deleteOnExit();
        return file;
    }

    public Uri registerIconFromDataUri(Context context, String str, String str2) {
        File file = this.mIconDirectory;
        if (file == null || !file.exists()) {
            throw new IllegalArgumentException("The icon directory doesn't exists. Did you call initialize()?");
        }
        try {
            DataUri dataUri = new DataUri(str2);
            if (!AppMenuProviderUtils.isSupportedMime(dataUri.getMimeType())) {
                throw new IllegalArgumentException("The mime type isn't supported");
            }
            byte[] data = dataUri.getData();
            if (this.mIconFile == null) {
                this.mIconFile = createIconFile();
            }
            if (AppMenuProviderUtils.writeToFile(this.mIconFile, data)) {
                this.mIconUri = registerFile(context, this.mIconFile, str);
            }
            return this.mIconUri;
        } catch (MalformedURLException unused) {
            throw new IllegalArgumentException("DataUri isn't valid");
        }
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

    private Uri registerFile(Context context, File file, String str) {
        if (!file.exists()) {
            Log.e(TAG, "The provided file doesn't exist");
            throw new IllegalArgumentException("The provided file doesn't exist");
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

    private void unregisterFile(Context context, Uri uri) {
        context.revokeUriPermission("com.oculus.systemux", uri, 65);
        context.getContentResolver().delete(uri, null, null);
    }
}
