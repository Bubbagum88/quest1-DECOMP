package com.oculus.libraryapi;

import android.annotation.TargetApi;
import android.content.ContentResolver;
import android.content.Context;
import android.database.Cursor;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import com.oculus.library.model.App;
import com.oculus.library.utils.app.AppConverter;
import com.oculus.library.utils.app.AssetConverter;
import java.util.ArrayList;
import java.util.HashMap;

@TargetApi(29)
/* loaded from: classes.dex */
public final class OVRLibrary {
    private final AppConverter mAppConverter;
    private final ContentResolver mContentResolver;
    protected final Context mContext;
    private final HashMap<Object, ArrayList<Object>> mEntitlementListeners = new HashMap<>();
    private final HashMap<Object, ArrayList<Object>> mInstallListeners = new HashMap<>();
    private final HashMap<Object, ArrayList<Object>> mDownloadListeners = new HashMap<>();
    private final AssetConverter mAssetConverter = new AssetConverter();
    private final Uri mOCMSLibraryProviderUri = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").build();

    public OVRLibrary(Context context) {
        this.mContext = context.getApplicationContext();
        this.mContentResolver = this.mContext.getContentResolver();
        this.mAppConverter = new AppConverter(this.mContext.getPackageManager());
    }

    public final App getApp(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        Uri build = new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").appendPath(str).build();
        Cursor query = this.mContentResolver.query(build, null, null, null, null);
        if (query == null) {
            Log.w("OVRLibrary", "null cursor received for query " + build.toString());
            return null;
        }
        try {
            App[] extractAllFromCursor = this.mAppConverter.extractAllFromCursor(query);
            if (extractAllFromCursor.length != 1) {
                Log.w("OVRLibrary", "unexpected number of results in cursor");
                return null;
            }
            return extractAllFromCursor[0];
        } finally {
            query.close();
        }
    }
}
