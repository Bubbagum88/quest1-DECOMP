package com.oculus.companion.server.accessibility.settings;

import android.content.Context;
import com.oculus.companion.server.Protocol;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public abstract class AxSetting {
    private final Protocol.AxSettingCategory category;
    private final Context context;
    public Gatekeeper gk;
    private final String name;

    public abstract Protocol.AxSettingDefinition getSettingDefinition();

    public abstract void updateSetting(Protocol.AxSettingValue axSettingValue);

    public AxSetting(Context context, String str, Protocol.AxSettingCategory axSettingCategory, Gatekeeper gatekeeper) {
        this.context = context;
        this.name = str;
        this.category = axSettingCategory;
        this.gk = gatekeeper;
    }

    public String getName() {
        return this.name;
    }

    public Protocol.AxSettingCategory getCategory() {
        return this.category;
    }

    public boolean isFeatureEnabled() {
        Gatekeeper gatekeeper = this.gk;
        if (gatekeeper != null) {
            return gatekeeper.isEnabled();
        }
        return true;
    }

    protected String getResourceStringById(int i) {
        return this.context.getString(i);
    }
}
