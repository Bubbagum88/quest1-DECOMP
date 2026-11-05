package com.facebook.common.assistant;

import com.oculus.deviceconfigclient.shared.Constants;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

/* compiled from: SettingType.kt */
@Metadata
/* loaded from: classes.dex */
public enum SettingType {
    INTEGER("integer"),
    BOOLEAN(Constants.BOOLEAN_TYPE_JSON_VALUE),
    VOID("void");


    @NotNull
    private final String settingType;

    SettingType(String str) {
        this.settingType = str;
    }

    @NotNull
    public final String getSettingType() {
        return this.settingType;
    }
}
