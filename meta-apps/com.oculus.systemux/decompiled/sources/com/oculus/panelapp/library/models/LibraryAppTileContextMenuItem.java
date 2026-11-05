package com.oculus.panelapp.library.models;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.library.R;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum LibraryAppTileContextMenuItem {
    DETAILS(R.string.anytime_tablet_library_app_tile_context_menu_item_details, "go_to_details"),
    FULL_VERSION(R.string.anytime_tablet_library_app_tile_context_menu_item_full_version, "go_to_full_version"),
    ACHIEVEMENTS(R.string.anytime_tablet_library_app_tile_context_menu_item_achievements, "achievements"),
    LEADERBOARDS(R.string.anytime_tablet_library_app_tile_context_menu_item_leaderboards, "leaderboards"),
    PERMISSIONS(R.string.anytime_tablet_library_app_tile_context_menu_item_permissions, "permissions"),
    UNINSTALL(R.string.anytime_tablet_library_app_tile_context_menu_item_uninstall, "uninstall"),
    CANCEL(R.string.anytime_tablet_library_app_tile_context_menu_item_cancel, "cancel"),
    LOCK(R.string.anytime_tablet_library_app_tile_context_menu_item_lock, "lock"),
    UNLOCK(R.string.anytime_tablet_library_app_tile_context_menu_item_unlock, "unlock"),
    PIN(R.string.anytime_tablet_library_app_tile_context_menu_item_pin, "pin"),
    UNPIN(R.string.anytime_tablet_library_app_tile_context_menu_item_unpin, "unpin"),
    REMOVE(R.string.anytime_tablet_library_app_tile_context_menu_item_remove, "remove_from_recents");

    private static final Map<LibraryAppTileContextMenuItem, Integer> LIBRARY_APP_TILE_CONTEXT_MENU_ITEM_MAP = new HashMap();
    private boolean mIsDisabled = false;
    private final String mLoggingLabel;
    private final int mStringId;

    static {
        for (LibraryAppTileContextMenuItem libraryAppTileContextMenuItem : values()) {
            LIBRARY_APP_TILE_CONTEXT_MENU_ITEM_MAP.put(libraryAppTileContextMenuItem, Integer.valueOf(libraryAppTileContextMenuItem.getStringId()));
        }
    }

    LibraryAppTileContextMenuItem(int i, String str) {
        this.mStringId = i;
        this.mLoggingLabel = str;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public String getLoggingLabel() {
        return this.mLoggingLabel;
    }

    public boolean getIsDisabled() {
        return this.mIsDisabled;
    }

    public void setIsDisabled(boolean z) {
        this.mIsDisabled = z;
    }

    public static Map<LibraryAppTileContextMenuItem, Integer> getMap() {
        return LIBRARY_APP_TILE_CONTEXT_MENU_ITEM_MAP;
    }
}
