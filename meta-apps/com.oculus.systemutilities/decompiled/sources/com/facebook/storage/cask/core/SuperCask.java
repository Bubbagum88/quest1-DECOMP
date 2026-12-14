package com.facebook.storage.cask.core;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.PathsRegistry;
import com.facebook.storage.annotation.support.IStorageRegistryPathFactory;
import com.facebook.storage.config.userscope.UserScopeConfig;
import java.io.File;
import java.util.HashMap;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class SuperCask {
    public abstract IStorageRegistryPathFactory getStorageRegistryPathFactory();

    public File getWithoutInit(int i, @Nullable StorageConfigOverrides storageConfigOverrides) {
        HashMap hashMap = new HashMap();
        if (storageConfigOverrides != null) {
            throw null;
        }
        UserScopeConfig userScopeForId = PathsRegistry.getUserScopeForId(i);
        if (userScopeForId != null && userScopeForId.hasUserIdentifierInPath && !hashMap.containsKey("__scope__")) {
            hashMap.put("__scope__", TextUtils.isEmpty(null) ? "__out_of_scope__" : null);
        }
        return getStorageRegistryPathFactory().createFromId(i, hashMap);
    }
}
