package com.oculus.panelapp.messengercall.models;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class Location {

    @Nullable
    public final String appName;

    @Nullable
    public final String displayName;
    public final String id;

    @Nullable
    public final String imageUri;

    @Nullable
    public String getAppName() {
        return this.appName;
    }

    @Nullable
    public String getDisplayName() {
        return this.displayName;
    }

    public String getId() {
        return this.id;
    }

    @Nullable
    public String getImageUri() {
        return this.imageUri;
    }

    public Location(String str, @Nullable String str2, @Nullable String str3, @Nullable String str4) {
        this.id = str;
        this.displayName = str2;
        this.appName = str3;
        this.imageUri = str4;
    }
}
