package com.facebook.storage.cask.core;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.PathsRegistry;
import com.facebook.storage.annotation.support.DefaultStorageRegistryPathFactory;
import com.facebook.storage.annotation.support.IStorageRegistryPathFactory;
import com.facebook.storage.config.userscope.UserScopeConfig;
import java.io.File;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class ContextCask extends SuperCask {
    public static ContextCask sContextCask;
    private final IStorageRegistryPathFactory mPathFactory;

    public ContextCask(Context context) {
        this.mPathFactory = DefaultStorageRegistryPathFactory.getInstanceForInternalUseOnly(context);
    }

    @Override // com.facebook.storage.cask.core.SuperCask
    public final File getWithoutInit(int i, @Nullable StorageConfigOverrides storageConfigOverrides) {
        UserScopeConfig userScopeForId = PathsRegistry.getUserScopeForId(i);
        if (userScopeForId != null && userScopeForId.hasUserIdentifierInPath) {
            throw new IllegalArgumentException("Cannot use scoped paths with ContextCask");
        }
        return super.getWithoutInit(i, storageConfigOverrides);
    }

    @Override // com.facebook.storage.cask.core.SuperCask
    public final IStorageRegistryPathFactory getStorageRegistryPathFactory() {
        return this.mPathFactory;
    }
}
