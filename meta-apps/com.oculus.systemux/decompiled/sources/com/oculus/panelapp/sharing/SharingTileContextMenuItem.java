package com.oculus.panelapp.sharing;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum SharingTileContextMenuItem {
    SHARE(R.string.context_menu_item_share, "share", com.oculus.common.ocui.R.drawable.oc_icon_share_filled_24),
    SYNC_NOW(R.string.context_menu_item_sync_now, "sync_now", com.oculus.common.ocui.R.drawable.oc_icon_sync_filled_24),
    UNSYNC(R.string.context_menu_item_unsync, "unsync", com.oculus.common.ocui.R.drawable.oc_icon_sync_off_filled_24),
    DELETE(R.string.context_menu_item_delete, "delete", com.oculus.common.ocui.R.drawable.oc_icon_trash_filled_24);

    private final int mIconId;
    private final String mLoggingLabel;
    private final int mStringId;
    private static final Map<SharingTileContextMenuItem, Integer> SHARING_TILE_CONTEXT_MENU_ITEM_MAP = new HashMap();
    private static final Map<SharingTileContextMenuItem, Integer> SHARING_TILE_CONTEXT_MENU_ITEM_ICON_MAP = new HashMap();

    static {
        for (SharingTileContextMenuItem sharingTileContextMenuItem : values()) {
            SHARING_TILE_CONTEXT_MENU_ITEM_MAP.put(sharingTileContextMenuItem, Integer.valueOf(sharingTileContextMenuItem.getStringId()));
            SHARING_TILE_CONTEXT_MENU_ITEM_ICON_MAP.put(sharingTileContextMenuItem, Integer.valueOf(sharingTileContextMenuItem.getIconId()));
        }
    }

    SharingTileContextMenuItem(int i, String str, int i2) {
        this.mStringId = i;
        this.mLoggingLabel = str;
        this.mIconId = i2;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public String getLoggingLabel() {
        return this.mLoggingLabel;
    }

    public int getIconId() {
        return this.mIconId;
    }

    public static Map<SharingTileContextMenuItem, Integer> getMap() {
        return SHARING_TILE_CONTEXT_MENU_ITEM_MAP;
    }

    public static Map<SharingTileContextMenuItem, Integer> getIconMap() {
        return SHARING_TILE_CONTEXT_MENU_ITEM_ICON_MAP;
    }
}
