package com.oculus.panelapp.library.adapters;

import androidx.annotation.Nullable;
import androidx.recyclerview.widget.DiffUtil;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.library.models.LibraryItem;
import java.util.List;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryContentAdapterDiffUtilCallback extends DiffUtil.Callback {
    private static final String TAG = LoggingUtil.tag(LibraryContentAdapterDiffUtilCallback.class);
    boolean mNewIsInParty;
    boolean mNewIsInternetConnected;
    boolean mNewIsTrackingEnabled;
    List<LibraryItem> mNewList;
    boolean mOldIsInParty;
    boolean mOldIsInternetConnected;
    boolean mOldIsTrackingEnabled;
    List<LibraryItem> mOldList;

    public LibraryContentAdapterDiffUtilCallback(List<LibraryItem> list, List<LibraryItem> list2, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6) {
        this.mNewList = list;
        this.mOldList = list2;
        this.mNewIsInternetConnected = z;
        this.mOldIsInternetConnected = z2;
        this.mNewIsTrackingEnabled = z3;
        this.mOldIsTrackingEnabled = z4;
        this.mNewIsInParty = z5;
        this.mOldIsInParty = z6;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getOldListSize() {
        return this.mOldList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public int getNewListSize() {
        return this.mNewList.size();
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areItemsTheSame(int i, int i2) {
        if (this.mOldList.size() <= i || this.mNewList.size() <= i2) {
            return false;
        }
        LibraryItem libraryItem = this.mOldList.get(i);
        LibraryItem libraryItem2 = this.mNewList.get(i2);
        if (libraryItem2.getItemType() != libraryItem.getItemType()) {
            return false;
        }
        LibraryItem.ItemType itemType = libraryItem2.getItemType();
        if (LibraryItem.isAnApp(itemType)) {
            return (libraryItem2.getApp() == null || libraryItem.getApp() == null || !libraryItem2.getApp().packageName.equals(libraryItem.getApp().packageName)) ? false : true;
        }
        switch (itemType) {
            case GROUP_HEADER:
                if (libraryItem2.getHeaderText() == null || !libraryItem2.getHeaderText().equals(libraryItem.getHeaderText())) {
                }
                break;
            case NULL_STATE:
                if (libraryItem2.getFilter() == libraryItem.getFilter()) {
                }
                break;
            case UNKNOWN_SOURCE:
                if (libraryItem2.getUnknownSource() == null || libraryItem.getUnknownSource() == null || !libraryItem2.getUnknownSource().getPackageName().equals(libraryItem.getUnknownSource().getPackageName()) || !libraryItem2.getUnknownSource().getComponentName().equals(libraryItem.getUnknownSource().getComponentName())) {
                }
                break;
            case APP_BANNER:
                if (libraryItem2.getBanner() == null || libraryItem.getBanner() == null || !libraryItem2.getBanner().getId().equals(libraryItem.getBanner().getId())) {
                }
                break;
            case APP_FOOTER:
                if (libraryItem2.getFooter() == null || libraryItem.getFooter() == null || !libraryItem2.getFooter().getTipId().equals(libraryItem.getFooter().getTipId())) {
                }
                break;
        }
        return false;
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    public boolean areContentsTheSame(int i, int i2) {
        if (this.mOldList.size() <= i || this.mNewList.size() <= i2) {
            return false;
        }
        LibraryItem libraryItem = this.mOldList.get(i);
        LibraryItem libraryItem2 = this.mNewList.get(i2);
        LibraryItem.ItemType itemType = libraryItem2.getItemType();
        if (LibraryItem.isAnApp(itemType)) {
            return libraryItem2.getApp() == libraryItem.getApp() && libraryItem2.getItemType() == libraryItem.getItemType() && libraryItem2.isLocked() == libraryItem.isLocked() && this.mNewIsInParty == this.mOldIsInParty && this.mNewIsInternetConnected == this.mOldIsInternetConnected && this.mNewIsTrackingEnabled == this.mOldIsTrackingEnabled;
        }
        switch (itemType) {
            case HEADER_UNKNOWN_SOURCES:
            case HEADER_LAM:
            case GET_MORE_APPS:
            case NULL_STATE_SEARCH:
            case SEE_MORE_APPS:
            case TILE_LOADING_VIEW:
            case LOADING_VIEW:
            case GROUP_HEADER:
            case NULL_STATE:
            case APP_BANNER:
                return true;
            case UNKNOWN_SOURCE:
                return libraryItem2.getUnknownSource() != null && libraryItem2.getUnknownSource().equals(libraryItem.getUnknownSource());
            default:
                return false;
        }
    }

    @Override // androidx.recyclerview.widget.DiffUtil.Callback
    @Nullable
    public Object getChangePayload(int i, int i2) {
        return this.mNewList.get(i2);
    }
}
