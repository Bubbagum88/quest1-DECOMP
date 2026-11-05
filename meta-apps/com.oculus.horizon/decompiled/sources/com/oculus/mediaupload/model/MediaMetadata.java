package com.oculus.mediaupload.model;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class MediaMetadata {
    public static final String APP_ID_KEY = "appID";
    public static final String CAPTURED_WITH_SHORTCUT_KEY = "capturedWithShortcut";
    public static final String CREATION_TIME_KEY = "creationTime";
    public static final String RICH_PRESENCE_JSON_KEY = "richPresenceJSON";

    @Nullable
    public final String appID;
    public final boolean capturedWithShortcut;
    public final long creationTime;

    @Nullable
    public final String richPresenceJSON;

    public MediaMetadata(@Nullable String str) {
        this.appID = str;
        this.richPresenceJSON = null;
        this.capturedWithShortcut = false;
        this.creationTime = System.currentTimeMillis();
    }

    public MediaMetadata(@Nullable long j, @Nullable String str, boolean z, String str2) {
        this.appID = str;
        this.richPresenceJSON = str2;
        this.capturedWithShortcut = z;
        this.creationTime = j;
    }

    public MediaMetadata() {
        this.appID = null;
        this.richPresenceJSON = null;
        this.capturedWithShortcut = false;
        this.creationTime = System.currentTimeMillis();
    }
}
