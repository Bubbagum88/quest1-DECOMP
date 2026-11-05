package com.oculus.panelapp.settings.ui;

import com.facebook.infer.annotation.Nullsafe;

/* compiled from: AvalancheDialog.java */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
class CloudApp {
    private final String mCloudGameId;
    private final String mId;
    private final String mTitle;

    public CloudApp(String str, String str2, String str3) {
        this.mId = str;
        this.mTitle = str2;
        this.mCloudGameId = str3;
    }

    public String getId() {
        return this.mId;
    }

    public String getTitle() {
        return this.mTitle;
    }

    public String getCloudGameId() {
        return this.mCloudGameId;
    }

    public String toString() {
        return "{ CloudApp { Id:" + this.mId + ", Title:" + this.mTitle + ", CloudGameId:" + this.mCloudGameId + " } }";
    }
}
