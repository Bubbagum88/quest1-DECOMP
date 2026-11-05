package com.oculus.panelapp.settings.sections.accounts;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.R;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum OculusUserContextMenuItem {
    REMOVE(R.string.settings_remove_account_button);

    private static final Map<OculusUserContextMenuItem, Integer> CONTEXT_MENU_ITEM_MAP = new HashMap();
    private final int mStringId;

    static {
        for (OculusUserContextMenuItem oculusUserContextMenuItem : values()) {
            CONTEXT_MENU_ITEM_MAP.put(oculusUserContextMenuItem, Integer.valueOf(oculusUserContextMenuItem.getStringId()));
        }
    }

    OculusUserContextMenuItem(int i) {
        this.mStringId = i;
    }

    public int getStringId() {
        return this.mStringId;
    }

    public static Map<OculusUserContextMenuItem, Integer> getMap() {
        return CONTEXT_MENU_ITEM_MAP;
    }
}
