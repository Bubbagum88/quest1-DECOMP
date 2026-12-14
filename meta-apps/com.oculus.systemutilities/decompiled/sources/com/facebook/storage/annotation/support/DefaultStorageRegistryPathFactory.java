package com.facebook.storage.annotation.support;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.pm.ApplicationInfo;
import android.text.TextUtils;
import android.util.Pair;
import com.facebook.common.logging.FLog;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.util.Map;
import java.util.UUID;
import javax.annotation.Nullable;

@SuppressLint({"ContextGetDirUse"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DefaultStorageRegistryPathFactory implements IStorageRegistryPathFactory {
    static final /* synthetic */ boolean $assertionsDisabled = false;

    @Nullable
    private static DefaultStorageRegistryPathFactory sInstance;
    protected final Context mAppContext;

    @Nullable
    protected final File mAppSandboxDirectory;

    @Nullable
    protected String mSessionUuid;

    public static synchronized DefaultStorageRegistryPathFactory getInstanceForInternalUseOnly(Context context) {
        DefaultStorageRegistryPathFactory defaultStorageRegistryPathFactory;
        synchronized (DefaultStorageRegistryPathFactory.class) {
            if (sInstance == null) {
                sInstance = new DefaultStorageRegistryPathFactory(context);
            }
            defaultStorageRegistryPathFactory = sInstance;
        }
        return defaultStorageRegistryPathFactory;
    }

    private DefaultStorageRegistryPathFactory(Context context) {
        File parentFile;
        this.mAppContext = context.getApplicationContext();
        ApplicationInfo applicationInfo = context.getApplicationInfo();
        if (applicationInfo == null || TextUtils.isEmpty(applicationInfo.dataDir)) {
            File cacheDir = context.getCacheDir();
            if (cacheDir == null) {
                throw new IllegalStateException("Path Factory initialised without a valid path");
            }
            parentFile = cacheDir.getParentFile();
        } else {
            parentFile = new File(applicationInfo.dataDir);
        }
        this.mAppSandboxDirectory = parentFile;
    }

    @Override // com.facebook.storage.annotation.support.IStorageRegistryPathFactory
    public final File createFromId(int i, Map<String, String> map) {
        File file;
        Pair<Integer, String> genFromId = StorageRegistryPathGen.genFromId(i, map);
        switch (((Integer) genFromId.first).intValue()) {
            case -1:
                throw new IllegalStateException("Invalid source path");
            case 0:
            case 1:
                file = this.mAppSandboxDirectory;
                break;
            case 2:
                file = this.mAppContext.getFilesDir();
                break;
            case 3:
                file = this.mAppContext.getCacheDir();
                break;
            case 4:
                file = this.mAppContext.getExternalFilesDir(null);
                break;
            case 5:
                file = this.mAppContext.getExternalCacheDir();
                break;
            default:
                throw new IllegalArgumentException("Cask path factory cannot handle this location");
        }
        if (file == null) {
            Object[] objArr = {genFromId.first, genFromId.second};
            if (FLog.sHandler.isLoggable(6)) {
                FLog.sHandler.e("PathFactory", String.format(null, "createRootPathFromType returned null for location=%d path=%s", objArr));
            }
            String str = this.mSessionUuid;
            if (str == null) {
                str = UUID.randomUUID().toString();
            }
            this.mSessionUuid = str;
            file = new File(this.mAppSandboxDirectory, "cache/tmp_invalid_path/" + this.mSessionUuid);
        }
        int intValue = ((Integer) genFromId.first).intValue();
        if (intValue != 0) {
            if (intValue == 1) {
                return new File(this.mAppSandboxDirectory, "app_" + ((String) genFromId.second));
            }
            if (intValue != 2 && intValue != 3 && intValue != 4 && intValue != 5) {
                throw new IllegalArgumentException("Cask path factory cannot handle this location = " + ((String) genFromId.second));
            }
        }
        return new File(file, (String) genFromId.second);
    }
}
