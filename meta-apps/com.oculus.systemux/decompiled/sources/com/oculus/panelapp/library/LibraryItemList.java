package com.oculus.panelapp.library;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.appsutil.AppLockHelper;
import com.oculus.common.funnellogger.model.LibrarySection;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.models.LibraryItem;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryItemList extends ArrayList<LibraryItem> {
    private boolean mAllowDuplicates;
    private AppDisplayType mAppDisplayType;

    @Nullable
    private AppLockHelper mAppLockHelper;
    private final Set<String> mPackageNamesInItems = new HashSet();

    public enum AppDisplayType {
        TILE,
        LIST
    }

    public LibraryItemList(boolean z, AppLockHelper appLockHelper, AppDisplayType appDisplayType) {
        this.mAllowDuplicates = false;
        this.mAppDisplayType = AppDisplayType.TILE;
        this.mAllowDuplicates = z;
        this.mAppLockHelper = appLockHelper;
        this.mAppDisplayType = appDisplayType;
    }

    public void addApps(List<App> list, @Nullable SubSurface subSurface) {
        addApps(list, subSurface, null, false);
    }

    public void addApps(List<App> list, @Nullable SubSurface subSurface, @Nullable LibrarySection librarySection, boolean z) {
        boolean z2 = this.mAllowDuplicates;
        if (z) {
            this.mAllowDuplicates = true;
        }
        for (App app : list) {
            AppLockHelper appLockHelper = this.mAppLockHelper;
            add(new LibraryItem(app, subSurface, appLockHelper != null && appLockHelper.isAppLocked(app.packageName), this.mAppDisplayType, librarySection));
        }
        this.mAllowDuplicates = z2;
    }

    @Override // java.util.ArrayList, java.util.AbstractList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean add(@Nullable LibraryItem libraryItem) {
        if (libraryItem == null) {
            return false;
        }
        if (!this.mAllowDuplicates && contains(libraryItem)) {
            return false;
        }
        maybeAddPackageName(libraryItem);
        return super.add((LibraryItemList) libraryItem);
    }

    @Override // java.util.ArrayList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean addAll(Collection<? extends LibraryItem> collection) {
        Iterator<? extends LibraryItem> it = collection.iterator();
        while (it.hasNext()) {
            add(it.next());
        }
        return true;
    }

    @Override // java.util.ArrayList, java.util.AbstractList, java.util.List
    public LibraryItem set(int i, @Nullable LibraryItem libraryItem) {
        throw new RuntimeException("This method should not be used as it does not maintain the index of items");
    }

    @Override // java.util.ArrayList, java.util.AbstractList, java.util.List
    public void add(int i, LibraryItem libraryItem) {
        throw new RuntimeException("This method should not be used as it does not maintain the index of items");
    }

    @Override // java.util.ArrayList, java.util.AbstractList, java.util.List
    public boolean addAll(int i, Collection<? extends LibraryItem> collection) {
        throw new RuntimeException("This method should not be used as it does not maintain the index of items");
    }

    @Override // java.util.ArrayList, java.util.AbstractCollection, java.util.Collection, java.util.List
    public boolean contains(@Nullable Object obj) {
        App app;
        LibraryItem libraryItem = (obj == null || !(obj instanceof LibraryItem)) ? null : (LibraryItem) obj;
        return libraryItem != null && LibraryItem.isAnApp(libraryItem.getItemType()) && (app = libraryItem.getApp()) != null && this.mPackageNamesInItems.contains(app.packageName);
    }

    private void maybeAddPackageName(LibraryItem libraryItem) {
        App app;
        if (libraryItem == null || !LibraryItem.isAnApp(libraryItem.getItemType()) || (app = libraryItem.getApp()) == null) {
            return;
        }
        this.mPackageNamesInItems.add(app.packageName);
    }
}
