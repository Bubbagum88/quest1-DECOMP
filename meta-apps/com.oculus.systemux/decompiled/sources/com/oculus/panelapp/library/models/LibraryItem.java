package com.oculus.panelapp.library.models;

import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.LibrarySection;
import com.oculus.common.funnellogger.model.SubSurface;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.panelapp.library.LibraryItemList;
import com.oculus.tablet.library.common.models.LibraryFilter;
import com.oculus.tablet.library.common.models.UnknownSource;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryItem {
    private static final String TAG = LoggingUtil.tag(LibraryItem.class);

    @Nullable
    private App mApp;

    @Nullable
    private LibraryAppBanner mBanner;

    @Nullable
    private LibraryFilter mFilter;

    @Nullable
    private LibraryAppFooter mFooter;

    @Nullable
    private String mHeaderText;
    private boolean mIsLocked;
    private final ItemType mItemType;

    @Nullable
    private LibrarySection mLibrarySection;

    @Nullable
    private SubSurface mSubSurface;

    @Nullable
    private UnknownSource mUnknownSource;

    public enum ItemType {
        TILE_APP,
        UNKNOWN_SOURCE,
        HEADER_UNKNOWN_SOURCES,
        NULL_STATE,
        NULL_STATE_SEARCH,
        LOADING_VIEW,
        TILE_LOADING_VIEW,
        GET_MORE_APPS,
        HEADER_LAM,
        GROUP_HEADER,
        SEE_MORE_APPS,
        APP_BANNER,
        APP_FOOTER,
        GET_MORE_MULTIPLAYER_APPS,
        LIST_APP
    }

    public LibraryItem(App app) {
        this.mItemType = ItemType.TILE_APP;
        this.mApp = app;
    }

    public LibraryItem(LibraryAppBanner libraryAppBanner) {
        this.mItemType = ItemType.APP_BANNER;
        this.mBanner = libraryAppBanner;
    }

    public LibraryItem(LibraryAppFooter libraryAppFooter) {
        this.mItemType = ItemType.APP_FOOTER;
        this.mFooter = libraryAppFooter;
    }

    public LibraryItem(App app, @Nullable SubSurface subSurface, boolean z) {
        this(app);
        this.mSubSurface = subSurface;
        this.mIsLocked = z;
    }

    public LibraryItem(App app, @Nullable SubSurface subSurface, boolean z, LibraryItemList.AppDisplayType appDisplayType) {
        this.mItemType = appDisplayType == LibraryItemList.AppDisplayType.TILE ? ItemType.TILE_APP : ItemType.LIST_APP;
        this.mApp = app;
        this.mSubSurface = subSurface;
        this.mIsLocked = z;
    }

    public LibraryItem(App app, @Nullable SubSurface subSurface, boolean z, LibraryItemList.AppDisplayType appDisplayType, @Nullable LibrarySection librarySection) {
        this(app, subSurface, z, appDisplayType);
        this.mLibrarySection = librarySection;
    }

    public LibraryItem(UnknownSource unknownSource) {
        this.mItemType = ItemType.UNKNOWN_SOURCE;
        this.mUnknownSource = unknownSource;
    }

    public LibraryItem(LibraryFilter libraryFilter) {
        this.mItemType = ItemType.NULL_STATE;
        this.mFilter = libraryFilter;
    }

    public LibraryItem(String str) {
        this.mItemType = ItemType.GROUP_HEADER;
        this.mHeaderText = str;
    }

    public LibraryItem(ItemType itemType) {
        if (itemType == ItemType.TILE_APP || itemType == ItemType.UNKNOWN_SOURCE || itemType == ItemType.NULL_STATE || itemType == ItemType.GROUP_HEADER) {
            Log.e(TAG, "Do not construct a dynamic library item by passing in item type, only do this when constructing static library item. To construct dynamic library item, pass in the data it carries!");
            throw new RuntimeException("Do not construct a dynamic library item by passing in item type, only do this when constructing static library item. To construct dynamic library item, pass in the data it carries!");
        }
        this.mItemType = itemType;
    }

    public LibraryItem(ItemType itemType, LibrarySection librarySection) {
        this(itemType);
        this.mLibrarySection = librarySection;
    }

    @Nullable
    public App getApp() {
        if (!isAnApp(this.mItemType)) {
            Log.e(TAG, "Cannot call getApp() on an item whose item type is not APP or SOCIAL_GROUP_LAUNCH_APP, returning null!");
            return null;
        }
        return this.mApp;
    }

    @Nullable
    public UnknownSource getUnknownSource() {
        if (this.mItemType != ItemType.UNKNOWN_SOURCE) {
            Log.e(TAG, "Cannot call getUnknownSource() on an item whose item type is not UNKNOWN_SOURCE, returning null!");
            return null;
        }
        return this.mUnknownSource;
    }

    @Nullable
    public LibraryFilter getFilter() {
        if (this.mItemType != ItemType.NULL_STATE) {
            Log.e(TAG, "Cannot call getFilter() on an item whose item type is not NULL_STATE, returning null!");
            return null;
        }
        return this.mFilter;
    }

    @Nullable
    public String getHeaderText() {
        if (this.mItemType != ItemType.GROUP_HEADER) {
            Log.e(TAG, "Cannot call getHeaderText() on an item whose item type is not GROUP_HEADER, returning null!");
            return null;
        }
        return this.mHeaderText;
    }

    @Nullable
    public LibraryAppBanner getBanner() {
        if (this.mItemType != ItemType.APP_BANNER) {
            Log.e(TAG, "Cannot call getBanner() on an item whose item type is not APP_BANNER, returning null!");
            return null;
        }
        return this.mBanner;
    }

    @Nullable
    public LibraryAppFooter getFooter() {
        if (this.mItemType != ItemType.APP_FOOTER) {
            Log.e(TAG, "Cannot call getFooter() on an item whose item type is not APP_FOOTER, returning null!");
            return null;
        }
        return this.mFooter;
    }

    public ItemType getItemType() {
        return this.mItemType;
    }

    public boolean isLocked() {
        return this.mIsLocked;
    }

    /* renamed from: com.oculus.panelapp.library.models.LibraryItem$1, reason: invalid class name */
    static /* synthetic */ class AnonymousClass1 {
        static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType = new int[ItemType.values().length];

        static {
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[ItemType.TILE_APP.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                $SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[ItemType.LIST_APP.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
        }
    }

    public static boolean isAnApp(ItemType itemType) {
        int i = AnonymousClass1.$SwitchMap$com$oculus$panelapp$library$models$LibraryItem$ItemType[itemType.ordinal()];
        return i == 1 || i == 2;
    }

    @Nullable
    public SubSurface getSubSurface() {
        return this.mSubSurface;
    }

    @Nullable
    public LibrarySection getLibrarySection() {
        return this.mLibrarySection;
    }
}
