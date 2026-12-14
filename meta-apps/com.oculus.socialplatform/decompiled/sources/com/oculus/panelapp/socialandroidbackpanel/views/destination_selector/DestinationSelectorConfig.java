package com.oculus.panelapp.socialandroidbackpanel.views.destination_selector;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DestinationSelectorConfig {
    public String mAppSelectionHeader;
    public String mDestinationSelectionHeader;

    public String getAppSelectionHeader() {
        return this.mAppSelectionHeader;
    }

    public String getDestinationSelectionHeader() {
        return this.mDestinationSelectionHeader;
    }

    public DestinationSelectorConfig(String str, String str2) {
        this.mAppSelectionHeader = str;
        this.mDestinationSelectionHeader = str2;
    }
}
